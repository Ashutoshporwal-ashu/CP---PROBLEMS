#include <iostream>
#include <vector>

using namespace std;

class SegmentTree{
private: 
    int n;
    vector<int> segment;
    vector<int> arr;

    void build(int idx, int l, int r, vector<int> &arr){
        if(l == r) {
            segment[idx] = arr[l];
            return;
        }

        int mid = (l + r) / 2;

        build(2*idx + 1, l, mid, arr);
        build(2*idx + 2, mid+1, r, arr);

        segment[idx] = segment[2*idx+1] + segment[2*idx+2];
    }

    int query(int idx, int l, int r, int ql, int qr){
        // case1 no common region
        if(l > qr || r < ql){
            return 0;
        }

        // case2 complete region
        if(ql <= l && qr >= r){
            return segment[idx];
        }

        int mid = (l + r)/2;
        int left_res = query(2*idx+1, l, mid, ql, qr);
        int right_res = query(2*idx+2, mid+1, r, ql, qr);

        return left_res + right_res;
    }

    void update(int idx, int l, int r, int pos, int val, vector<int> &arr){
        if(l == r) {
            arr[l] = val;
            segment[idx] = val;
            return;
        }

        int mid = (l + r)/2;

        if(pos <= mid){
            update(2*idx+1, l, mid, pos, val, arr);
        }

        else {
            update(2*idx+2, mid+1, r, pos, val, arr);
        }

        segment[idx] = segment[2*idx+1] + segment[2*idx+2];
    }

public:
    SegmentTree(vector<int> &input){
        arr = input;
        n = arr.size();
        segment.resize(4*n, 0);

        if(n > 0){
            build(0, 0, n-1, arr);
        }
    }

    int query(int l, int r){
        if(l < 0 || r >= n || l > r){
            return 0;
        }

        return query(0, 0, n-1, l, r);
    }

    void update(int pos, int val){

        if(pos < 0 || pos >= n) return;

        update(0, 0, n-1, pos, val, arr);
    }
};
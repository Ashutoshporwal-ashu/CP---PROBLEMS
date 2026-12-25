#include <iostream>
#include <vector>
#include <climits>

using namespace std;

struct Node{
    int mn;
    int cnt;
};

class SegmentTree {
private:
    int n;
    vector<int> arr;
    vector<Node> segment;

    Node merge(Node &a, Node &b){
        if(a.mn < b.mn) return a;
        if(a.mn > b.mn) return b;

        return {a.mn, a.cnt + b.cnt};
    }

    void build(int idx, int l, int r){
        if(l == r){
            segment[idx] = {arr[l], 1};
            return;
        }

        int mid = (l + r)/2;

        build(2*idx+1, l, mid);
        build(2*idx+2, mid+1, r);

        segment[idx] = merge(segment[idx*2+1], segment[2*idx+2]);
    }

    void update(int idx, int l, int r, int pos, int val, vector<int> &arr){
        if(l == r){
            arr[l] = val;
            segment[idx] = {val, 1};
            return;
        }

        int mid = (l + r)/2;

        if(pos <= mid){
            update(2*idx+1, l, mid, pos, val, arr);
        }

        else {
            update(2*idx+2, mid+1, r, pos, val, arr);
        }

        segment[idx] = merge(segment[2*idx+1], segment[2*idx+2]);
    }

    Node query(int idx, int l, int r, int ql, int qr){
        //case1 no common region
        if(ql > r || qr < l){
            return {INT_MAX, 0};
        }

        // complete overlap region
        if(ql <= l && qr >= r){
            return segment[idx];
        }

        int mid = (l + r)/2;

        Node left = query(idx, l, mid, ql, qr);
        Node right = query(idx, mid+1, r, ql, qr);

        return merge(left, right);
    }

public:
    SegmentTree(vector<int> &input){
        n = input.size();
        arr = input;

        segment.resize(4*n);

        if(n > 0){
            build(0, 0, n-1);
        }
    }

    void update(int pos, int val){
        if(pos < 0 || pos >= n) return;

        update(0, 0, n-1, pos, val, arr);
    }

    Node query(int l, int r){
        if(l < 0 || r >= n || l > r){
            return {INT_MAX, 0};
        }

        return query(0, 0, n-1, l, r);
    }
};
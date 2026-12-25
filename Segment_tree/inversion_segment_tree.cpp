#include <iostream>
#include <vector>

using namespace std;

class SegmentTree {
private:
    int n;
    vector<int> segment;

    void update(int idx, int l, int r, int pos){
        if(l == r){
            segment[idx] += 1;
            return;
        }

        int mid = (l + r)/2;

        if(pos <= mid){
            update(2*idx+1, l, mid, pos);
        }

        else {
            update(2*idx+2, mid+1, r, pos);
        }

        segment[idx] = segment[2*idx+1] + segment[2*idx+2];
    }

    int query(int idx, int l, int r, int ql, int qr){
        //case1 no common region
        if(ql > r || qr < l){
            return 0;
        }

        // complete overlap region
        if(ql <= l && qr >= r){
            return segment[idx];
        }

        int mid = (l + r)/2;

        int left = query(2*idx+1, l, mid, ql, qr);
        int right = query(2*idx+2, mid+1, r, ql, qr);

        return left + right;
    }

public:
    SegmentTree(int size){
        n = size;
        segment.resize(4*n);
    }

    void add(int pos){
        if(pos < 0 || pos >= n) return;

        update(0, 0, n-1, pos);
    }

    int rangeQuerySum(int l, int r){
        if(l < 0 || r >= n || l > r){
            return 0;
        }

        return query(0, 0, n-1, l, r);
    }
};

int main(){
    int n;
    cin>>n;

    vector<int> p(n);
    for(int i=0;i<n;i++){
        cin>>p[i];
    }

    SegmentTree st(n);

    vector<int> count(n, 0);
    for(int i=0;i<n;i++){
        int c = st.rangeQuerySum(p[i] + 1, n);
        count[i] = c;

        st.add(p[i]);
    }

    for(int i=0;i<n;i++){
        cout<<p[i]<<" ";
    }

    cout<<endl;

    return 0;
}
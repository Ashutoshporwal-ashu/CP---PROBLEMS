#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    
    while(t--){
        int n;
        cin>>n;
        
        vector<int> a(n);
        vector<int> b(n);
        
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        
        int l = 0;
        int r = 0;
        
        for(int i=0;i<n;i++){
            if(a[i] != b[i]) {
                l = i;
                break;
            }
        }
        
        for(int i=n-1;i>=0;i--){
            if(a[i] != b[i]) {
                r = i;
                break;
            }
        }
        
        while(l-1 >= 0 && b[l] >= b[l-1]){
            l--;
        }
        
        while(r+1 < n && b[r] <= b[r+1]){
            r++;
        }
        
        cout<<l+1<<" "<<r+1<<endl;
        
    }
}

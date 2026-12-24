#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	
	int mod = 1e9 + 7;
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
        
        sort(b.begin(), b.end());
        
        reverse(b.begin(), b.end());
        
        sort(a.begin(), a.end());
        
        long long res = 1;
        
        for(int i=0;i<n;i++){
            int num = b[i];
            
            int ind = upper_bound(a.begin(), a.end(), num) - a.begin();
            
            int eles = n - ind;
            
            res = (res * (1LL *(eles - i))) % mod;
        }
        
        cout<<res<<endl;
    }
}

#include <bits/stdc++.h>
using namespace std;

long long find(long long mid, vector<int> &v, long long &c){
    long long ans = 0;
    
    int n = v.size();
    for(int i=0;i<n;i++){
        long long w = 1LL * (v[i] + 2 * mid);
        
        long long a = w * w;
        
        if(a + ans > c) return c + 1;
        ans += a;
    }
    
    return ans;
}

int main() {
	// your code goes here
    int t;
    cin>>t;
    
    while(t--){
        int n;
        
        long long c;
        
        cin>>n>>c;
        
        vector<int> v(n);
        
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        
        long long low = 0;
        long long high = 1e9;
        
        long long w = 0;
        
        while(low <= high){
            long long mid = low + (high - low) / 2;
            
            long long area = find(mid,  v, c);
            
            if(area > c){
                high = mid - 1;
            }
            
            else low = mid + 1;
        }
        
        cout<<high<<endl;
        
    }
}


#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    
    cin>>t;
    
    while(t--){
        int n;
        long long k;
        
        cin>>n>>k;
        
        vector<vector<int>> grid(n, vector<int> (n));
        
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>grid[i][j];
            }
        }
        
        vector<vector<int>> grid2(n, vector<int>(n));
        
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                grid2[n-1-i][n-1-j] = grid[i][j];
            }
        }
        
        int count = 0;
        
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] != grid2[i][j]) count++;
            }
        }
        
        if(count > k){
            cout<<"NO"<<endl;
        }
        
        else {
            cout<<"YES"<<endl;
        }
    }
}
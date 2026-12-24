#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    
    cin>>t;
    
    while(t--){
        int n, x;
        cin>>n>>x;
        
        vector<int> st1;
        vector<int> st2;
        vector<int> st3;
        
        for(int i=0;i<n;i++){
            int a;
            cin>>a;
            
            st1.push_back(a);
        }
        
        for(int i=0;i<n;i++){
            int a;
            cin>>a;
            
            st2.push_back(a);
        }
        
        for(int i=0;i<n;i++){
            int a;
            cin>>a;
            
            st3.push_back(a);
        }
        
        int u = 0;
        
        for(int i=0;i<n;i++){
            int v = st1[i];
            
            if((v & x) != v) break;
            
            u = u | v;
        }
        
        for(int i=0;i<n;i++){
            int v = st2[i];
            
            if((v & x) != v) break;
            
            u = u | v;
        }
        
        for(int i=0;i<n;i++){
            int v = st3[i];
            
            if((v & x) != v) break;
            
            u = u | v;
        }
        
        if(u != x){
            cout<<"NO"<<endl;
        }
        
        else {
            cout<<"YES"<<endl;
        }
    }
}

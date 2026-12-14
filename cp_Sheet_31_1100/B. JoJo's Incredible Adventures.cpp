#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
    int t;
    
    cin>>t;
    
    while(t--){
        
        string s;
        cin>>s;
        
        long long n = s.size();
        
        long long max_len = 0;
        long long count = 0;
        
        for(int i=0;i<n;i++){
            if(s[i] == '1') count++;
            else count = 0;
            max_len = max(max_len, count);
        }
        
        if(max_len == n){
            cout<<n*n<<endl;
            continue;
        }
        
        long long max_len2 = 0;
        long long count2 = 0;
        
        int ind = n-1;
        
       for(int i=0;i<n;i++){
           if(s[i] == '1') count2++;
           else {
               ind = i;
               break;
           }
       }
       
       for(int i=n-1;i>ind;i--){
           if(s[i] == '1') count2++;
           else break;
       }
       
        max_len2 = max(max_len2, count2);
        
        long long maxi = max(max_len2, max_len);
        
        long long len = maxi;
        
        long long n1 = (maxi + 1)/2;
        
        long long n2 = len - n1 + 1;
        
        if(len == 1){
            cout<<1<<endl;
        }
        
        else {
            cout<<n1 * n2<<endl;
        }
    }
}
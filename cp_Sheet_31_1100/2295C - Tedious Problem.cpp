#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    
    cin>>t;
    
    while(t--){
        int n;
        long long x;
        
        cin>>n>>x;
        
        vector<long long> nums(n);
        
        for(int i=0;i<n;i++){
            cin>>nums[i];
        }
        
        string p = "";
        
        bool notPossible = false;
        p += '-';
        
        for(int i=1;i<n;i++){
            
            long long prev = nums[i-1];
            long long curr = nums[i];
            
            long long best = LLONG_MAX;
            
            char op = '?';
            
            if(curr >= prev){
                best = curr;
                op = '-';
            }
            
            if(curr + x >= prev && curr + x < best){
                best = curr + x;
                op = '+';
            }
            
            if(curr * x >= prev && curr * x < best){
                best = curr * x;
                op = '*';
            }
            
            if(best == LLONG_MAX){
                notPossible = true;
                break;
            }
            
            nums[i] = best;
            p += op;
        }
        
        if(notPossible){
            cout<<-1<<endl;
        }
        else cout<<p<<endl;
    }
}

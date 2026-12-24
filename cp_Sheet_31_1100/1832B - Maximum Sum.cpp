#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    
    int t;
    cin>>t;
    
    while(t--){
        int n, k;
        
        cin>>n>>k;
        
        vector<int> nums(n);
        
        for(int i=0;i<n;i++){
            cin>>nums[i];
        }
        
        sort(nums.begin(), nums.end());
        
        vector<long long> prefix(n);
        prefix[0] = nums[0];
        
        for(int i=1;i<n;i++){
            prefix[i] = prefix[i-1] + nums[i];
        }
        
        vector<long long> front(k+1, 0);
        vector<long long> back(k+1, 0);
            
        int count = 0;
        for(int i=1; i < n && count < k; i += 2){
            long long sum = prefix[i];
            count++;
            
            front[count] = sum;
        }
        
        int c = 0;
        long long s = 0;
        
        for(int i=n-1;i>=0 && c < k;i--){
            s += nums[i];
            c++;
            
            back[c] = s;
        }
        
        long long mini = 1e15;
        
        for(int i=0;i<=k;i++){
            int ind1 = i;
            int ind2 = k - i;
            
            long long sum = front[ind1] + back[ind2];
            
            mini = min(mini, sum);
        }
        
        long long total = prefix[n-1];
        
        total -= mini;
        
        cout<<total<<endl;
        
    }
}

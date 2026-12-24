#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	
	int t;
	cin>>t;
	
	while(t--){
	    int n;
	    cin>>n;
	    
	    vector<long long> nums(n);
	    
	    for(int i=0;i<n;i++){
	        cin>>nums[i];
	    }
	    
	    int l = 0;
	    int r = n-1;
	    
	    long long mini = 0;
	    
	    while(l < r){
	        long long diff = abs(nums[l] - nums[r]);
	        
	        mini = __gcd(mini, diff);
	        
	        l++;
	        r--;
	    }
	    
	    cout<<mini<<endl;
	}

}

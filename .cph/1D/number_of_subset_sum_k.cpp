#include<bits/stdc++.h>
using namespace std;

int solve(vector<int>&nums,int idx,int k){
    if(k==0)    return 1;
    if(idx==0)  return nums[idx]==k;
    int exc=solve(nums,idx-1,k);
    int inc=0;
    inc=solve(nums,idx-1,k-nums[idx]);
    return inc+exc;
}

int solve2(vector<int>&nums,int idx,int k,vector<vector<int>>&dp){
    if (k == 0 && nums[0] == 0) return 2; 
    if (k == 0) return 1;
    if (nums[0] == k) return 1;
    else    return 0;
    if(dp[idx][k]!=-1)  return dp[idx][k];

    int exc=solve2(nums,idx-1,k,dp);
    int inc=0;
    if(nums[idx]<=k)
        inc=solve2(nums,idx-1,k-nums[idx],dp);
    return dp[idx][k]=inc+exc;
}

int main(){
    int n;  cin>>n;
    int k;  cin>>k;
    vector<int>nums(n,0);
    for(int i=0;i<n;i++)    cin>>nums[i];
    
    int ans=0;
    // ans=solve(nums,n-1,k);

    vector<vector<int>>dp(n,vector<int>(k+1,-1));
    ans=solve2(nums,n-1,k,dp);
    cout<<ans<<endl;
}
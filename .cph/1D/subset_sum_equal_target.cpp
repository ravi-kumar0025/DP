#include<bits/stdc++.h>
using namespace std;

int solve(int target, vector<int>&nums,int n){
    vector<vector<int>>dp(n,vector<int>(2*target+1,0));
    for(int i=0;i<n;i++)   dp[i][0]=1;
    dp[0][nums[0]]=1;
    for(int i=1;i<n;i++){
       for(int j=1;j<=target;j++){
           int exc=dp[i-1][j];
           int inc=0;
           if(j>=nums[i])
               inc=dp[i-1][j-nums[i]];
           int ans=0;
           if(exc==1 || inc==1)    ans=1;
           dp[i][j]=ans;
       }
    }
    return dp[n-1][target];
}

class Solution {
public:
   bool canPartition(vector<int>& nums) {
       int n=nums.size();
       int sum=0;
       for(int i=0;i<n;i++)  sum=sum+nums[i];
       if(sum%2!=0)    return false;
       int ans=solve(sum/2,nums,n);
       if(ans) return true;
       else return false;
   }
};
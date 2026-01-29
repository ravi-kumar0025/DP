#include<bits/stdc++.h>
using namespace std;

int rec(int n,vector<int>&cost){
    //base case
    if(n<=1)    return 0;
    return min(rec(n-1,cost)+cost[n-1],rec(n-2,cost)+cost[n-2]);
}

int topDown(int n,vector<int>&cost,vector<int>&dp){
    if(n<=1)    return 0;
    if(dp[n]!=-1)   return dp[n];
    dp[n]= min(topDown(n-1,cost,dp)+cost[n-1],topDown(n-2,cost,dp)+cost[n-2]);
    return dp[n];
}

int tabular(int n,vector<int>&cost){
    vector<int>dp(n+1,-1);
    dp[0]=0,dp[1]=0;
    for(int i=2;i<=n;i++){
        dp[i]=min(dp[i-1]+cost[i-1],dp[i-2]+cost[i-2]);
    }
    return  dp[n];
}

int spaceOptimize(int n,vector<int>&cost){
    int prev1=0,prev2=0;
    int curr=0;
    for(int i=2;i<=n;i++){
        curr=min(prev1+cost[i-1],prev2+cost[i-2]);
        prev2=prev1;
        prev1=curr;
    }
    return curr;
}

int main(){
    int n;
    cin>>n;
    vector<int>cost(n);
    for(int i=0;i<n;i++)    cin>>cost[i];
    // int ans=rec(n,cost);

    // vector<int>dp(n+1,-1);
    // int ans=topDown(n,cost,dp);

    // int ans=tabular(n,cost);

    int ans=spaceOptimize(n,cost);

    cout<<ans<<endl;
}

// here we are calculating the minimum cost to reach the nth stair. we can start from oth  or the 1st stair.
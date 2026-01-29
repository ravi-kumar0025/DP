#include<bits/stdc++.h>
using namespace std;

int topDown(int n,vector<int>&dp){
    if(n<= 1)   return n;

    if(dp[n]!=-1)    return dp[n];

    dp[n]=topDown(n-1,dp)+topDown(n-2,dp);
    return dp[n];
}

int tabulation(int n){
    vector<int>dp(n+1,-1);
    dp[0]=0,dp[1]=1;
    for(int i=2;i<=n;i++){
        dp[i]=dp[i-1]+dp[i-2];
    }
    return dp[n];
}

int spaceOptimization(int n){
    int prev1=1,prev2=0;
    int curr=prev1+prev2;
    for(int i=2;i<=n;i++){
        curr=prev1+prev2;
        prev2=prev1;
        prev1=curr;
    }
    return curr;
}
int main(){
    int n; cin>>n;
    vector<int>dp(n+1,-1);
    // int ans=topDown(n,dp);
    // int ans=tabulation(n);
    int ans=spaceOptimization(n); 
    cout<<ans<<endl;
}
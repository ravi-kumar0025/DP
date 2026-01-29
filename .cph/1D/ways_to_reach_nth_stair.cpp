#include<bits/stdc++.h>
using namespace std;

int rec(int n){
    if(n==0 || n==1) return 1;

    return rec(n-1)+rec(n-2);
}

int topDown(int n,vector<int>&dp){
    if(n==0 || n==1) return 1;
    if(dp[n]!=-1)   return dp[n];
    dp[n]=topDown(n-1,dp)+topDown(n-2,dp);
    return dp[n];
}

int tabular(int n){
    vector<int>dp(n+1,-1);
    dp[0]=1,dp[1]=1;
    for(int i=2;i<=n;i++)
        dp[i]=dp[i-1]+dp[i-2];
    return dp[n];
}

int spaceOptimize(int n){
    int prev1=1,prev2=1;
    int curr=0;
    for(int i=2;i<=n;i++){
        curr=prev1+prev2;
        prev2=prev1;
        prev1=curr;
    }
    return curr;
}
int main(){
    int n;
    cin>>n;
    // int ans=rec(n);
    vector<int>dp(n+1,-1);
    // int ans=topDown(n,dp);
    // int ans=tabular(n);
    int ans=spaceOptimize(n); 
    cout<<ans<<endl;
}
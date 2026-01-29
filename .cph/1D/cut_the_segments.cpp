#include<bits/stdc++.h>
using namespace std;

int rec(int n,int x,int y,int z){
    if(n==0)    return 0;
    if(n<0) return INT_MIN;
    int sol1=rec(n-x,x,y,z)+1;
    int sol2=rec(n-y,x,y,z)+1;
    int sol3=rec(n-z,x,y,z)+1;
    return max(sol1,max(sol2,sol3));
}

int topDown(int n,int x,int y,int z,vector<int>&dp){
    if(n==0)    return 0;
    if(n<0) return INT_MIN;
    if(dp[n]!=-1)   return dp[n];
    int sol1=topDown(n-x,x,y,z,dp)+1;
    int sol2=topDown(n-y,x,y,z,dp)+1;
    int sol3=topDown(n-z,x,y,z,dp)+1;
    dp[n]= max(sol1,max(sol2,sol3));
    return dp[n];
}

// int topDown(int n,int x,int y,int z,vector<int>&dp){
//     if(n==0)    return 0;
//     if(n<0) return INT_MIN;
//     if(dp[n]!=-1)   return dp[n];
//     int sol1=topDown(n-x,x,y,z,dp)+1;
//     int sol2=topDown(n-y,x,y,z,dp)+1;
//     int sol3=topDown(n-z,x,y,z,dp)+1;
//     dp[n]= max(sol1,max(sol2,sol3));
//     return dp[n];
// }

int main(){
    int n;  cin>>n;
    int x,y,z;  cin>>x>>y>>z;
    int ans=0;
    // ans=rec(n,x,y,z);

    vector<int>dp(n+1,-1);
    ans=topDown(n,x,y,z,dp);
    if(ans<0)   ans=-1;
    cout<<ans<<endl;
}
// #include<bits/stdc++.h>
// using namespace std;

// int rec(vector<int>&num,int n,int k){
//     if(k==0)    return 1;
//     if(k<0)        return 0;
//     int ans=0;
//     for(int i=0;i<n;i++){
//         ans=ans+rec(num,n,k-num[i]);
//     }
//     return ans;
// }

// int topDown(vector<int>&num,int n,int k,vector<int>&dp){
//     if(k==0)    return 1;
//     if(k<0)        return 0;
//     int ans=0;
//     if(dp[k]!=-1)   return dp[k];
//     for(int i=0;i<n;i++)
//         ans=ans+rec(num,n,k-num[i]);
    
//     dp[k]=ans;
//     return dp[k];
// }

// int tabular(vector<int>&num,int n,int k){
//     vector<int>
// }
// int main(){
//     int n;  cin>>n;
//     int k; cin>>k;
//     vector<int>num(n,0);
//     for(int i=0;i<n;i++)    cin>>num[i];
//     int ans=0;
//     ans=rec(num,n,k);
//     vector<int>dp(k+1,-1);
//     ans=topDown(num,n,k,dp);
//     cout<<ans<<endl;
//     return 0;
// }
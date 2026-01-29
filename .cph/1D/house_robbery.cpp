#include<bits/stdc++.h>
using namespace std;

int rec(vector<int>&in,int idx){
    if(idx==0)  return in[0];
    if(idx<0)   return 0;
    int inc=rec(in,idx-2)+in[idx];
    int exc=rec(in,idx-1);
    return max(inc,exc);
}

int topDown(vector<int>&price,int idx,vector<int>&dp){
    if(idx==0)  return price[0];
    if(idx<0)   return 0;
    if(dp[idx]!=-1) return dp[idx];
    int inc=topDown(price,idx-2,dp)+price[idx];
    int exc=topDown(price,idx-1,dp);
    dp[idx]= max(inc,exc);
    return dp[idx];
}

int tabulation(vector<int>&price,int n){
    if(n<0) return 0;
    vector<int>dp(n+1,0);
    dp[0]=0;
    dp[1]=price[0];
    for(int i=2;i<=n;i++){
        int inc=dp[i-2]+price[i-1];
        int exc=dp[i-1];
        dp[i]=max(inc,exc);
    }
    return dp[n];
}

int spaceOptimize(vector<int>&price,int n){
    if(n<0) return 0;
    int prev2=0,prev1=price[0];
    int curr=0;
    for(int i=2;i<=n;i++){
        int inc=prev2+price[i-1];
        int exc=prev1;
        curr=max(inc,exc);
        prev2=prev1;
        prev1=curr;
    }
    return curr;
}

int main(){
    int n;
    cin>>n;
    vector<int>first,second,price;
    for(int i=0;i<n;i++){
        int a;  cin>>a;
        price.push_back(a);
        if(i!=n-1)
            first.push_back(a);
        if(i!=0)    
            second.push_back(a);
    }
    int ans=0;
    if(n==1)    ans=price[0];
    else{
        // ans=max(rec(first,first.size()-1),rec(second,second.size()-1));

        // vector<int>dp(n,-1);
        // vector<int>dp2(n,-1);
        // ans=max(topDown(first,first.size()-1,dp),topDown(second,second.size()-1,dp2));
        
        // ans=max(tabulation(first,n-1),tabulation(second,n-1));
        
        ans=max(spaceOptimize(first,first.size()),spaceOptimize(second,second.size()));
    }
    cout<<ans<<endl;
}
#include <bits/stdc++.h>
using namespace std;

int solve(vector<int> &in, int idx){
        if (idx < 0)
                return 0;
        if (idx == 0)
                return in[0];
        int inc = solve(in, idx - 2) + in[idx];
        int exc = solve(in, idx - 1);
        return max(inc, exc);
}

int topDown(vector<int>&in,int idx,vector<int>&dp){
        if (idx < 0)
                return 0;
        if (idx == 0)
                return in[0];
        if(dp[idx]!=-1) 
                return dp[idx];
        int inc = solve(in, idx - 2) + in[idx];
        int exc = solve(in, idx - 1);
        dp[idx]= max(inc, exc);
        return dp[idx];
}
// int tabular()
int main(){
        int n;
        cin >> n;
        vector<int> in(n, 0);
        for (int i = 0; i < n; i++)
                cin >> in[i];
        int idx = n - 1;
        // int ans = solve(in, idx);
        vector<int>dp(n+1,-1);
        int ans=topDown(in,idx,dp);
        cout << ans << endl;
}
#include<bits/stdc++.h>
using namespace std;

int solve(int amount,int n,vector<int>&den,int idx){
    if(amount<=0)    return 0;
    if(idx<0)   return INT_MIN;
    int c=amount/den[idx];
    return c+solve(amount%den[idx],n,den,idx-1);
}

int main(){
    int amount,n;  cin>>amount>>n;
    vector<int>den(n,0);
    for(int i=0;i<n;i++)    cin>>den[i];
    sort(den.begin(),den.end());
    int idx=n-1;
    int ans=solve(amount,n,den,idx);
    if(ans<0)   cout<<-1<<endl;
    else cout<<ans<<endl;
}

// wrong
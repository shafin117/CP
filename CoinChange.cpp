#include<bits/stdc++.h>
using namespace std;


int miniCoin(vector<int>& coins,int x)
{
   vector<int>dp(x+1);
   dp[0]=1;
   for(int i=0;i<coins.size();i++)
   {
       for(int j=coins[i];j<=x;j++)
       {
           dp[j] += dp[j-coins[i]];
       }
   }
   return dp[x];
}

int main()
{
    int n,x;
    cin>>n>>x;

    vector<int>coins(n);
    for(int i=0;i<n;i++)
    {
        cin>>coins[i];
    }
    cout<<miniCoin(coins,x);
    return 0;
}

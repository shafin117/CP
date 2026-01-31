#include<iostream>
#include<vector>
#include<utility>
#include<algorithm>
using namespace std;

int main()
{
   int n,W;
   cin>>n>>W;

   vector<int>value;
   vector<int>weight;

   for(int i=0;i<n;i++)
   {
       int v,w;
       cin>>v>>w;
       value.push_back(v);
       weight.push_back(w);
   }

   vector<pair<int,int>>vec;
   for(int i=0;i<n;i++)
   {
       vec.push_back(make_pair(value[i],weight[i]));
   }

   vector<pair<double,int>>Ratio;
   for(int i=0;i<n;i++)
   {
       Ratio.push_back(make_pair(value[i]/weight[i],i));
   }

   for(int i=0;i<n-1;i++)
   {
       for(int j=0;j<n-i-1;j++)
       {
           if(Ratio[j].first < Ratio[j+1].first)
           {
               swap(Ratio[j],Ratio[j+1]);
           }
       }
   }

   double vmax=0;
   for(int i=0;i<n;i++)
   {
      if(W <= 0)
        {
            break;
        }
        int index = Ratio[i].second;
        if(weight[index] <= W)
        {
            vmax += value[index];
            W -= weight[index];
        }
        else
        {
            vmax += Ratio[i].first * W;
            W = 0;
        }
   }
   cout<<vmax<<endl;

}

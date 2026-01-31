#include<iostream>
#include<unordered_set>
#include<vector>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int p;
    cin>>p;
    int ar1[p];
    vector<int> arr;
    for(int i=0;i<p;i++)
    {
       cin>>ar1[i];
    }
    for(int m : ar1)
    {
        arr.push_back(m);
    }
    int m;
    cin>>m;
    int ar2[m];


    for(int i=0;i<m;i++)
    {
        cin>>ar2[i];
    }
    for(int f : ar2)
    {
        arr.push_back(f);
    }


    unordered_set<int> uset;

   for(int k : arr)
   {
       uset.insert(k);
   }



    if(n == uset.size())
    {
        cout<<"I become the guy."<<endl;
    }
    else
    {
        cout<<"Oh, my keyboard!"<<endl;
    }
    return 0;

}

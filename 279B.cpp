#include<iostream>
#include<bits/stdc++.h>

using namespace std;
int main()
{
    int n,t;
    cin>>n>>t;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int countx=0;
    vector<int>vec;
   for(int i=0;i<n;i++)
   {
       int st=t;
      for(int j=i;j<n;j++)
      {
          st -=arr[j];
          if(st>=0)
          {
              countx++;
          }
      }
       vec.push_back(countx);
       countx=0;
   }
    int x = *max_element(vec.begin(),vec.end());
    cout<<x<<endl;
    return 0;

}

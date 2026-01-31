#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;

   vector<int> arr;

    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        arr.push_back(x);
    }



   if(arr.size()==2)
   {
       if(arr[0] > arr[1])
       {
           cout<<0<<endl;
       }
       else if(arr[0] < arr[1])
       {
           cout<<1<<endl;
       }
   }
   else
   {



   int mx = *max_element(arr.begin(),arr.end());
   int mi = *min_element(arr.begin(),arr.end());

   if(arr[0]==mx && arr[(arr.size())-1]== mi)
   {
       cout<<0<<endl;
   }
   else
   {



   int mx_pos,mi_pos;

   for(int i=0;i<arr.size();i++)
   {
       if(arr.at(i)==mx)
       {
           mx_pos = i+1;
           break;
       }
   }

   for(int i=arr.size()-1;i>=0;i--)
   {
       if(arr.at(i)==mi)
       {
           mi_pos = i+1;
           break;
       }
   }

        int las = arr.size()-mi_pos-1;

        cout<<mx_pos+las<<endl;


   }

   }

  return 0;


}

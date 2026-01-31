#include <bits/stdc++.h>

using namespace std;
int main()
{
    string s;
    cin>>s;
    int len =s.length();
    vector<int> arr;

    for(int i=0;i<len;i++)
    {
        if(i % 2 ==0)
        {
            arr.push_back(s[i]-48);
        }
    }
    sort(arr.begin(),arr.end());
    int nlen = arr.size();

   for(auto it=arr.begin();it != arr.end()-1;it++)
   {
       cout<<*it<<"+";
   }
   cout<<arr[nlen-1];
   return 0;

}

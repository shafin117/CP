#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int main()
{
    string str;
    getline(cin,str);
   int len = str.length();

   unordered_set<char> uset;

  for(int i=0;i<str.length();i++)
  {
      if(str[i] != '{' && str[i] !='}' && str[i] != ',' && str[i] !=' ')
      {
          uset.insert(str[i]);
      }

  }



    cout<<uset.size()<<endl;


   return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int y,w;
    cin>>y,w;
    int countx=0;
    double num,demo;
   for(int i=1;i<=6;i++)
   {
       int mx=max(y,w);
       if(i > mx || i==mx )
       {
           countx++;
       }
   }
   cout<<countx;
   num = (countx/6)*2;

   demo =

   cout<<num<<"/"<<demo<<endl;
}

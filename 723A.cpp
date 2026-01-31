#include <iostream>

using namespace std;
int main()
{
   int a,b,c;
   cin>>a>>b>>c;
   int big = max(max(a,b),c);
   int small= min(min(a,b),c);
   cout<<big-small<<endl;
   return 0;
}

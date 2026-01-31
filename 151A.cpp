#include <iostream>
using namespace std;
int main()
{
  int n, k, l, c, d, p, nl, np;
  cin>>n>>k>>l>>c>>d>>p>>nl>>np;

  int tos1 = (k*l)/n;
  int tos2 = (c*d);
  int tos3 = (p/np);

  int mini = min(min(tos1,tos2),tos3);


      cout<<mini/n<<endl;


  return 0;
}

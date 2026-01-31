#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int sumA=0,sumB=0,sumC=0;
    for(int i=0;i<t;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;

        sumA =abs(a-a)+abs(b-a)+abs(c-a);
        sumB =abs(a-b)+ abs(b-b)+ abs(c-b);
        sumC =abs(a-c)+ abs(b-c)+abs(c-c);

        int mini = min(min(sumA,sumB),sumC);
        cout<<mini<<endl;

    }
    return 0;
}

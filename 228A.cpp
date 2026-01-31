#include <iostream>
using namespace std;

int main()
{
    long long int s1,s2,s3,s4;
    cin>>s1>>s2>>s3>>s4;
    int countx=0;

    if(s1==s2)
    {
        countx++;
    }
    if(s1==s3)
    {
        countx++;
    }
    if(s1==s4)
    {
        countx++;
    }
    if(s2 == s3)
    {
        countx++;
    }
    if(s2 == s4)
    {
        countx++;
    }
    if(s3 == s4)
    {
        countx++;
    }
     if(countx ==3)
    {
        countx=2;
    }
    if(s1==s3 && s1==s4 && s2==s3 && s2 ==s4 && s3==s4)
    {
        countx = 3;
    }

    cout<<countx<<endl;
    return 0;

}

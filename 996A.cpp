#include <iostream>
using namespace std;
int main()
{
    long long int n;
    cin>>n;
    long long int count100=0,count20=0,count10=0,count5=0,count1=0;


      while(n != 0)
      {


        if(n > 100)
        {
            count100 = n/100;
            n= n%100;
            continue;
        }
        if(n < 100 && n>= 20)
        {
            count20 = n/20;
            n = n%20;
            continue;
        }
        if(n>=10 && n<20)
        {
            count10 = n/10;
            n = n%10;
            continue;
        }
        if(n>=5 && n<10)
        {
            count5= n/5;
            n = n%5;
            continue;
        }
        if(n>=1 && n<5)
        {
            count1 = n/1;
            n= n%1;
            continue;
        }

      }

    cout<<count100+count20+count10+count5+count1<<endl;

    return 0;

}

#include <iostream>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
    int time = 240;
    int countx =0;
    int i = 5;

    int timeLeft = time - k;
    while(1)
    {
        if(timeLeft >= i)
        {
            timeLeft -= i;
            countx++;
        }
        else
        {
            break;
        }
        i +=5;
    }
    if(countx > n)
    {
        cout<<n<<endl;
    }
    else
    {
        cout<<countx<<endl;

    }
    return 0;

}

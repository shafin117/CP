#include <iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;

    int arr[n];
    double countx =0;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(int i=0;i<n;i++)
    {
        countx += arr[i];
    }
    double result;
    result = (countx / n);
    cout<<result<<endl;

    return 0;

}

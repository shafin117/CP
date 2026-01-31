#include<iostream>
using namespace std;
int main()
{
    int arr[7]={6,3,4,5,6,7};
    for(int i=1;i<6;i++)
    {
        arr[i]=arr[i+1];
    }
    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<" ";
    }
}

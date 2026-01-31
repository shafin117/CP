#include<iostream>
using namespace std;
int main()
{
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    for(int i=2;i<10;i++)
    {
        arr[i]=arr[i+1];
    }
    for(int i=0;i<9;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    for(int i=10;i>=2;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[2]= 3;
    for(int i=0;i<10;i++)
    {
        cout<<arr[i]<<" ";
    }

}

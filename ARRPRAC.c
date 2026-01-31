#include<stdio.h>
int main()
{
    int arr[]={2,5,3,6,8,9};
    int len = sizeof(arr)/sizeof(arr[0]);
    int pos = 3;
    for(int i=6;i>=pos;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[pos-1]=100;
    for(int i=0;i<7;i++)
    {
        printf("%d ",arr[i]);
    }


}

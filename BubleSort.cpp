#include<iostream>
using namespace std;

void swp(int arr[],int x,int y)
{
    int temp = arr[x];
    arr[x] = arr[y];
    arr[y] = temp;

}




void bublesort(int arr[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(arr[j] > arr[j+1])
            {
                swp(arr,j,j+1);
            }
            else
                continue;
        }
    }

}



int main()
{
    int arr[]={7,2,9,11,18,15,14};
    int len = sizeof(arr)/sizeof(arr[0]);

    cout<<"Array before sorting : ";
    for(int i=0;i<len;i++)
    {
        cout<<arr[i]<<" ";
    }

    bublesort(arr,len);

    cout<<endl;
    cout<<"Array after sorting : ";

    for(int i=0;i<len;i++)
    {
        cout<<arr[i]<<" ";
    }
}

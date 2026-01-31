#include<stdio.h>
int main()
{
    int arr[]={1,3,5,7,9,11,13,14,15};
    int len = sizeof(arr)/sizeof(arr[0]);
    int high,low,mid;
    low =0;
    high = len-1;

    int key = 13;

    while(low <= high)
    {
       mid = low + (high - low)/2;

       if(arr[mid]==key)
       {
           printf("%d\n",mid);
           break;
       }

       if(arr[mid]>key)
       {
           high = mid-1;
       }
       if(arr[mid]<key)
       {
           low = mid+1;
       }
    }


}

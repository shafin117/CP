#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,3,5,7,8,11,13,23,28};
    int first = 0;
    int len = sizeof(arr)/sizeof(arr[0]);
    int last = len -1;
    int key = 11;

    while(first <= last)
    {
        int mid = first + (last - first)/2;

        if(arr[mid] == key)
        {
            cout<<"Index = "<<mid<<endl;
            break;
        }


            if(arr[mid]< key)
            {
                first = mid+1;

            }
            else if(arr[mid]>key)
            {
                last = mid-1;
            }

    }

}


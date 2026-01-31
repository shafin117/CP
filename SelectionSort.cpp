#include <iostream>
using namespace std;
int main()
{
    int arr[]={9,7,8,4,5,2,3,1};
    int len = sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<len-1;i++)
    {
        int min_id = i;


        for(int j = i+1;j<len;j++)
        {
            if(arr[j] < arr[min_id])
            {
                min_id = j;
            }
        }
        int temp = arr[i];
        arr[i]   = arr[min_id];
        arr[min_id] = temp;
    }

    for(int i=0;i<len;i++)
    {
        cout<<arr[i]<<" ";
    }
}

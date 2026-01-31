#include<iostream>

using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int c1=0,c2=0,c3=0;

    for(int i=0;i<n;i++)
    {
        if(arr[i]==1)
        {
            c1++;
        }
        if(arr[i]==2)
        {
            c2++;
        }
        if(arr[i]==3)
        {
            c3++;
        }
    }

    int team=min(min(c1,c2),c3);

    cout<<team<<endl;


   int arr1[n],arr2[n],arr3[n];

     for(int i=0,j=0,k=0,p=0;i<n;i++)
     {
         if(arr[i]==1)
         {
             arr1[j]=i;
             j++;
         }
         if(arr[i]==2)
         {
             arr2[k]=i;
             k++;
         }
         if(arr[i]==3)
         {
             arr3[p]=i;
             p++;
         }
     }
     for(int i=0;i<team;i++)
     {
         cout<<arr1[i]+1<<" "<<arr2[i]+1<<" "<<arr3[i]+1<<endl;
     }


   return 0;
}

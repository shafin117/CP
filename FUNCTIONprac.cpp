#include<iostream>

using namespace std;

int array_size,array_ele;


int funt(int arr[],int x,int y)
{

    system("cls");
    cout<<"1. Insert a element"<<endl;
    cout<<"2. Delete an element";
    cout<<endl;

    cout<<"Pick option : ";
    int n;
    cin>>n;

    if(n==1)
    {
        system("cls");
        cout<<"Current array : ";
        for(int i=0;i<array_ele;i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
        cout<<"Position of new element : ";
        int pos;
        cin>>pos;
        cout<<"Value of the new element : ";
        int val;
        cin>>val;

        for(int i=array_size;i>=pos-1;i--)
        {
            arr[i]=arr[i-1];
        }
        array_ele +=1;
        arr[pos-1]=val;
        cout<<"Array after insertion : ";
        for(int i=0;i<array_size;i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<"Want to go back to function ?(y/n) : ";
        char ch;
        cin>>ch;
        if(ch=='y')
        {
            funt(arr,array_size,array_ele);
        }


    }
    if(n == 2)
    {
        system("cls");
        cout<<"Your current array : ";
        for(int i=0;i<array_ele;i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
        cout<<"Index              : ";
         for(int i=0;i<array_ele;i++)
        {
            cout<<i<<" ";
        }
        cout<<endl;
        cout<<"Index of the value you want to delete : ";
        int pos;
        cin>>pos;
        for(int i=pos;i<array_ele;i++)
        {
            arr[i]=arr[i+1];
        }
        array_ele -=1;
        cout<<endl;
        cout<<"Array after  : ";
        for(int i=0;i<array_ele;i++)
        {
            cout<<arr[i]<<" ";
        }
    }



}

int arryy()
{
    cout<<"Enter array size : ";
    cin>>array_size;
    cout<<endl;
    cout<<"Enter number of elements : ";
    cin>>array_ele;

    if(array_size < array_ele)
    {
        system("cls");
        cout<<"INVALID !";
        cout<<endl;
        cout<<"Do you want to try again ? (y/n) : ";
        char ch;
        cin>>ch;
        if(ch=='y')
        {
            system("cls");
            arryy();
        }
    }

    int arr[array_size];
    cout<<endl;
    cout<<"Enter array elements : ";
    for(int i=0;i<array_ele;i++)
    {
        cin>>arr[i];
    }
    cout<<endl;
    cout<<"Want some function(y/n) : ";
    char cr;
    cin>>cr;

    if(cr=='y')
    {
        funt(arr,array_size,array_ele);
    }

    return array_size,array_ele;
}


int main()
{
   arryy();

}

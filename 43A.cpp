#include<iostream>
#include<vector>

using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<string>arr;

    for(int i=0;i<n;i++)
    {
        string s;
        cin>>s;
        arr.push_back(s);
    }
    int countx=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==arr[0])
        {
            countx++;
        }
    }
    if(countx>(n/2))
    {
        cout<<arr[0]<<endl;
    }
    else
    {
        for(int i=0;i<n;i++)
        {
            if(arr[i] != arr[0])
            {
                cout<<arr[i]<<endl;
                break;
            }
        }
    }
    return 0;
}

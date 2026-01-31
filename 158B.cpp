#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n;
    cin>>n;
    vector<int>arr;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        arr.push_back(x);
    }
    int len = arr.size();
    auto rem = remove(arr.begin(),arr.end(),4);
    arr.erase(rem,arr.end());

    int car=0;

    car = len-arr.size();

    for(int j=0;j<arr.size();j++)
    {
        for(int k = j+1;k<arr.size();k++)
        {
            if(arr[j]+ arr[k]==4)
            {
                car++;
                j++;
                k++;
            }
        }
    }
    cout<<car<<endl;
}

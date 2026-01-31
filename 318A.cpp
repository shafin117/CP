#include <iostream>
#include <vector>

using namespace std;

vector<long long int> arr;

int main()
{
    long long int n,k;
    cin>>n>>k;



    for(long long int i=1;i<=n/2;i++)
    {
        if(i % 2 !=0)
        {
            arr.push_back(i);
        }
    }




    for(long long int j=1;j<=n/2;j++)
    {
        if(j % 2 ==0)
        {

           arr.push_back(j);

        }
    }
    n=0;k=0;
    cout<<arr[k-1]<<endl;

    return 0;
}

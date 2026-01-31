#include <iostream>

using namespace std;

int main()
{
    int n;
    cin>>n;

    int capacity =0;
    int result =0;

    for(int i=0;i<n;i++)
    {
        int a,b;
        cin>>a>>b;

        capacity = capacity-a;
        capacity = capacity+b;

        if(capacity > result)
        {
            result = capacity;
        }

    }
    cout<<result;
    return 0;
}

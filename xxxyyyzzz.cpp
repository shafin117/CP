#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int t;
    cin>>t;

    while(t--)
    {
        int n,l,r;
        cin>>n>>l>>r;

        int arr[n];
        for(int j=0;j<n;j++)
        {
            cin>>arr[j];
        }
        long long int ans;
        vector<string>vect;
        for(int k=0;k<n;k++)
        {
            ans ^= arr[k];
        }

        for(int m=0;m<n;m++)
        {
            if(ans <= l && ans <=r)
            {
                vect.push_back("YES");
            }
            else
            {
                vect.push_back("NO");
            }

        }
        for(int m=0;m<vect.size();m++)
        {
            cout<<vect[m]<<endl;
        }


    }
    return 0;
}

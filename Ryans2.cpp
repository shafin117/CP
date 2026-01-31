#include <iostream>
#include <vector>
using namespace std;
int main()
{
    long long int t;
    cin>>t;

    for(int i=0;i<t;i++)
    {
        long long int n,m,k;
        cin>>n>>m>>k;
        string s;
        cin>>s;
        int len = s.length();
        int countx=0;
        vector<int> arr;

        for(int j=0;j<s.length();j++)
        {
          arr.push_back(s[j]);
        }
        while(m <= len)
        {
            if(arr[m-1]==0)
            {
                countx++;
            }
            m +=m;
        }

        cout<<countx/k<<endl;
    }
}

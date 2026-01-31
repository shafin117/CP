#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long int n;
    cin>>n;

    vector<int> A(n);
    vector<int> B(n);
    for(long long int i=0;i<n;i++)
    {
        cin>>A[i];
    }

    for(long long int i=0;i<n;i++)
    {
        cin>>B[i];
    }

    long long int mxA = *max_element(A.begin(),A.end());
    long long int mxB = *max_element(B.begin(),B.end());

    cout<<mxA+mxB<<endl;

    return 0;
}

#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int long long n;
    cin>>n;
    int long long arr[n];
    for(long long int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    vector<int> vect;
    int countx=0;
    for(long long int i=0;i<n;i++)
    {
        if(arr[i] <= arr[i+1])
        {
            countx++;
        }
        else
        {

                vect.push_back(countx+1);
                countx = 0;

        }

    }
    if(vect.empty())
    {
        cout<<countx<<endl;
    }
    else
    {




    long long int mx = *max_element(vect.begin(),vect.end());


    if(countx > mx)
    {
        cout<<countx<<endl;
    }
    else
    {
        cout<<mx<<endl;
    }

    }
    return 0;
}

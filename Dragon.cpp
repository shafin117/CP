#include<iostream>
#include<utility>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    int s,n;
    cin>>s>>n;

  vector <  pair<int ,int> >pr;

    for(int i=0;i<n;i++)
    {
        cin>>pr[i].first>>pr[i].second;

    }

    sort(pr.begin(),pr.end());

    int countx=0;

    for(int i=0;i<n;i++)
    {
        if(pr[i].first < s)
        {
            countx++;
            s += pr[i].second;
        }
    }
    if(countx==n)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }

    return 0;
}

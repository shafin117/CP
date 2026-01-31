#include<bits/stdc++.h>
using namespace std;
vector<string>vec;
vector<int>val;

void validate(int t)
{
    int j=0;
    int countx=0;

    for(int i=0;i<t;i++)
    {
        if(vec[j]==vec[i])
        {
            countx++;
        }
    }
}
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        string s;
        cin>>s;
        vec.push_back(s);
        validate(t);
    }

}

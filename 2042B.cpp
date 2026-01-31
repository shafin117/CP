#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int j=0;j<n;j++)
        {
            cin>>arr[j];
        }
        unordered_set<int>uset;
        for(auto it=arr.begin();it != arr.end();it++)
        {
            uset.insert(*it);
        }
        int siz= uset.size();

        int turn=0;
        for(int k=0;k<n;k++)
        {
            if(k % 2==0)
            {
                turn++;
            }
        }
        if(turn == siz)
        {
            siz = siz*2;
            cout<<siz<<endl;
        }
        else if(turn > siz)
        {
            siz = siz*2;
            cout<<siz+(turn-(siz/2));
        }
        else if(turn < siz)
        {

          //  siz = siz*2;
          //  cout<<

        }


    }
}

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int t;
    cin>>t;



    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;

        vector<vector<string>> arr;
        for(int j=0;j<n;j++)
        {
            string s;
            cin>>s;
            arr.insert(arr.begin()+j,s);
        }
        int countx=0;

        for(int k=0;k<n;k++)
        {
            if(arr[k][0] =='[')
            {
                countx++;
            }
        }

        string line;
        cin.ignore();
        cin>>line;
        int line_length = line.size();


    }
}

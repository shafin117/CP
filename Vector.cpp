#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> vect = {1,2,3,4,5};
    for(int i=0;i<vect.size();i++)
    {
        cout<<vect[i]<<" ";


    }
    cout<<endl<<vect[3]<<" ";


        cout<<vect.at(2)<<endl;

        for(auto it = vect.begin(); it != vect.end();it++)
        {
            cout<<*it<<" ";
        }

        //Reversing
        cout<<endl;
        for(auto it = vect.rbegin(); it != vect.rend(); it++)
        {
            cout<<*it<<" ";
        }
}

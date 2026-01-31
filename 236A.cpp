#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

int main()
{
    string s;
    cin>>s;

    int len = s.size();

    unordered_set<char> ch;
    for(char c : s)
    {
        ch.insert(c);
    }
    if((ch.size()) % 2 ==0)
    {
        cout<<"CHAT WITH HER!"<<endl;
    }
    else
    {
        cout<<"IGNORE HIM!"<<endl;
    }

    return 0;
}

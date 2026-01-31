#include <iostream>
#include <algorithm>

using namespace std;

int main()
 {
    long long int t;
    cin>>t;

    for(long long int i=0;i<t;i++)
        {
        long long int a,b;
        cin>>a>>b;

        long long int sub = abs(a - b);
        long long int countx = sub/10;
        if (sub % 10 != 0) {
            countx++;
        }
        cout<<countx<<endl;
        }

    return 0;
}

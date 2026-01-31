#include <iostream>
#include <string>

using namespace std;

int main()
{
    string name;
    cin>>name;

    int countx=0;
    int j = 0;
    int sizeStr = name.length();

    for(int i=0;i<(sizeStr);i++)
    {
          while(1)
          {
                if(name[i] != name[j+1])
                {
                countx++;
                }
                else
                {
                    j =0;
                    break;
                }
                j++;

           }

          }


    if(countx % 2 !=0)
    {

        cout<<"IGNORE HIM!";
    }
    else if(countx % 2 ==0)
    {
        cout<<"CHAT WITH HER!";
    }
    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int len = s.length();
    int vowel=0;
    int cons = 0;
    int y =0;
    for(int i=0;i<len;i++)
    {
        if(s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U')
        {
            vowel++;
        }
        if(s[i]=='Y')
        {
            y++;
        }

    }
    vowel += y/2;
    cons = len - vowel +(y/2);
    int word;
    word = (cons/2);


    if(vowel==0)
   {
       cout<<0<<endl;
   }
   else
   {




    if(vowel > word)
    {
        cout<<(word*2)+word<<endl;
    }
    else if(vowel < word)
    {
        cout<<(word*2)+vowel;
    }
    else if(vowel == word)
    {

    }
   }


   return 0;

}

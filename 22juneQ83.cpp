//count vowels and consonants
#include <iostream>
using namespace std;
int main()
{
    string str;
    getline(cin,str);
    int vowel=0,consonants=0,n=str.size();
    for(int i=0;i<n;i++)
    {
        if ((str[i] >= 'a' && str[i] <= 'z') ||
            (str[i] >= 'A' && str[i] <= 'Z'))
        {
            if(str[i]=='a'||str[i]=='u'||str[i]=='e'||str[i]=='o'||str[i]=='i' ||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U')
           {
                 vowel++;
            }
            else
            {
                consonants++;
            }
        }    
        
    }
    cout<<"vowel"<<vowel<<endl;
    cout<<"consonants"<<consonants;
}
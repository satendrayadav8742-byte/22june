//lower to uppercase
#include<iostream>
using namespace std;
int main()
{
    string str;
    getline(cin,str);
    for(int i=0;i<str.size();i++)
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        {
            int n;
            n=str[i]-'a';
            char ch;
            ch=n+'A';
            cout<<ch;
        }
        
    }
}

//lenght of string without use length function
#include <iostream>
using namespace std;
int main()
{
    string s;
    
    getline(cin,s);
    cout<<s<<endl;
    int count=0;
    while(s[count]!='\0')
    {
        count++;
    }
    cout<<count;
}
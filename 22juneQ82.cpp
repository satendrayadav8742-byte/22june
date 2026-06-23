//reverse string
#include <iostream> 
using namespace std;
int main()
{
    string str;
    getline(cin,str);
    cout<<str;
    int n=str.size(),start=0,end=n-1;
    while(start<end)
    {
        swap(str[start],str[end]);
        start++,end--;
    }
    cout<<endl<<str;
}
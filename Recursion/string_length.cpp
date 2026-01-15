#include<iostream>
using namespace std;
int strLen(const char str[],int n)
{
    if(str[n] == '\0')
    {
        return n;
    }
    else
    {
       return strLen(str,n = n + 1);
    }
}
int main()
{
    cout<< strLen("Hello",0);
    return 0;
}
#include <iostream>
#include <stack>
#include<cstring>
using namespace std;
int main()
{
    stack<char>reverse;
    string s="anurag";
    //pushing elements in stack
    for(int i=0;i<s.length();i++)
    {
        reverse.push(s[i]);
    }
    //elements already reversed beacuse of stack last in first out
    // just printing the elements 
    while(!reverse.empty())
    {
        cout << reverse.top();
        reverse.pop();
    }
    // we cannot use sizeof function because sizeof(reverse) gives the size of stack object in bytes
    //not number of elements.
    return 0;
}
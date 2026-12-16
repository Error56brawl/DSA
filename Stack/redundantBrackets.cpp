#include <iostream>
#include <stack>
#include <cctype>
using namespace std;
void printStack(stack<int>stack)
{
    while(!stack.empty())
    {
        cout<<stack.top()<<" ";
        stack.pop();
    }
    cout<<endl;
}
int main()
{
    stack<char> stack;
    cout<<"PROBLEM: ";
    string problem;
    getline(cin,problem);
    bool isRedundant = false;
    for(int i=0;i<problem.length();i++)
    {
        if(problem[i]=='(' || problem[i]=='+' || problem[i]=='/' || problem[i]=='*' || problem[i]=='^' || problem[i]=='-')
        {
            stack.push(problem[i]);
        }
        else if(problem[i]==')')
        {
            bool hasOperator = false;
            while(stack.top()!='(')
            {
                char c = stack.top();
                if(c=='+' || c=='/' || c=='*' || c=='^' || c=='-')
                {
                    hasOperator = true;
                }
                stack.pop();
            }
            stack.pop();
            if(!hasOperator)
            {
                isRedundant = true;
                break;
            }
        }
    }
    if(isRedundant)
    {
        cout<<"REDUNDANT"<<endl;
    }
    else 
    {
        cout<<"NOT REDUNDANT"<<endl;
    }
}
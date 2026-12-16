#include <iostream>
#include <stack>
using namespace std;
void solve(stack<int>&stack,int count,int size)
{
    if(count==size/2)
    {
        cout<<"DELETED: "<<stack.top()<<endl;
        stack.pop();
        return;
    }
    //recurrsion
    int top=stack.top();
    stack.pop();
    solve(stack,count+1,size);
    //inserting the top again
    stack.push(top);
}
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
    stack<int>stack;
    stack.push(10);
    stack.push(9);
    stack.push(8);
    stack.push(7);
    stack.push(6);
    stack.push(5);
    stack.push(4);
    stack.push(3);
    stack.push(2);
    stack.push(1);
    int size=stack.size();
    int count=0;
    cout<<"BEFORE DELETION: "<<endl;
    printStack(stack);
    solve(stack,count,size);
    cout<<"AFTER DELETION: "<<endl;
    printStack(stack);
}
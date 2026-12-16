#include <iostream>
#include <stack>
using namespace std;
void insertAtBottom(stack<int>&nums,int size,int key)
{
    if(nums.empty())
    {
        nums.push(key);
        return;
    }
    int top =nums.top();
    nums.pop();
    insertAtBottom(nums,size,key);
    nums.push(top);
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
    stack<int> nums;
    nums.push(10);
    nums.push(20);
    nums.push(30);
    nums.push(40);
    nums.push(50);
    cout<<"BEFORE: "<<endl;
    cout<<nums.size()<<endl;
    printStack(nums);
    int size = nums.size();
    insertAtBottom(nums,size,0);
    cout<<"AFTER: "<<endl;
    cout<<nums.size()<<endl;
    printStack(nums);
}
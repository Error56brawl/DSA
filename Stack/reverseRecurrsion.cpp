#include <iostream>
#include <stack>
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
void insertAtBottom(stack<int>&nums,int key)
{
    if(nums.empty())
    {
        nums.push(key);
        return;
    }
    int top =nums.top();
    nums.pop();
    insertAtBottom(nums,key);
    nums.push(top);
}
void reverse(stack<int>&nums)
{
    // empty stack
    if(nums.empty())
    {
        return;
    }
    int top = nums.top();
    nums.pop();
    // recurrsion call
    reverse(nums);
    insertAtBottom(nums,top);
}
int main()
{
    stack<int> nums;
    nums.push(10);
    nums.push(20);
    nums.push(30);
    nums.push(40);
    nums.push(50);
    int size = nums.size();
    cout<<"ORIGINAL: "<<endl;
    printStack(nums);
    reverse(nums);
    cout<<"REVERSED: "<<endl;
    printStack(nums);
}
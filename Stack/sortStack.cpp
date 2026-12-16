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
void sortedInsert(stack<int>&nums,int x)
{
    if(nums.empty() || nums.top()<x)
    {
        nums.push(x);
        return;
    }
    int top = nums.top();
    nums.pop();

    // recurrsion
    sortedInsert(nums,x);
    nums.push(top);
}
void sort(stack<int>&nums)
{
    if(nums.empty())
    {
        return;
    }
    int x = nums.top();
    nums.pop();

    // recursive call
    sort(nums);
    sortedInsert(nums,x);
} 
int main()
{
    stack<int> nums;
    nums.push(10);
    nums.push(50);
    nums.push(30);
    nums.push(80);
    nums.push(0);
    cout<<"UNSORTED: "<<endl;
    printStack(nums);
    cout<<"SORTED: "<<endl;
    sort(nums);
    printStack(nums);
}
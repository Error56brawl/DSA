#include <iostream>
using namespace std;
void stack1Push(int k , int arr[],int &top1)
{
    top1++;
    arr[top1]=k;
}
void stack2Push(int k , int arr[],int &top2)
{
    top2--;
    arr[top2]=k;
}
void stack1Pop(int arr[] ,int &top1)
{
    int temp = arr[top1];
    top1--;
}
void stack2Pop(int arr[] ,int &top2)
{
    int temp = arr[top2];
    top2--;
}
void stack1Peek(int arr[],int &top1)
{
    cout<<arr[top1];
    cout<<endl;
}
void stack2Peek(int arr[],int &top2)
{
    cout<<arr[top2];
    cout<<endl;
}
void displayStack1(int arr[] ,int top1)
{
    cout<<"STACK 1: ";
    for(int i=top1;i>=0;i--)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void displayStack2(int arr[] ,int top2,int n)
{
    cout<<"STACK 2: ";
    for(int i = top2;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    int stack[10];
    int n = sizeof(stack)/sizeof(stack[0]);
    int top1 = -1 ;int top2 = n;
    stack1Push(10,stack,top1);
    stack1Push(20,stack,top1);
    stack1Push(30,stack,top1);
    stack1Push(40,stack,top1);
    stack1Push(50,stack,top1);
    stack2Push(60,stack,top2);
    stack2Push(70,stack,top2);
    stack2Push(80,stack,top2);
    stack2Push(90,stack,top2);
    stack2Push(100,stack,top2);
    displayStack1(stack,top1);
    displayStack2(stack,top2,n);
}
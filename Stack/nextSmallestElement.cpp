#include <iostream>
#include <stack>
#include<vector>
#include <algorithm>
using namespace std;
int main()
{
    int nums[4]={2,1,4,3};
    stack<int>s;
    vector<int>ans;
    s.push(-1);
    int curr=0;
    for(int i=3;i>=0;i--)
    {
        curr=nums[i];
        while(s.top()>=curr)
        {
            s.pop();
        }
       ans.push_back(s.top());
       s.push(curr);
    }
    reverse(ans.begin(),ans.end());
    for(int i:ans)
    {
        cout<<i<<" ";
    }
}
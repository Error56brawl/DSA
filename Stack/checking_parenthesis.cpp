#include<iostream> 
#include <stack>
#include<string>
#include <vector>
using namespace std;
bool matches(char a,char b)
{
    if(a==')')
    {
        if(b=='(') return true;
        else return false;
    }
    if(a=='}')
    {
        if(b=='{') return true;
        else return false;
    }
    if(a==']')
    {
        if(b=='[') return true;
        else return false;
    }
}
int main()
{
    stack<char>brackets;
    vector<char>clsoingBrackets;
    string problem;
    bool isBalanced = true;
    getline(cin, problem);
    // keeping open brackets 
    for(int i = 0;i < problem.length();i++)
    {
        char curr=problem[i];
        if(problem[i]=='(' || problem[i]=='[' || problem[i]=='{' ) brackets.push(problem[i]);
        else
        {
            if(!brackets.empty())
            {

                if(matches(curr,brackets.top()))
                {
                    brackets.pop();
                }
                else 
                {
                    isBalanced=false;
                    break;
                }
            }
            else{
                isBalanced=false;
                break;
            }
        }
    }
    if(isBalanced) cout<<"True Parentesis"<<endl;
    else cout<<"False Parenthesis"<<endl;
}

#include <iostream>
#include <map>
using namespace std;
class node
{
    public:
    node*next;
    int data;
    node(int data)
    {
        this->data =data;
        this->next=NULL;
    }
};
void insertAtTail(node*&tail,int data)
{
    node*temp=new node(data);
    tail->next= temp;
    temp->next=NULL;
    tail=temp;
}
void print(node*&head)
{
    node*temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
node*groupReverse(node*&head,int k)
{
    //base case
    if(head==NULL)
    {
        return NULL;
    }
    // first group reverse 
    node*curr=head;
    node*next=NULL;
    node*prev=NULL;
    int count=0;
    while(curr!=NULL && count<k)
    {
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
        count++;
    }
    // recurrsion 
    if(next!=NULL)
    {
        head->next=groupReverse(next,k); /*the function returns the head of the next group hence we store the head in the right place which is 
                                        head-> next (prev group's head.)*/
    }
    return prev;
}
// flyod's algoritham
bool detectLoop(node*&head)
{
    node*slow=head;
    node*fast=head;
    while(fast!=NULL && slow!=NULL)
    {
        fast=fast->next;
        if(fast!=NULL)
        {
            fast=fast->next;
        }
        slow=slow->next;
        if(slow==fast)
        {
            return true;
        }
    }
    return false;
}
node* detectLoopIndex(node*&head)
{
    node*slow=head;
    node*fast=head;
    while(fast!=NULL && slow!=NULL)
    {
        fast=fast->next;
        if(fast!=NULL)
        {
            fast=fast->next;
        }
        slow=slow->next;
        if(slow==fast)
        {
            return fast;
        }
    }
    return NULL;
}
node * getFirstIndex(node*head)
{
    if(head==NULL)
    {
        return NULL;
    }
    node * intersection = detectLoopIndex(head);
    node * slow = head;
    while(intersection != slow)
    {
        slow=slow->next;
        intersection=intersection->next;
    }
    return slow;
    
}
void removeLoop(node*&head)
{
    node*startOfLoop=getFirstIndex(head);
    node*temp=startOfLoop;
    while(startOfLoop!=temp->next)
    {
       temp=temp->next;
    }
    temp->next=NULL;
}
int main()
{
    node * n1 = new node(10);
    node*head=n1;
    node*tail=n1;
    insertAtTail(tail,12);
    insertAtTail(tail,15);
    insertAtTail(tail,16);
    insertAtTail(tail,17);
    insertAtTail(tail,18);
    insertAtTail(tail,19);
    insertAtTail(tail,20);
    insertAtTail(tail,21);
    insertAtTail(tail,22);
    print(head);
    head=groupReverse(head,2);
    cout<<"reversed in group: ";
    print(head);
    tail->next=head->next;
    //cout<<"head -> "<<head->data<<endl;
    //cout<<"tail -> "<<tail->data<<endl;
    node*loop=detectLoopIndex(head);
    if(detectLoop)
    {
        cout<<"Cycle present"<<endl;
    }
    cout<<"loop starts at: "<< loop->data<<endl;
    removeLoop(head);
    bool check =detectLoop(head);
    if(check)
    {
        cout<<"Cycle present"<<endl;
    }else{
        cout<<"cycle not present "<<endl;
    }
    return 0;
}  
/*
bool detectLoop(node*head)
{
    map<node*,bool>visited;
    if(head==NULL)
    {
        return false;
    }
    node*temp=head;
    while(temp!=NULL)
    {
        //cycle present
        if(visited[temp]==true)
        {
            return 1;
        }
        visited[temp]=true;
        temp=temp->next;
    }
*/
#include <iostream>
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
/*
void reverseList(node*&head,node*&tail)
{
    node*prev=NULL;
    node*curr=head;
    node*forward=NULL;
    while(curr!=NULL)
    {
        // dry run then understand it easily 
        forward=curr->next;
        curr->next=prev;
        prev=curr;
        curr=forward;
    }
    head=prev;
}
    */
void reverse(node*&head,node*curr,node*prev)
{
    if(curr==NULL)
    {
        head=prev;
        return;
    }
   node* forward = curr->next;
   curr->next=prev;
   reverse(head,forward,curr);
}
int main()
{
    node *n1=new node(10);
    node * head = n1;
    node * tail=n1;
    insertAtTail(tail,20);
    insertAtTail(tail,30);
    insertAtTail(tail,40);
    insertAtTail(tail,50);
    insertAtTail(tail,60);
    insertAtTail(tail,70);
    insertAtTail(tail,80);
    insertAtTail(tail,90);
    insertAtTail(tail,100);
    print(head);
    //reverseList(head,tail);
    reverse(head,head,NULL);
    print(head);
}

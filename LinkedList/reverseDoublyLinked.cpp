#include <iostream>
using namespace std;
class node
{
  public :
  int data;
  node*next;
  node*prev;
  node(int data)
  {
    this->data=data;
    this->prev=NULL;
    this->next=NULL;
  }  
};
void insertAtTail(int data,node*&tail)
{
    node*temp=new node(data);
    temp->prev=tail;
    tail->next=temp;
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
void reverse(node*&head,node*&tail)
{
    node*curr=head;
    node*temp=NULL;
    while(curr!=NULL)
    {
        temp=curr->prev;
        curr->prev=curr->next;
        curr->next=temp;
        curr=curr->prev;
    }
    temp=tail;   
    tail=head;
    head=temp; 
}
int main()
{
    node*n1=new node(10);
    node*head= n1;
    node*tail=n1;
    insertAtTail(20,tail);
    insertAtTail(30,tail);
    insertAtTail(40,tail);
    insertAtTail(50,tail);
    insertAtTail(60,tail);
    insertAtTail(70,tail);
    print(head);
    reverse(head,tail);
    print(head);
}

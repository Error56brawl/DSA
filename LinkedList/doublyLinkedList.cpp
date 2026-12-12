#include<iostream>
using namespace std;
class node
{
    public:
    node*prev;
    node*next;
    int data;
    //constructor 
    node(int data)
    {
        this->data=data;
        this->prev=NULL;
        this->next=NULL;
    }
    //destructor
    ~node()
    {
        if(this->next!=NULL)
        {
            delete next;
            delete prev;
            this->next=NULL;
            this->prev=NULL;
        }
    }
};
void print(node * head)
{
    node *temp = head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
int getLength(node*head)
{
    node*temp=head;
    int len=0;
    while(temp!=NULL)
    {
        temp=temp->next;
        len++;
    }
    return len;
}
void insertAtHead(node *&head,int data)
{
    node*temp=new node(data);
    //empty list or the starting head is NULL 
    if(head==NULL)
    {
        head=temp;
    }
    else{
    head->prev= temp;
    temp->next=head;
    temp->prev = NULL;
    head=temp;
    }
}
void insertAtTail(node*&tail,int data)
{
    node*temp=new node(data);
    tail->next=temp;
    temp->prev=tail;
    temp->next=NULL;
    tail=temp;
}
void insertAtPosition(node*&head,node*&tail,int position,int data)
{
    node * nodetoinsert = new node(data);
    node*temp = head;
    if(position==1)
    {
        insertAtHead(head,data);
        return;
    }
    int count=1;
    while(count<position-1)
    {
        temp=temp->next;
        count++;
    }
    nodetoinsert->next=temp->next;
    temp->next=nodetoinsert;
    nodetoinsert->prev=temp;
    if(temp->next==NULL)
    {
        insertAtTail(tail,data);
        return;
    }
}
void deleteNode(int position,node*&head,node*&tail)
{
    //for deleting the first node
    if(position==1)
    {
        node*temp=head;
        temp->next->prev=NULL;  // temp ke next ka prev
        head=head->next;
        temp->next=NULL;
        delete temp;
        return;
    }
    else{
    int count=1;
    node*prev=NULL;
    node*curr=head;
    while(count<position)
    {
        prev=curr;
        curr=curr->next;
        count++;
    }
    if(curr->next==NULL){
        tail=curr->prev;
        tail->next=NULL;
        curr->prev=NULL;
        delete curr;
        return;
    }
    prev->next=curr->next;
    curr->prev=NULL;
    curr->next=NULL;
    delete curr;
    return;
    }
}
int main()
{
    node * n1 = new node(10);
    node * head = n1;
    node * tail = n1;
    print(head);
    insertAtHead(head,20);
    print(head);
    insertAtTail(tail,30);
    insertAtTail(tail,40);
    insertAtTail(tail,50);
    insertAtTail(tail,60);
    print(head);
    insertAtPosition(head,tail,3,70);
    print(head);
    cout<<"after deleting: ";
    deleteNode(7,head,tail);
    print(head);
    cout<<"length-> "<<getLength(head)<<endl;
    cout<<"head-> "<<head->data<<endl;
    cout<<"tail-> "<<tail->data<<endl;
}
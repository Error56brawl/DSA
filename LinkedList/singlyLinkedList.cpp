#include <iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    node(int data)
    {
        this->data=data;
        this-> next = NULL;
    }
    //destructor
    ~node()
    {
        int value = this->data;
        if(this->next!=NULL)
        {
            delete next;
            this->next=NULL;
        }
    }

    void setData(int data)
    {
        this-> data = data;
        this-> next = NULL;
    }
};
void insertAtHead(node*&head,int data)
    {
        node*temp = new node(data);
        temp->data=data;
        temp->next=head;
        head=temp;
    }
void insertAtTail(node*&tail,int data)
{
    node*temp = new node(data);
    tail->next = temp;
    tail=tail->next;
}
void insertAtPosition(node*&head,int position,int data,node*&tail)
{
    if(position==1){ // this is needed because the fucntion will only work for the second element 
        insertAtHead(head,data);
        return ; // this return is required otherwise the whole fucntion will even replace the second element in the list
    }
    node*temp = head;
    int count=1;
    while(count<position-1)
    {
        temp=temp->next;
        count++;
    }
    if(temp->next==NULL)
    {
        insertAtTail(tail,data);
    }
    node*nodeToInsert=new node(data);
    nodeToInsert-> next = temp -> next; // points to the value where temp was pointing previously 
    temp->next=nodeToInsert; // temp points to the new node added
}
void deleteNode(int position,node*&head,node*&tail)
{
    //for deleting the first node
    if(position==1)
    {
        node*temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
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
    prev->next=curr->next;
    if(curr->next==NULL){
        tail=prev;
    }
    curr->next=NULL;
    delete curr;
    }
}
void print(node*&head)
    {
        node *temp = head;
        while(temp!=NULL)
        {
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
int main()
{
    node * n1 = new node(10);
    node*head=n1;
    node*tail=n1;
    print(head);
    insertAtHead(head,12);
    print(head);
    insertAtTail(tail,15);
    print(head);
    insertAtPosition(head,2,4,tail);
    insertAtPosition(head,3,69,tail);
    print(head);
    deleteNode(4,head,tail);
    print(head);
    cout<<"head -> "<<head->data<<endl;
    cout<<"tail -> "<<tail->data<<endl;
    return 0;
}  

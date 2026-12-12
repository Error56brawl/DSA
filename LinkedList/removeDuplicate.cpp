#include <iostream>
using namespace std;
class node
{
    public:
    int data;
    node*next;
    node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
    ~node()
    {

    }
};
void insertAtTail(node*&tail,int data)
{
    node*temp=new node(data);
    tail->next=temp;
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
// sorted list
void removeDuplicate(node*&head)
{
    if(head->next==NULL)
    {
        return;
    }
    node*temp=head;
    while(temp!=NULL && temp->next!=NULL )
    {
        if(temp->data==temp->next->data)
        {
            node* duplicate = temp->next;   
            temp->next = duplicate->next;  
            delete duplicate;    
        }
        else{
            temp=temp->next;
        }
    }
}
//unsorted list
void removeDupoliateUnsorted(node*&head)
{
    

}
int main()
{
    node*n1=new node(1);
    node*head=n1;
    node*tail=n1;
    insertAtTail(tail,2);
    insertAtTail(tail,3);
    insertAtTail(tail,3);
    insertAtTail(tail,3);
    insertAtTail(tail,4);
    insertAtTail(tail,4);
    insertAtTail(tail,5);
    insertAtTail(tail,8);
    insertAtTail(tail,8);
    insertAtTail(tail,8);
    insertAtTail(tail,8);
    print(head);
    removeDuplicate(head);
    print(head);
}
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
void insertAtTail(int data,node*&tail)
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
void middleOfList(node*&head)
{
    node*temp = head;
    int cnt=1;
    while(temp->next!=NULL)
    {
        cnt++;
        temp=temp->next;
    }
    int mid = (cnt/2)+1;
    node*temp1=head;
    int middle;
    while(cnt>mid)
    {
        temp1=temp1->next;
        middle=temp1->data;
        cnt--;
    }
    cout<<"mid: "<<middle<<endl;
}*/
// optimized solution 
node* middleOfList(node*&head)
{
    if(head==NULL || head->next ==NULL)
    {
        return head;
    }
    else if(head->next==NULL)
    {
        return head->next;
    }
    node*fast = head->next;
    node*slow=head;;
    while(fast!=NULL)
    {
        fast=fast->next;
        if(fast!=NULL)
        {
            fast=fast->next;
        }
        slow=slow->next;
    }
    return slow;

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
    middleOfList(head);
    node*mid=middleOfList(head);
    cout<<mid->data;
}

//method 1 using map,vector,array
#include <iostream>
#include <map>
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

};
void insertAtTail(node*&tail,int data)
{
    node*temp=new node(data);
    tail->next=temp;
    temp->next=NULL;
    tail=temp;
}
int total(node*&head)
{
    node*temp=head;
    int count=1;
    while(temp!=NULL)
    {
        count++;
        temp=temp->next;
    }
    return count;
}
// method 2: by reversing the half list
node* reverse(node*&mid)
{
    node*prev=NULL;
    node*curr=mid;
    node*next=NULL;
    while(curr!=NULL)
    {
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    return prev;
}
bool pallindrome(node*&head)
{
    int Total=total(head);
    node*temp=head;
    node*mid=NULL;
    int middle;
    if(Total%2==0) middle=Total/2;
    else middle = (Total/2)+1;;
    int count=1;
    while(count<=middle)
    {
        if(count==middle)
        {
            mid=reverse(temp);
            break;
        }
        temp=temp->next;
        count++;
    }
    node*temp1=head;
    node*temp2=mid;
    //only compare till the second half ends 
    while(temp2!=NULL)
    {
        if(temp1->data!=temp2->data)
        {
            reverse(mid);
            return false;
        }
        temp1=temp1->next;
        temp2=temp2->next;
    }
    reverse(mid);
    return true;
}
/*
bool pallindrome(node*&head)
{
    if(head->next==NULL)
    {
        return true;
    }
    map<int,int>pall;
    int Total=total(head);
    int position=0;
    node*temp=head;
    while(position<Total)
    {
        pall[position]=temp->data;
        temp=temp->next;
        position++;
    }
    int index1=0,index2=Total-1;
    while(index1<index2)
    {
        if(pall[index1]!=pall[index2]) return false;
        index1++;
        index2--;
    }
    return true;
}
    */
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
int main()
{
    node*n1=new node(1);
    node*head=n1;
    node*tail=n1;
    insertAtTail(tail,1);
    insertAtTail(tail,0);
    insertAtTail(tail,2);
    insertAtTail(tail,0);
    insertAtTail(tail,1);
    insertAtTail(tail,1);
    print(head);
    if(pallindrome(head)) cout<<"True Pallindrome"<<endl;
    else cout<<"false pallindrome"<<endl;
    node*m1=new node(10);
    node*head1=m1;
    node*tail1=m1;
    insertAtTail(tail1,1);
    insertAtTail(tail1,2);
    insertAtTail(tail1,3);
    insertAtTail(tail1,4);
    insertAtTail(tail1,5);
    print(head1);
    if(pallindrome(head1)) cout<<"True Pallindrome"<<endl;
    else cout<<"false pallindrome"<<endl;
}

#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node*next;
    node(int value){
        data=value;
        next=NULL;
    }
};
class circular{
public:
node*head;
node*tail;
circular(){
 head=tail=NULL;
}
void insertathead(int value){
node*newnode=new node( value);
 if(head==NULL){
    head=tail=newnode;
    tail->next=head;

 }
  else{
    tail->next=newnode;
    newnode->next=head;
     head=newnode; 
     }
}
void insertattail(int value){
    node*newnode=new node(value);
    if(head==NULL){
        head=tail=newnode;
        tail->next=head;
        return;
    }
    else{
        tail->next=newnode;
        tail=newnode;
        tail->next=head;
    }
}
void display(){
    if(head==tail){
        cout<<head->data;
        return;
    }
    else{
        cout<<head->data<<"<=>";
node*temp=head->next;
while(temp!=head){
    cout<<temp->data<<"<=>";
    temp=temp->next;
}
    cout<<temp->data<<endl;
}
}
void delhead(){
if(head==NULL){
    cout<<"list is empty";
    return;
}
if(head->next==head){
    delete head;
    head=tail=NULL;
}
else{
 node*temp=head;
 node*j=head;
 while(temp->next!=head){
    temp=temp->next;
 }
  head=head->next;
  temp->next=head;
  j->next=NULL;
  delete j;
}
}
void deltail(){
    if(head==NULL){
        cout<<"empty";
        return;
    }
    if(head->next==head){
        delete head;
        head=tail=NULL;
    }
    else{
        node*temp=head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        node*j=temp->next;
        temp->next->next=NULL;
        tail=temp;
        tail->next=head;
        delete j;
    }
}
};
int main(){
circular ll;
ll.insertathead(6);
ll.insertathead(3);
ll.insertathead(8);
ll.insertathead(4);
ll.insertathead(2);
ll.insertattail(7);
ll.delhead();
ll.deltail();
ll.display();

}
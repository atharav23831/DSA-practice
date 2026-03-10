#include<iostream>
using namespace std;
class node{
public:
int data;
node* next;
node*previous;
 node(int value){
    data=value;
    next=previous=NULL;
 }
};
class doublylist{
public:
node*head;
node*tail;
doublylist(){
    head=tail=NULL;
}
void pushfront(int value){
  node*newnode=new node(value);
  if(head==NULL){
    head=tail=newnode;
    newnode->next=NULL;
    newnode->previous=NULL;
  }
  else{
    newnode->next = head;
head->previous = newnode;
head = newnode;
newnode->previous = NULL;

}
}
void display(){

node*temp=head;
while(temp!=NULL){
cout<<temp->data<<" ";
temp=temp->next;
}
}
void pushback(int value){
node*newnode=new node(value);
node*t=head;
head->previous=NULL;
newnode->next=NULL;
if(head==NULL){
head=newnode;
}
else{
while(t->next!=NULL){
    t=t->next;
}
t->next=newnode;
newnode->previous=t;
tail=newnode;
}

}
void popfront(){
if(head==NULL){
cout<<" list is empty";
return;
}
if(head==tail){
    delete head;
    head=tail=NULL;
    return;
}
else{
   node*temp=head;
   head=head->next;
   head->previous=NULL;
   temp->next=NULL;
   delete temp;
}
}
void popback(){
if(head==NULL){
  cout<<"empty list";
  return;
}
if(head->next==NULL){
  delete head;
  return;
}
else{
node*temp=head;
while (temp->next->next!=NULL){
  temp=temp->next;
}
node*j=temp->next;
j->previous=NULL;
temp->next=NULL;
delete j;


}
}
};
int main(){
doublylist list;
list.pushfront(2);
list.pushfront(3);
list.pushfront(4);
list.pushfront(5);
list.pushfront(6);
list.popfront();
list.popback();
list.display();
return 0;
}
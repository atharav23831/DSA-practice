
#include<iostream>
using namespace std;

struct node {
    int data;
    node* next;   
};
//push front
void push_front(node* &head, int value) {
    node* newnode = new node();   
    newnode->data = value;

    if (head == NULL) {
        newnode->next = NULL;     
        head = newnode;           
    }
    else {
        newnode->next = head;     
        head = newnode;           
    }
}
//push back
void push_back(node*&head,int value){
    node* newnode = new node();
    newnode->data=value;
    if(head==NULL){
     newnode->next=NULL;
     head=newnode;
    }
    else{
        node* temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;
        newnode->next=NULL;
    }
}
// popfront
void popfront(node*&head){
    if(head==NULL){
        cout<<"empty list";
        return;
    }
    else if(head->next==NULL){
        delete head;
        head=NULL;
        return;
    }
    else{
   node*temp=head;
    head=head->next;
    delete temp;
    }
}
void popback(node*&head){
    if(head==NULL){
        cout<<"empty list";
        return;
    }
    else if(head->next==NULL){
        delete head;
        head=NULL;
        return;
    }
    else{
    node*temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    delete temp->next;
    temp->next=NULL;
    }
}
void display(node* head){
    node*temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;

    }
}
void insertion(node*&head,int value,int position){
    node*newnode=new node();
    newnode->data=value;
    node*temp=head;
    for(int i=0;i<position-1;i++){
        temp=temp->next;
    }
  newnode->next=temp->next;
  temp->next=NULL;
  temp->next=newnode;
  
}
int search(node*&head,int value){
    node*temp=head;
    int pos=0;
    while(temp!=NULL){
        if(temp->data==value){
          return pos;
        }
        pos++;
        temp=temp->next;
    }
    return -1;

}
void reverese(node*&head){
node*pre=NULL;
node*curr=head;
node*next=NULL;
while(curr!=NULL){
next=curr->next;
curr->next=pre;
pre=curr;
curr=next;
}
head=pre;
}
int middle(node*&head){
  int count=0;
  node*temp=head;
  while(temp!=NULL){
    temp=temp->next;
    count++;
  }
  if(count%2==0){
   int t=count/2;
   node*a=head;
   for(int i=1;i<t;i++){
    a=a->next;
   }
   return a->data;
  }
  else{
  int k=(count/2)+1;
  node*j=head;
  for(int i=1;i<k;i++){
   j=j->next;
  }
  return j->data;
  }

}
node*mergelist(node*h1,node*h2){
node*result=NULL;
if(h1==NULL) return h2;
if(h2==NULL) return h1;
if(h1->data <=h2->data){
   result=h1;
   result->next=mergelist(h1->next,h2);
}
else{
    result=h2;
    result->next=mergelist(h2->next,h1);
}

return result;

}
int main(){
node*head1=NULL;
push_front(head1,7);
push_front(head1,6);
push_front(head1,5);
push_front(head1,4);
push_front(head1,1);
node*head2=NULL;
push_front(head2,8);
push_front(head2,6);
push_front(head2,5);
push_front(head2,4);
push_front(head2,1);


display(mergelist(head1,head2));
return 0;

}

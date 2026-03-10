#include<iostream>
using namespace std;
struct node{
  int coef;
  int expo;
  node*next;
};
node* createnewnode(int c,int p){
node*newnode=new node();
newnode->coef=c;
newnode->expo=p;
newnode->next=NULL;
return newnode;
}
void insert(node*&head,int c,int p){
    node*newnode=createnewnode( c, p);
    if(head==NULL){
         head=newnode;
    }
    else{
        node*temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;
        newnode->next=NULL;
    }
}
node* add(node*&h1,node*&h2){
    node*result=NULL;
     while(h1!=NULL && h2!=NULL){
        if(h1->expo > h2->expo){
            insert(result,h1->coef,h1->expo);
            h1=h1->next;
        }
        else if(h2->expo >h1->expo){
            insert(result,h2->coef,h2->expo);
            h2=h2->next;
        }
        else{
            int sum=h1->coef+h2->coef;
            insert(result,sum,h1->expo);
            h1=h1->next;
            h2=h2->next;
        }
     }
     while(h1!=NULL){
        insert(result,h1->coef,h1->expo);
        h1=h1->next;
     }
     while(h2!=NULL){
        insert(result,h2->coef,h2->expo);
        h2=h2->next;
     }
return result;

}
node* multiply(node*&h1,node*&h2){
    node* result=NULL;
    node*temp=h1;
    while(temp!=NULL){
            node*t=h2;
         while(t!=NULL){
           int co =(temp->coef)*(t->coef);
           int exp=(temp->expo)+(t->expo);
           t=t->next;
         insert(result,co,exp);
         }
         temp=temp->next;
    }
    return result;
}
void print(node*head){
    node*temp=head;
    while(temp!=NULL){
        cout<<temp->coef<<"x^"<<temp->expo;
        if(temp->next!=NULL){
            cout<<"+";
        }
        temp=temp->next;
    }
}
int main(){
node*p1=NULL;
node*p2=NULL;
insert(p1,7,15);
insert(p1,8,8);
insert(p2,8,7);
insert(p2,7,4);
print(multiply(p1,p2));
}
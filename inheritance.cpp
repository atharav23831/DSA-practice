#include<iostream>
using namespace std;

class A{
public:
string name;
string div;
  A(string name,string div){
this->name=name;
this->div=div;
  }
};
class B:public A{
    public:
int rollno;
B(int rollno,string div,string name):A( name, div){
    this->rollno=rollno;
}
void printinfo(){
    cout<<"name:"<<name<<endl;
    cout<<"div:"<<div<<endl;
    cout<<"roll no:"<<rollno<<endl;
}
};
int main(){
B b1(30,"A","akash");
b1.printinfo();
}
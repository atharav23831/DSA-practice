#include<iostream>
using namespace std;
class parent{
public:
string name;
string sub;
void print(){
    cout<<"parent";
}
};
class child:public parent{
public:
float cgpa;
void print(){
    cout<<"child";
}
};
int main(){
child c1;
c1.print();
}
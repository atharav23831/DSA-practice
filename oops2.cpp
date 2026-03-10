#include<iostream>
#include<string>
using namespace std;
class student{
    public:
string name;
float cgpa;
  student(string n,float c){
name=n;
cgpa=c;
}
void printinfo(){
    cout<<"Name:"<<name<<endl;
    cout<<"cgpa:"<<cgpa<<endl;
}
~student (){
    cout<<"delete";
}
};
int main(){
student s1("atharav",9.05);
s1.printinfo();
}
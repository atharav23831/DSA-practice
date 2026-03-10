#include <iostream>
#include<vector>
#include<string>
using namespace std;
class teacher{
private:
    double sal;
public:
//non parametrized constructor
teacher(){
    dep="it";
}
//parameterized 
teacher(string name,string d,string s){
this->name=name;
dep=d;
sub=s;

}
string name;
string sub;
string dep;
// void salary(double m){
//     sal=m;
// }
// int getinfo(){
//     return sal;
// }
void printinfo(){
    cout<<"name:"<<name<<endl;
    cout<<"dep:"<<dep<<endl;
    cout<<"sub:"<<sub<<endl;

}
};


int main(){
 teacher T1("athaarv","e&tc","c++");
 T1.printinfo();
teacher T2(T1);
 T2.printinfo();
}

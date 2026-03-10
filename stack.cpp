#include<iostream>
#include<vector>
#include<list>
using namespace std;
class stack1{
    vector<int>v;
    public:
    void stack_push(int value){
        v.push_back(value);
    }
    void stack_pop(){
        v.pop_back();
    }
    int stack_top(){
        return v[v.size()-1];
    }
    void stackdisplay(){
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
    }
    bool empty(){
         return (v.size()==0) ; 
        
    }
};
class stack2{
    list<int>l;
    public:
    void push(int value){
       l.push_front(value);
    }
     void pop(){
        l.pop_front();
    }
    int top(){
        return l.front();
    }
    void stackdisplay(){
        while(!l.empty()){
            cout<<l.front()<<" ";
            l.pop_front();
        }
    }
    bool empty(){
         return (l.size()==0) ; 
    }


};

int main(){
    stack2 s;
    s.push(4);
    s.push(5);
    s.push(6);
    cout<<s.top();
    cout<<endl;
    s.stackdisplay();
    cout<<endl;
    

}
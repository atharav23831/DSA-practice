#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<char> s;
    int n;
    cin >> n;

    char arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    for(int i = 0; i < n; i++){
        if(arr[i] == '(' || arr[i] == '{' || arr[i] == '['){
            s.push(arr[i]);
        }
        else {
            if(s.empty()){
                cout << "invalid string";
                return 0;
            }

            char top = s.top();
            if((arr[i] == ')' && top == '(') ||
               (arr[i] == '}' && top == '{') ||
               (arr[i] == ']' && top == '[')) 
            {
                s.pop();
            }
            else {
                cout << "invalid string";
                return 0;
            }
        }
    }32\
    if(s.empty()){
        cout << "valid string";
    }
    else{
        cout << "invalid string";
    }
}

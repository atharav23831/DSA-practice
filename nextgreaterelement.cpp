#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<int>v(n);
    vector<int>ans(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    stack<int>s;
    for(int i=n-1;i>=0;i--){
        while(s.size()>0 && s.top()<=v[i]){
            s.pop();
        }
        if(s.empty()){
            ans[i]=-1;
        }
        else{
            ans[i]=s.top();
        }
        s.push(v[i]);
    }
    
    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
    
}

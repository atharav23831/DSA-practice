#include<iostream>
#include<vector>
#include<stack>
using namespace std;
vector<int>ans(int arr[],int n){
stack<int>s;
vector<int>k(n,0);
for(int i=0;i<n;i++){
    while(!s.empty() && arr[s.top()]<=arr[i]){
        s.pop();
    }
    if(s.empty()){
     k[i]=i+1;
    }
    else{
        k[i]=i-s.top();
    }
    s.push(i);
}
  return k;
}


int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int>result=ans(arr,n);
    for(int i=0;i<n;i++){
        cout<<result[i]<<" ";
    }
    
}
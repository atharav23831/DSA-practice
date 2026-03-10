#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
int arr[]={1,3,2,5};
int n=sizeof(arr)/sizeof(arr[0]);
vector<int>prefix(n);
vector<int>sufix(n);
prefix[0]=1;
sufix[n-1]=1;

for(int i=1;i<n;i++){
    prefix[i]=prefix[i-1]*arr[i-1];
}
for(int i=n-2;i>=0;i--){
    sufix[i]=sufix[i+1]*arr[i+1];
}
for(int i=0;i<n;i++){
    arr[i]=prefix[i]*sufix[i];
    cout<<arr[i]<<" ";
}

}



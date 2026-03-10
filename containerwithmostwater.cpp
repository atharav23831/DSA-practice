#include<iostream>
using namespace std;
int main(){
    int mxwater=0;
    int arr[9]={1,8,6,2,5,4,8,3,7};
    int n=9;
    int width;
    int area;
    for(int i=0;i<n;i++){
        
        for(int j=i+1;j<n;j++){
               width=j-i;
               area=width*min(arr[i],arr[j]);
               mxwater=max(area,mxwater);
        }
    }
    cout<<mxwater;
}
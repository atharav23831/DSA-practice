#include<iostream>
#include<vector>
using namespace std;
void sorting(int arr[],int n){
for(int i=1;i<n;i++){
     int curr=i;
     int prev=i-1;
     while(prev>=0  && arr[curr]<arr[prev]){
         arr[prev+1]=arr[prev];
         prev--;
     }
     arr[prev+1]=arr[curr];
}
}
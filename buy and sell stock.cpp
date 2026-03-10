#include<iostream>
using namespace std;
int main(){
int arr[5]={7,3,1,4,6};
int profit=0;
int bestbuy=arr[0];
int y;
for(int i=1;i<5;i++){
    if(arr[i]>bestbuy){
        y=(arr[i]-bestbuy);
        profit=max(profit,y);
}
    bestbuy=min(bestbuy,arr[i]);
}
cout<<profit;
}
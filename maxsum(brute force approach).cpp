#include<iostream>
#include<climits>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n];
int maxsum= INT_MIN;
for(int i=0;i<n;i++){
cin>>arr[i];
}
int currentsum=0;
for(int sta=0;sta<n;sta++){
    int currentsum=0;
    for(int end=sta;end<n;end++){
        currentsum=currentsum+arr[end];
  maxsum=max(maxsum,currentsum);
    }

}
cout<<maxsum;
}
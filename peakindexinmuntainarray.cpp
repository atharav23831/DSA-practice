#include<iostream>
#include<vector>
using namespace std;
int pi(vector<int>&nums,int st,int end){
  int n=nums.size();
  while(st<=end){
   int mid=st+(end-st)/2;
   if(nums[mid-1]<nums[mid] && nums[mid]>nums[mid+1]){
    return mid;
   }
   if(nums[mid]>nums[mid-1]){
    st=mid+1;
   }
   else{
    end=mid-1;
   }
  }
  return -1;
}
int main(){
    vector<int>nums={2,3,4,5,3,2,1};
    int n=nums.size();
    cout<<pi(nums,0,n-1);
}
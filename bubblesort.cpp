
#include<iostream>
#include<vector>
using namespace std;
vector<int>sorting(vector<int>&nums){
    int n=nums.size();
   for(int i=0;i<n;i++){
     for(int j=i+1;j<n;j++){
        if(nums[i]>nums[j]){
        swap(nums[i],nums[j]);
        }
     }
   }
   return nums;
}
int main(){
    vector<int>nums={4,1,5,6,0,6};
    int n=nums.size();
    sorting(nums);
    for(int i=0;i<n;i++){
        cout<<nums[i]<<" ";
    }
}

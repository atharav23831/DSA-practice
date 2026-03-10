#include<iostream>
#include<vector>
#include<climits>
using namespace std;
vector<int>sorting(vector<int>&nums){
    int n=nums.size();
    int minindex;
    for(int  i=0;i<n-1;i++){
       int small= INT_MAX;
        for(int j=i;j<n;j++){
            if(nums[j]<small){
                small=nums[j];
                minindex=j;
            }
        }
        swap(nums[i],nums[minindex]);
    }
    return nums;
}
void print(vector<int>nums){
    int n=nums.size();
    for(int i=0;i<n;i++){
        cout<<nums[i]<<" ";
    }
}
int main(){
    vector<int>nums={4,2,5,1,8,3};
    sorting(nums);
    print(nums);
}

#include<iostream>
#include<vector>
using namespace std;
bool valid(vector<int>&nums,int m,int n,int maxp){
    int stu=1;
    int pages=0;
    for(int i=0;i<n;i++){
        if(nums[i]>maxp){
            return false;
        }
        if(pages+nums[i]<=maxp){
            pages=pages+nums[i];
        }
        else{
            pages=nums[i];
            stu++;
        }
    }
    return stu>m?false:true;
}
int book(vector<int>nums,int m,int n){
int st=0;int sum=0;
int mid;
int ans;
for(int i=0;i<n;i++){
    sum=sum+nums[i];
}
int end=sum;
while(st<=end){
     mid=st+(end-st)/2;
    if(valid(nums,3,4,mid)){
        ans=mid;
        end=mid-1;
    }
    else{
        st=mid+1;
    }
}
return ans;
}
int main(){
    vector<int>nums={1,2,3,1};
    int m=3;
    cout<<book(nums,3,4);
}

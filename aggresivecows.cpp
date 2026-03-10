#include<iostream>
#include<vector>
#include<climits>
using namespace std;
bool isvalid(vector<int>&nums,int n,int m,int mindist){
   int cows=1;
   int lastcowloac=nums[0];
   for(int i=1;i<n;i++){
        if(nums[i]-lastcowloac>=mindist){
            lastcowloac=nums[i];
            cows++;
        }
        if(cows==m) {
            return true;
        }
   }
   return false;
}
int cows(vector<int>&nums,int n,int m){
    int mina=nums[0];
    int maxa=nums[0];
    int mid;
    int ans;
    for(int i=0;i<n;i++){
        mina=min(mina,nums[i]);
    }
    for(int i=0;i<n;i++){
        maxa=max(maxa,nums[i]);
    }
    int range=maxa-mina;
    int st=1;
    int end=range;
    while(st<=end){
   mid=st+(end-st)/2;
   if(isvalid(nums,5,3,mid)){
    ans=mid;
    st=mid+1;
   }
   else{
   end=mid-1;
   }
}
return ans;
}
int main(){
    vector<int>nums={1,3,4,5,6};
    int m=3;
    cout<<cows(nums,5,3);
}
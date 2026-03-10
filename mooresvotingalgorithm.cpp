#include<iostream>
#include<vector>
using namespace std;
int mmoores(vector<int>nums){
int fre=0,ans=0;
for(int i=0;i<nums.size();i++){
if(fre==0){
    ans=nums[i];
}
if(ans==nums[i]){
    fre++;
}
else{
    fre--;
    ans=nums[i];
}
}
return ans;
}
int main(){
vector<int>nums={1,2,2,2,2,3};
cout<<mmoores(nums);
}
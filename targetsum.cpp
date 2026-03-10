// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
// int n;
// cin>>n;
// int target;
// cin>>target;
// int arr[n];
// for(int i=0;i<n;i++){
// cin>>arr[i];
// }
// vector<int>nums;
// for(int i=0;i<n;i++){
// for(int j=i+1;j<n;j++){
//     if(arr[i]+arr[j]==target){
//         nums.push_back(i);
//         nums.push_back(j);
//     }
// }
// }
// for(int x:nums){
//     cout<<x<<" ";
// }
// }
// #include<iostream>
// #include<vector>
// using namespace std;
// vector<int>sumpairs(vector<int>nums,int target){
//     vector<int>ans;
//     int n=nums.size();
// for(int i=0;i<n;i++){
//     for(int j=i+1;j<n;j++){
//         if(nums[i]+nums[j]==target){
//    ans.push_back(i);
//    ans.push_back(j);
//         }
//     }
// }
// for(int x:ans){
//     cout<<x<<" ";
// }
// }
// int main(){
// vector<int>nums={1,2,3,4,5,0};
// int target;
// cin>>target;
// sumpairs(nums,target);
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int target;
//     cout<<"enter target value :";
//     cin>>target;
// int arra[5]={1,2,3,4,5};
// int n=sizeof(arra)/sizeof(arra[0]);
// int i=0;
// int j=n-1;
// while(i<j){
// int ps=arra[i]+arra[j];
// if(ps<target){
//     i++;
// }
// else if(ps>target){
//     j--;
// }
// else{
//     cout<<i<<" "<<j;
// }
// }
// }
#include<iostream>
#include<vector>
using namespace std;
vector<int>sumpair(vector<int>num,int target){
vector<int>ans;
int n=num.size();
int i=0;
int j=n-1;
while(i<j){
int ps=num[i]+num[j];
if(ps>target){
    j--;
}
else if(ps<target){
    i++;
}
else{
    ans.push_back(i);
    ans.push_back(j); 
    break;
}
}
return ans;
}
int main(){
vector<int>num={1,2,3,4,5,6};
int target=11;
vector<int>ans=sumpair(num,target);
cout<<ans[0]<<" "<<ans[1];
}
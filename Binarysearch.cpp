// // #include<iostream>
// // using namespace std;
// // int main(){
// // int arr[]={1,4,5,7,8,9};
// // int target=8;
// // int n=sizeof(arr)/sizeof(arr[0]);
// // int st=0;
// // int end=n-1;
// // while(st<=end){
// // int mid= (st+end)/2;
// // if(arr[mid]<target){
// // st=mid+1;
// // }
// // else if(arr[mid]>target){
// //     end=mid-1;
// // }
// // else{
// //     cout<<arr[mid];
// //     break;
// // }

// // }

// // }
// #include<iostream>
// using namespace std;
// int bs(int st,int end,int target,int arr[]){
//    if(st>end){
//     return -1;
//    }
//     int mid=st+ (end-st)/2;
//     if(arr[mid]<target){
//         bs(mid+1,end, target, arr);
//     }
//     else if(arr[mid]>target){
//         bs(st,mid-1, target, arr);
//     }
//     else{
//     return mid;
//    }
// }

// int main(){
//     int arr[]={1,3,5,7,8};
//     int n=sizeof(arr)/sizeof(arr[0]);
//     int target=8;
//     cout<< bs(0,n-1,target,arr);
// }
#include<iostream>
#include<vector>
using namespace std;
int bs(int st,int end,int target,vector<int>&nums){
int n=nums.size();
while(st<=end){
int mid=st+(end-st)/2;
if(nums[mid]==target){
    return mid;
}
if(nums[st]<=nums[mid]){
   if(nums[st]<=target   && target<nums[mid]){
      end=mid-1;
   }
   else{
    st=mid+1;
   }
}
else{
    if(nums[mid]<target && target<=nums[end]){
st=mid+1;
    }
    else{
        end=mid-1;
    }
}

}
return -1;

}
int main(){
vector<int>nums={4,1,2,3,5,6,7};
int n=nums.size();
cout<<bs(0,n-1,4,nums);
}
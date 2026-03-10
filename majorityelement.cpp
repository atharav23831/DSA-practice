// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
// vector<int>num={1,2,3,3,3};
// int n=num.size();
// for(int x:num){
// int count=0;
// for(int y:num){
// if(x==y){
//     count++;
// }
// }
// if(count>(n/2)){
//     cout<<x;
//     break;
// }
// }
// }
#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int>num={1,2,2,3,3,3,3,3};
int n=num.size();
int fre=1;
int ans=num[0];
for(int i=1;i<n;i++){
if(num[i]==num[i-1]){
   fre++;
}
else {
    fre=1;
    ans=num[i];
}
if(fre>(n/2)){
    cout<<num[i];
}
}
}
#include<iostream>
using namespace std;
// int main(){
// int n;
// cin>>n;
// int arr[n];
// for(int i=0;i<n;i++){
//    cin>>arr[i];
// }
// int hash[15]={0};
// for(int i=0;i<n;i++){
//     hash[arr[i]]+=1;
// }
// int q;
// cin>>q;
// while(q--){
//     int num;
//     cin>>num;
//    cout<< hash[num];
   
// }
// }
int main(){
    int n;
    cin>>n;
    char arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
int hash[28]={0};
for(int i=0;i<n;i++){
    hash[arr[i]-'a']+=1 ;
}
int q;
cin>>q;
for(int i=0;i<q;i++){
    char ch;
    cin>>ch;
   cout<< hash[ch-'a'];
}

}
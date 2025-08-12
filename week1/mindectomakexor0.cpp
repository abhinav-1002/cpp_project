#include <iostream>
using namespace std;

// ============================BRUTE FORCE==================
// int getCurrAns(int arr[],int i,int n){
//     int xorExceptI=0;
//     for(int j=0;j<n;j++){
//         if(i!=j){
//             xorExceptI^=arr[j];
//         }
//     }
//     if(arr[i]==xorExceptI)
//     return 0;
//     else if(arr[i]<xorExceptI)
//     return -1;
//     else
//     return arr[i]-xorExceptI;
// }
// int main(){
//     int n=3;
//     // int arr[]={3,2,7,15,8};
//     int arr[]={8,3,6};
//     int mx=INT32_MAX,temp=0;
//     for(int i=0;i<n;i++){
//         int cAns=getCurrAns(arr,i,n);
//         if((cAns<mx) && cAns!=-1){
//             temp=1;
//             mx=cAns;
//         }
//     }
//     if(temp==1)
//     cout<<mx<<endl;
//     else
//     cout<<-1;
//     return 0;
// }

// ===========================OPTIMISED=======================
int getCurrAns(int arr[],int i,int n,int allxor){
    int xorExceptI=0;
    xorExceptI=allxor^arr[i];
    if(arr[i]==xorExceptI)
    return 0;
    else if(arr[i]<xorExceptI)
    return -1;
    else
    return arr[i]-xorExceptI;
}
int main(){
    int n=3;
    // int arr[]={3,2,7,15,8};
    int arr[]={8,3,6};
    int mx=INT32_MAX,temp=0;
    int allxor=0;

    for(int k=0;k<n;k++)
    allxor^=arr[k];
        

    for(int i=0;i<n;i++){
        int cAns=getCurrAns(arr,i,n,allxor);
        if((cAns<mx) && cAns!=-1){
            temp=1;
            mx=cAns;
        }
    }
    if(temp==1)
    cout<<mx<<endl;
    else
    cout<<-1;

    return 0;
}
// Sliding window protocol (used if something is repeating )
#include <climits>

#include <bits/stdc++.h>
using namespace std;

int maxSubarraySum(int arr[],int n,int k){
    int mx=INT_MIN,s=0,si,ei;

    for(int i=0;i<k;i++)
    s+=arr[i];

    int i=0,j=k;
    while(j<n){
        s=s-arr[i]+arr[j];
        i++;
        j++;
        if(s>mx){
            si=i;
            ei=j-1;
            mx=s;
        }
    }
    cout<<"Subarray is present from "<<si<<" to "<<ei<<endl;;
    return mx;

}


int main(){
    int arr[]={-3,8,12,4,9,6,10,-3,5};
    // int arr[]={3,1,2,4,6,5};
    int n=sizeof(arr)/sizeof(int);
    int k=4;
    // int k=3;

    int s=maxSubarraySum(arr,n,k);

    cout<<"The maximum sum of subarray is "<<s;
    return 0;
}
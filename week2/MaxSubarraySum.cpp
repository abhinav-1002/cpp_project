// Kadane's Algorithm   

#include<limits.h>
#include <iostream>
using namespace std;

int maximumSubarraySum(int arr[],int n){
    int ans=INT_MIN,ts=0;
    for(int i=0;i<n;i++){
        ts+=arr[i];
    
        if(ts>ans)
        ans=ts;
        if(ts<0)
        ts=0;
    }

    return ans;
}


int main(){
    // int arr[]={-3,5,-4,2,1,9,16,-33,8,12};
    int arr[]={-3,4,7,34,-12,5,-8,9,10};
    int n = sizeof(arr)/sizeof(int);

    int ans=maximumSubarraySum(arr,n);
    cout<<"Maximum subarray sum is "<<ans;

    return 0;
}
// two pointers (sorted array)

#include <bits/stdc++.h>
using namespace std;


bool targetSum(int arr[],int n,int target){
    sort(arr,arr+n);
    int i=0,j=n-1;
    while(i<j){
        if(arr[i]+arr[j]==target)
        return true;
        else if(arr[i]+arr[j]<target)
        i++;
        else
        j--;
    }
    return false;
}


int main(){
    int arr[]={3,-4,5,8,15,12};
    int n=sizeof(arr)/sizeof(int);
    int target=13;
    cout<<boolalpha<<targetSum(arr,n,target);
    return 0;
}
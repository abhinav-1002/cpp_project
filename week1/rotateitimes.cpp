#include <iostream>
using namespace std;

void rev(int arr[],int i,int j){
    while(i<j){
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        i++;
        j--;
    }
}

int main(){
    int arr[]={3,2,1,8,9,2};
    int n=sizeof(arr)/sizeof(int);
    int i=2;

    rev(arr,0,n-1);
    rev(arr,n-i,n-1);

    for(int i=0;i<n;i++)
    cout<<arr[i]<<" ";
}
#include <iostream>
using namespace std;

int main(){
    int arr1[]={3,8,12,13,17,20,22,44,800};
    int arr2[]={-3,-1,0,9,15,18,38};
    int n1=9,n2=7;
    int n3=n1+n2;
    int ans[n3];
    int i=0,j=0,k=0;

    while(i<n1 && j<n2){
        if(arr1[i]<arr2[j]){
            // ans[k]=arr1[i];
            // k++;
            // i++;
            ans[k++]=arr1[i++];
        }
        else{
            // ans[k]=arr2[j];
            // k++;
            // j++;
            ans[k++]=arr2[j++];
        }
    }

    if(i<n1){
        while(i<n1)
        ans[k++]=arr1[i++];
    }
    else{
        while(j<n2)
        ans[k++]=arr2[j++];
    }

    for(int l=0;l<n3;l++)
    cout<<ans[l]<<" ";

    return 0;
}
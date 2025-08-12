#include<bits/stdc++.h>
#include<algorithm>
using namespace std;

int main(){
    int n;
    cout<<"Enter number of elements in the array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of array (space separated): ";
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    cout<<"To find the kth largest, define k: ";
    int k;
    cin>>k;
    sort(arr,arr+n);
    cout<<"Kth largest element is: "<<arr[k-1];
    
    return 0;

}
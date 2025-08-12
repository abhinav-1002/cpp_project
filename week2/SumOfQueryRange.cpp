#include <iostream>
using namespace std;

int main(){
    int arr[]={-3,8,4,2,-5,0,-8,17,18,-3};
    int queries[4][2]={{1,3},{2,8},{3,6},{4,8}};
    int n=sizeof(arr)/sizeof(n);
    int rows=sizeof(queries)/sizeof(queries[0]);

    
    int ps[n];
    for(int i=0;i<n;i++){
        if(i==0)
        ps[i]=arr[i];
        ps[i]=ps[i-1]+arr[i];
    }

    for(int i=0;i<rows;i++){
        int si=queries[i][0];
        int ei=queries[i][1];

        int sum=ps[ei]-ps[si-1];
        cout<<sum<<" ";
    }
    return 0;
}
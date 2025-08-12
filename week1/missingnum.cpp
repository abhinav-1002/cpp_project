#include <iostream>
using namespace std;

int main(){
    int n = 10;
    int arr[] = {5,1,8,10,9,3,2,4,7};
    
    int missingnum=0;
    for(int i=1;i<=n;i++)
    missingnum^=i;
    for(int i=0;i<n-1;i++)
    missingnum^=arr[i];

    cout<<missingnum;
    
    return 0;
}
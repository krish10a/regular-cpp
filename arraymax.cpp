#include <bits/stdc++.h>
using namespace std;

void secmax(int n, int arr[]){
    int max,secmax,thirdmax;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(arr[i]<arr[j]){
                break;
            }
        }
        max=arr[i];
        cout<<"max is "<<max;
        return;
    }
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    secmax(n,arr);

    return 0;
}
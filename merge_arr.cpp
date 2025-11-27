#include <iostream>
using namespace std;

int main() {
    int arr1[]={1,2,3,4,5};
    int arr2[]={6,7,8,9,10};
    int siz1=sizeof(arr1)/sizeof(int);
    int siz2=sizeof(arr2)/sizeof(int);
    int ans[siz1+siz2];

    

    for(int i=0;i<siz1+siz2;i++){
        if(i>=siz1){
            ans[i]=arr2[i-siz1];
        } else{
            ans[i]=arr1[i];
        }
        printf("%d ",ans[i]);
    }    

    return 0;
}
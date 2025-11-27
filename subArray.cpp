#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr= {1,2,3};
    int n=arr.size();
    int sum=0;
    int s=0,e=0;
    while(s<=arr.size() && e<=arr.size()){
        sum+=arr[e];
        
    }



    // for(int i=0;i<n;i++){
    //     for(int j=i;j<n;j++){
    //         sum+=arr[j];
    //         // for(int k=i;k<=j;k++){
    //             //     sum+=arr[k];
    //             // }
    //             cout<<sum;
    //             cout<<"\n";
    //         }
    //         sum=0;
    // }

    return 0;
}


// 1
// 12
// 123
// 2
// 23
// 3
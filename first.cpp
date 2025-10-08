#include <iostream>
using namespace std;

void reverseint(int x){
    string rev;
    int i=0;
    while(x){
        rev[i]=x%10;
        x/=10;
        i++;
    }
    cout<<rev<<"\n";
}


int main() {
    int x;
    cin>>x;

    reverseint(x);


    return 0;
}
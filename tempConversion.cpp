#include <iostream>
using namespace std;

void tempConv(float c){
    float f= (c*(9.0/5.0))+32;
    cout<<f;
}

int main() {
    float c;
    cin>>c;
    tempConv(c);

    return 0;
}
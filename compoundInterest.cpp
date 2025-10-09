#include <iostream>
#include <cmath>
using namespace std;

void compInt(float p, float r, int t){
    float ci = p*pow((1+(r/100.0)),t);
    cout<<ci;
}

int main() {
    int t;
    float p, r;
    cin>>p>>r>>t;

    compInt(p,r,t);
    
    return 0;
}
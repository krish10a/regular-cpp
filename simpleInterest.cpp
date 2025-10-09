#include <iostream>
using namespace std;

void simpleInt(int p, int r, int t){
    float si = (p*r*t)/100.0;
    cout<<si;
}

int main() {
    int p,r,t;
    cin >> p>>r>>t;
    simpleInt(p,r,t);
    
    return 0;
}
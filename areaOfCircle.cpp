#include <iostream>
using namespace std;
#define PI 3.14 

void areaCircle(int r){
    int area = PI * r * r;
    cout<<area;
}

int main() {
    int radius;
    cin>>radius;

    areaCircle(radius);

    return 0;
}
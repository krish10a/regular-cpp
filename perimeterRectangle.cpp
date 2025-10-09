#include <iostream>
using namespace std;

void periRect(int l, int b){
    float perimeter = 2* (l+ b);
    cout<<perimeter;
}

int main() {
    float l, b;
    cin>>l>>b;
    periRect(l,b);

    return 0;
}
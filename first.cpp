#include <iostream>
using namespace std;



int main() {

    int b = 20;
    void *p2 = &b;
    int arr[5] = {10,20,30,40,50};
    int *p = arr;
    int *q = &p;
    cout<< p<<endl;
    cout<<*++p<<endl;

    return 0;
}
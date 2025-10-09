#include <iostream>
using namespace std;

int maxx(int a, int b, int c){
    int max=(a>b)?((a>c)?a:c):(b>c)?b:c;
    return max;
}

int secmax(int a, int b, int c){
    int sexmax; 
    if(a>b && a<c){return a;}
    if(b>a && b<c){return b;}
    if(c>b && c<a){return c;}
}

int main() {
    int a,b,c;
    cin>>a>>b>>c;

    cout<<"sec max is "<<secmax(a,b,c)<<"\n";
    return 0;
}
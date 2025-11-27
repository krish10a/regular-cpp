#include<bits/stdc++.h>
using namespace std;

struct s1{
    int a;
    string b;
    char c;
};

union s2 {
    int d;
    char f;
};

enum days {
    sun,
    mon,
    tue,
    wed,
    thurs,
    fri,
    sat

};

int main(){
    s1 sx;
    sx.a = 25;
    sx.b = "hello";
    sx.c = 'a';

    s2 ex;
    ex.d = 55;


    return 0;
}
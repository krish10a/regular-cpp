#include <bits/stdc++.h>
using namespace std;

class tree{
public:
    int data;
    tree* left;
    tree* right;

    tree(int d){
        this->data= d;
        this->left= nullptr;
        this->right = nullptr;
    }
};

struct tree{
    int data;
    tree* left;
    tree* right;

    tree(int d){
        this->data = d;
        this->left=nullptr;
        this->right = nullptr;
    }

};

int main(){
    tree* head = new tree(12);
    cout<<head->data<<endl;

    return 0;
}
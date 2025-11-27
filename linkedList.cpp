#include <iostream>
using namespace std;

class linkedList {
public:
    int data;
    linkedList* next;

    linkedList(int d){
        this->data = d;
        this->next = nullptr;
    }
};

int main() {

    linkedList* l1 = new linkedList(10);
    linkedList* l2 = new linkedList(20);
    linkedList* l3 = new linkedList(30);
    linkedList* l4 = new linkedList(40);
    linkedList* l5 = new linkedList(50);
    linkedList* l6 = new linkedList(60);
    linkedList* l7 = new linkedList(70);
    linkedList* useless = l1;

    // useless->next = l1;
    l1->next= l2;
    l2->next = l3;
    l3->next = l4;

    // while(useless!=nullptr){
    //     cout<<useless->data<<" "<<useless->next<<endl;
    //     useless = useless -> next;
    // }
    // useless = l1;

    // while(useless!=nullptr){
    //     cout<<useless->data<<" "<<useless->next<<endl;
    //     useless = useless -> next;
    // }
    // useless = l1;

    linkedList* ln = new linkedList(69);

    while(useless->next!=nullptr){
        useless = useless -> next;
    }
    useless->next = ln;
    useless = l1;

    while(useless!=nullptr){
        cout<<useless->data<<" "<<useless->next<<endl;
        useless = useless -> next;
    }
    useless = l1;


    return 0;
}
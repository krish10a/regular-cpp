#include <bits/stdc++.h>
using namespace std;

class Node {
    public:
    int data;
    Node* next;
    Node* prev;
        Node (int d){
            this->data = d;
            this->next = NULL;
            this->prev = NULL;
        }
};

Node* insertatstart(int d, Node* head){
    Node* st = new Node(d);

    st->next = head;
    st->prev = nullptr;
    head->prev = st;
    Node* newh = st;
    return newh;
}

void printtNode(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->prev<<" "<<temp->data<<" "<< temp->next<<endl;
        temp = temp->next;
    }
}


int main(){
    Node* n1 =new Node(1);
    Node* n2 = new Node(2);
    Node* n3 = new Node(3);
    Node* n4 = new Node(4);

    n1->next = n2;
    n2->next = n3;
    n2->prev = n1;
    n3->next = n4;
    n3->prev = n2;
    n4->next = NULL;
    n4->prev = n3;

    Node* head = n1;

    int d = 56;
    Node* nh = insertatstart(d, head);
    printtNode(nh);    

    return 0;
}
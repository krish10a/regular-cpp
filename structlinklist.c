#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode* next;
};

struct ListNode* ins(struct ListNode* head, int v){
    struct ListNode* temp = head;
    while(temp->next){
        temp = temp->next;
    };
    struct ListNode* newnode = (struct ListNode*)malloc(sizeof(struct ListNode));
    temp->next = newnode;
    newnode->val = v;
    newnode->next = NULL;
    return head;
}

void pri(struct ListNode* head){
    while(head){
        // cout<<head->val<<" "<<"->"<<" ";
        printf("%d -> ", head->val);
        head = head->next;
    }
}

int main() {
    int v = 69;
    
    struct ListNode* n1 = (struct ListNode*)malloc(sizeof(struct ListNode));
    struct ListNode* n2 = (struct ListNode*)malloc(sizeof(struct ListNode));
    struct ListNode* n3 = (struct ListNode*)malloc(sizeof(struct ListNode));
    struct ListNode* n4 = (struct ListNode*)malloc(sizeof(struct ListNode));
    struct ListNode* n5 = (struct ListNode*)malloc(sizeof(struct ListNode));
    
    n1->val = 1;
    n2->val = 2;
    n3->val = 3;
    n4->val = 4;
    n5->val = 5;
    
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = NULL;
    
    struct ListNode* head = n1;

    
    
    ins(head, v);
    pri(head);

    return 0;
}
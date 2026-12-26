#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;

    node(int val){
        data = val;
        next = NULL;
    }
};

void InsertAtTail(node* &head,int val){
    node* n = new node(val);
    if(head == NULL){
        head = n;
        return;
    }
    node* temp=head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = n;
}

void display(node* head){
    node*temp = head;
    while(temp!= NULL){
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}

void k_append(node* &head, int k) {
    if(head == NULL || k <= 0) {
        return;
    }
    node* temp = head;
    node* newhead;
    node* newtail;
    node* tail = head;
    int len = 1;
    while(tail->next != NULL) {
        tail = tail->next;
        len++;
    }
    k = k % len;
    if(k == 0) {
        return;
    }
    int count = 1;
    while(count < k) {
        temp = temp->next;
        count++;
    }
    newtail = temp;
    newhead = temp->next;
    newtail->next = NULL;
    tail->next = head;
    head = newhead;
}

int main(){
    node* head = NULL;
    InsertAtTail(head,1);
    InsertAtTail(head,2);
    InsertAtTail(head,3);
    InsertAtTail(head,4);
    InsertAtTail(head,5);
    InsertAtTail(head,6);
    k_append(head,3);
    display(head);
    return 0;
}
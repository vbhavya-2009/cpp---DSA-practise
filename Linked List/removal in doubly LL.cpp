#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* prev;
    node* next;

    node(int val){
        data = val;
        prev = NULL;
        next = NULL;
    }
};

void InsertAtHead(node* &head,int val){
    node* n = new node(val);
    if(head !=NULL){
        head->prev = n;
    }
    n->next = head;
    head = n;
}

void InsertAtTail(node* &head,int val){
    node* n = new node(val);
    node* temp = head;
    if(head ==NULL){
        InsertAtHead(head,val);
        return;
    }
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = n;
    n->prev = temp;
}

void display(node* head){
    node *temp = head;
    while(temp!= NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

void removeNode(node* &head, int pos) {
    if(head == NULL || pos <= 0) {
        return;
    }
    node* temp = head;
    int count = 1;
    while(count != pos && temp != NULL) {
        temp = temp->next;
        count++;
    }
    if(temp == NULL) {
        return;
    }

    if(temp->prev != NULL) {
        temp->prev->next = temp->next;
    }
    else {
        head = temp->next;
    }
    if(temp->next != NULL) {
        temp->next->prev = temp->prev;
    }
    delete temp;
}

int main() {
    node* head = NULL;
    InsertAtTail(head,1);
    InsertAtTail(head,2);
    InsertAtTail(head,3);
    InsertAtTail(head,4);
    removeNode(head,1);
    display(head);
}
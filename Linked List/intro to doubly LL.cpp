#include<iostream>
using namespace std;

class node{
    public :
    int data;
    node* next;
    node* prev;

    node(int val) {
        data = val;
        prev = NULL;
        next = NULL;
    }
};

void InsertAtHead(node* &head,int val){
    node* n= new node(val);
    if(head!= NULL){
   head->prev = n; }
   n->next = head;
   head = n;
}

void InsertAtTail(node* &head,int val){
    node* n = new node(val);
    if(head == NULL){
        InsertAtHead(head,val);
        return;
    }
    node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = n;
    n->prev = temp;
}

void display(node* head){
    node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp= temp->next;
    }
    cout<<endl;
}

int main() {
    node* head = NULL;
    InsertAtTail(head,1);
    InsertAtTail(head,2);
    InsertAtTail(head,3);
    InsertAtTail(head,4);
    display(head);
    return 0;
}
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
    node *n = new node(val);
    if(head == NULL){
        head = n;
        return;
    }
    node *temp=head;
    while(temp->next != NULL){
        temp =temp->next;
    }
    temp->next =n;
}
// iterative
node* reverse(node* head){
    node *curr=head, *prev =NULL, *nxt;
    while(curr != NULL){
        nxt = curr->next;
        curr->next = prev;

        prev = curr;
        curr=nxt;
    }
    return prev;
}
// recursive
node* reverseRecursive(node* head){
    if(head->next == NULL || head == NULL){
        return head;
    }
    node* newhead = reverseRecursive(head->next);
    head->next->next = head;
    head->next=NULL;
    return newhead;
}

void display(node* head){
    node* temp = head;
    while(temp!= NULL){
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}

int main() {
    node* head =NULL;
    InsertAtTail(head,1);
    InsertAtTail(head,2);
    InsertAtTail(head,3);
    InsertAtTail(head,4);
    node* newhead2 = reverseRecursive(head); // recursive
    display(newhead2);
    node* newhead1 = reverse(newhead2); //iterative
    display(newhead1);
    return 0;
}
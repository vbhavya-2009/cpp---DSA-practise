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
    node*temp=head;
    if(head == NULL){
        head = n;
        return;
    }
    while(temp->next!=NULL){
        temp = temp->next;
    }
    temp->next = n;
}

void display(node* head){
    node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
}

node* merge(node* &head1, node* &head2){
    if(head1 == NULL){
        return head2;
    }
    if(head2 == NULL){
        return head1;
    }
    node* dummy = new node(-1);
    node *p1= head1,*p2= head2,*p3 = dummy;
    while(p1!=NULL && p2!=NULL){
        if(p1->data<=p2->data){
            p3->next = p1;
            p1=p1->next;
            p3 = p3->next;
        }
        else{
            p3->next = p2;
            p2=p2->next;
            p3=p3->next;
        }
    }
    while(p1!=NULL){
        p3->next = p1;
        p1 = p1->next;
        p3 = p3->next;
    }
     while(p2!=NULL){
        p3->next = p2;
        p2 = p2->next;
        p3 = p3->next;
    }
    node* newhead = dummy->next;
    return newhead;
    delete dummy;
}
// 2 LL's are already sorted seperately
int main(){
    node* head1 = NULL,*head2=NULL;
    InsertAtTail(head1,1);
    InsertAtTail(head1,4);
    InsertAtTail(head1,5);
    InsertAtTail(head1,7);
    InsertAtTail(head2,2);
    InsertAtTail(head2,3);
    InsertAtTail(head2,9);
    node* newhead = merge(head1,head2);
    display(newhead);
    return 0;
}
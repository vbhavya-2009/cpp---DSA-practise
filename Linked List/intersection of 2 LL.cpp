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

void intersection(node* head1,node* head2){
    if(head1==NULL || head2==NULL ){
        return;
    }
    node *temp1 = head1, *temp2 = head2;
    while(temp1!=NULL){
        while(temp2!=NULL){
            if(temp1->data == temp2->data){
                cout<<temp1->data<<" ";
            }
            temp2 = temp2->next;
        }
        temp1 = temp1->next;
        temp2 = head2;
    }
    cout<<endl;
}

int main(){
    node* head1 = NULL,*head2=NULL;
    InsertAtTail(head1,1);
    InsertAtTail(head1,2);
    InsertAtTail(head1,3);
    InsertAtTail(head1,4);
    InsertAtTail(head2,3);
    InsertAtTail(head2,4);
    InsertAtTail(head2,5);
    intersection(head1,head2);
    // display(head1);
    // display(head2);
    return 0;
}
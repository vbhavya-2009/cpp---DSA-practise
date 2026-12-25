#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;

    node(int val) {
        data = val;
        next = NULL;
    }
};

void InsertAtTail(node* &head,int val){
     node* n= new node(val);
    if(head == NULL){
        head = n;
        return ;
    }
    node*temp= head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = n;
}

void display(node* head){
    node *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp =temp->next;
    }
    cout<<"NULL"<<endl;
}

node* reverse_k_nodes(node* &head,int k){
node *curr = head,*prev =NULL,*nxt;
int count=0;
while(curr !=NULL && count<k){
    nxt= curr->next;
    curr->next =prev;
    prev =curr;
    curr= nxt;
    count++;
}
if(nxt != NULL){
    head->next = reverse_k_nodes(nxt,k);
}
return prev;
}

int main() {
    node* head = NULL;
    InsertAtTail(head,1);
    InsertAtTail(head,2);
    InsertAtTail(head,3);
    InsertAtTail(head,4);
    display(head);
    node* newhead = reverse_k_nodes(head,3);
    display(newhead);
    return 0;
}
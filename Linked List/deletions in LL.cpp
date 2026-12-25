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
    node *temp = head;
    while(temp -> next != NULL){
        temp = temp->next;
    }
    temp->next = n;
}

void deletion(node* &head,int val){
    node * temp=head;
    while(temp->next->data != val){
        temp = temp->next;
    }
    node* todelete = temp->next;
    temp->next = temp->next->next;
    delete todelete;
}
void display(node* head){
    node * temp = head;
    while(temp != NULL){
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}

void InsertAtHead(node* &head,int val){
    node*n = new node(val);
    n->next = head;
    head = n;
}

void deleteAtHead(node* &head){
    if(head == NULL){
        return;
    }
    if(head->next == NULL){
        delete head;
        head = NULL;
        return;
    }
    node *temp = head;
    head = head->next;
    delete temp;
}

// bool search(node* &head,int key){
//     node*temp = head;
//     while(temp!=NULL){
//         if(temp->data == key){
//             return true;
//         }
//         temp = temp->next;
//     }
//     return false;
// }

int main(){
    node *head = NULL;
    InsertAtTail(head,1);
    InsertAtTail(head,2);
    InsertAtTail(head,3);
    InsertAtHead(head,0);
    deletion(head,3);
    deleteAtHead(head);
    display(head);
    return 0;
}
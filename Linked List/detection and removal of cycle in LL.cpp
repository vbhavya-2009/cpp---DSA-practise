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
        head =n;
        return;
    }
    node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = n;
}

void display(node* head){
    node* temp= head;
    while(temp!= NULL){
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}
//based on floyd's algorithm (also known as hare and tortoise algorithm)
bool detectCycle(node* &head){
    node *slow = head, *fast = head;
    while(fast !=NULL && fast->next != NULL){
        fast = fast->next->next;
        slow = slow->next;
        if(fast == slow){
            return true;
        }
    }
    return false;
}

void makeCycle(node* &head,int pos){
    node* temp=head, *startNode;
    int count = 1;
    while(temp->next != NULL){
        if(count == pos){
            startNode = temp;
        }
        temp = temp->next;
        count++;
    }
    temp->next = startNode;
}

void removeCycle(node* &head){
    node* slow = head,*fast= head;
    if(head==NULL){
        return;
    }
    bool hasCycle = false;
    while(fast != NULL && fast->next !=NULL){
        slow = slow->next;
        fast = fast->next->next;
        if(slow == fast){
            hasCycle = true;
            break;
        }
    }
    if(!hasCycle){
        return;
    }
    slow = head;
    while(slow!=fast){
        fast= fast->next;
        slow = slow->next;
    }
    node* last = slow;
    while(last->next != slow){
        last = last->next;
    }
    last->next = NULL;
}

int main(){
    node* head =NULL;
    InsertAtTail(head,1);
    InsertAtTail(head,2);
    InsertAtTail(head,3);
    InsertAtTail(head,4);
    makeCycle(head,2);
    removeCycle(head);
    display(head);
    cout<<detectCycle(head)<<endl;
}
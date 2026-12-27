#include<bits/stdc++.h>
using namespace std;
class node{
public :
int val;
node* next;

node(int val){
    this->val = val;
    this->next = NULL;
}
};
void insert_At_tail(node * &head, node * &tail,int val){
   node * newnode = new node(val);
   if(head == NULL){
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = tail->next;
}
void print_it(node* &head){
    node* temp = head;
    node* temp2 = head;
    int mx = head->val;
    int min = head->val;
    while(temp != NULL){
        if(temp->val > mx){
            mx = temp->val;
        }
        temp = temp->next;
    }
    while(temp2 != NULL){
        if(temp2->val < min){
            min = temp2->val;
        }
        temp2 = temp2->next;
    }
    cout<< mx-min;
}
int main ()
{
    node * head = NULL;
    node * tail = NULL;
    int val;
    while(true){
        cin >> val;
        if(val == -1){
            break;
        }
        insert_At_tail(head, tail,val);
    }
    
    print_it(head);
    
    return 0;
}



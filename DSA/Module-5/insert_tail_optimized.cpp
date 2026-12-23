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
void print_linklist(node * head){
    node* tem = head;
    while(tem != NULL){
        cout<<tem->val<<endl;
        tem = tem->next;
    }
}
int main ()
{
    node* head = new node(10);
    node* a = new node(20);
    node* tail = new node(30);

    head->next = a;
    a->next = tail;
    
    insert_At_tail(head,tail,40);
    insert_At_tail(head,tail,50);
    // insert_At_tail(head,60);
    print_linklist(head);
    cout << "tail: " << tail->val;
    return 0;
}
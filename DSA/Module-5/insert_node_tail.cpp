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
void insert_At_tail(node * &head,int val){
   node * newnode = new node(val);
    node* tem = head;
    while(tem->next != NULL){
        tem = tem->next;
    }
    tem->next = newnode;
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
    node* b = new node(30);

    head->next = a;
    a->next = b;
    insert_At_tail(head,40);
    insert_At_tail(head,50);
    insert_At_tail(head,60);
    print_linklist(head);
    return 0;
}
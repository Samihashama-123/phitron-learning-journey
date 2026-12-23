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
void insert_At_head(node * &head,int val){
   node * newnode = new node(val);
   newnode->next = head;
   head = newnode;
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
    node* head = new node(100);
    node* a = new node(30);
    node* b = new node(20);

    head->next = a;
    a->next = b;
    insert_At_head(head,200);
    insert_At_head(head,300);
    insert_At_head(head,400);
    insert_At_head(head,500);
    insert_At_head(head,600);
    print_linklist(head);
    return 0;
}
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
void insert_At_head(node * &head,int idx,int val){
   node * newnode = new node(val);
   node * tem =head;
   for(int i=0; i<idx-1; i++){
    tem = tem->next;
   }
   newnode->next = tem->next;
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
    node* a = new node(30);
    node* b = new node(20);

    head->next = a;
    a->next = b;
    insert_At_head(head,2,200);
    insert_At_head(head,3,300);

    
    print_linklist(head);
    return 0;
}
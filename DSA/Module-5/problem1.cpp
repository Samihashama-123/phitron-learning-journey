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
void insert_in_head(node*&head,int val){
       node* newnode = new node(val);
       newnode->next = head;
       head = newnode;
}
void insert_in_tail(node * &head, node * &tail,int val){
        node * newnode = new node(val);
        if(head == NULL){
            head = newnode;
            tail = newnode;
        }
        tail->next = newnode;
        tail = newnode;
}
void insert_in_any_pos(node* &head,int idx,int val){
     node * newnode = new node(150);
     node * tem = head;
     for(int i=0; i<idx-1; i++){
        tem = tem->next;
     }
     newnode->next = tem->next;
     tem->next = newnode;
}
void print_it(node* &head){
    int count =0;
    node* temp = head;
    while(temp != NULL){
      cout<<temp->val<<" ";
      count++;
      temp = temp->next;
    }

    cout<<endl<<"Size: "<<count;
}

int main ()
{
   node * head = new node(100);
   node * a = new node(200);
   node * tail = new node(300);

   head->next = a;
   a->next = tail;
   insert_in_head(head,400);
   insert_in_tail(head,tail,500);
   insert_in_any_pos(head,1,150);
   print_it(head);

    return 0;
}
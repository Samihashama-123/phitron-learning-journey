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
   node * head = new node(2);
   node * a = new node(1);
   node * b = new node(5);
    node * c = new node(3);
    node * d = new node(4);
    node * e = new node(8);
    node * tail = new node(9);

   head->next = a;
   a->next = b;
   b->next = c;
   c->next = d;
   d->next = e;
   e->next = tail;
   
   print_it(head);

    return 0;
}
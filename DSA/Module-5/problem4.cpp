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
      count++;
      temp = temp->next;
    }
   int mid = count/2;
   temp = head;

   if(count % 2 == 1 ){
    for(int i=0; i<mid; i++){
        temp = temp->next;
    }
    cout<<temp->val;
   }
   else{
    for(int i=0; i<mid-1; i++){
        temp = temp->next;
    }
    cout<<temp->val<<" "<<temp->next->val;
   }
    
}

int main ()
{
   node * head = new node(1);
   node * a = new node(2);
   node * b = new node(3);
    node * c = new node(4);
    node * d = new node(5);
    node * e = new node(6);
    

   head->next = a;
   a->next = b;
   b->next = c;
   c->next = d;
   d->next = e;
  
   
   print_it(head);

    return 0;
}
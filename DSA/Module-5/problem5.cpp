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
    node* temp = head;
    int flag =1;
    while(temp != NULL){
      node * temp2 = temp->next;
      while(temp2 != NULL){
        if(temp->val > temp2->val){
            flag = 0;
            break;
        }
        temp2 = temp2->next;
      }
        
      temp = temp->next;
    }
    
    if(flag ==1){
        cout<<"YES";
    }
    else{
        cout << "NO";
    }
}

int main ()
{
   node * head = new node(2);
   node * a = new node(3);
   node * b = new node(5);
    node * c = new node(9);
    node * d = new node(10);
    node * e = new node(81);
    node * tail = new node(90);

   head->next = a;
   a->next = b;
   b->next = c;
   c->next = d;
   d->next = e;
   e->next = tail;
   
   print_it(head);

    return 0;
}
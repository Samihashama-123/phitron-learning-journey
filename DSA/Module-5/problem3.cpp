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
    int flag =0;
    while(temp != NULL){
      cout<<temp->val<<" ";
      node * temp2 = temp->next;
      while(temp2 != NULL){
        if(temp->val == temp2->val){
            flag = 1;
        }
        temp2 = temp2->next;
      }
        
      temp = temp->next;
    }
    cout<<endl;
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
   node * a = new node(1);
   node * b = new node(5);
    node * c = new node(9);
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
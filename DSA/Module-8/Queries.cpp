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
void insert_in_head(node*&head,node*&tail,long long int val){
       node* newnode = new node(val);
       if(head == NULL){
            head = newnode;
            tail = newnode;
            return;
        }
       newnode->next = head;
       head = newnode;
}
void insert_in_tail(node * &head, node * &tail,long long int val){
        node * newnode = new node(val);
        if(head == NULL){
            head = newnode;
            tail = newnode;
            return;
        }
        tail->next = newnode;
        tail = newnode;
}
void delete_in_any_pos(node* &head,node* &tail,long long int idx){
    if(head == NULL || idx < 0){
        return;
    }
    
    if(idx == 0){
    node * deletenode = head;
    head = head->next;
    delete(deletenode);
    if(head == NULL){
        tail = NULL;  
    }
    return;
    }
    
      node * tem = head;
      
    for(int i=0; i<idx-1; i++){
        if(tem->next != NULL){
            tem = tem->next;
        }
        
    }
    
    if(tem->next == NULL){
        return;
    }
    
    node* deletenode = tem->next;
    tem->next = tem->next->next;
    delete(deletenode);

    if(tem->next == NULL){
        tail = tem;
    }
    }
    
void print_it(node* &head){
    node* temp = head;
    while(temp != NULL){
      cout<<temp->val<<" ";
      temp = temp->next;
    }
    cout<<endl;
}

int main ()
{
   node * head = NULL;
   node * tail = NULL;
   int t;
   cin >> t;
   while(t--){
      int x;
      long long int v;
      cin >> x >> v;
      if(x == 0){
        insert_in_head(head,tail,v);
      }
      else if(x == 1){
        insert_in_tail(head,tail,v);
      }
      else{
        delete_in_any_pos(head,tail,v);
      }   
      print_it(head);
   }
    return 0;
}

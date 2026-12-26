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
void sorting_linkedlist(node * &head){
    for(node*temp = head; temp->next != NULL; temp = temp->next){
            for(node*temp2 = temp->next; temp2 != NULL; temp2 = temp2->next){
                if(temp->val > temp2->val){
                    swap(temp->val,temp2->val);
                }
            }
    }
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
    node * head = NULL;
    node * tail = NULL;
    int val;
    while(true){
        cin >> val;
        if(val == -1){
            break;
        }
        insert_At_tail(head, tail,val);
    }
    sorting_linkedlist(head);
    print_linklist(head);
    
    return 0;
}
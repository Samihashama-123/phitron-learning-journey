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
void delete_at_tail(node* &head,node * &tail,int idx){
    node * temp = head;
    for(int i=0; i<idx-1; i++){
        temp = temp->next;
    }
    node * deletenode = temp->next;
    temp->next = temp->next->next;
    delete(deletenode);
    tail = temp;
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
    cout << "tail before: " << tail->val << endl;
    delete_at_tail(head,tail,3);
    print_linklist(head);
    cout << "tail after: " << tail->val << endl;

    return 0;
}
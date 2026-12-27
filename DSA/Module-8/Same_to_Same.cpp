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

void print_linklist(node * head, node* head2){
    
    node* tem = head;
    node* tem2 = head2;

    int count =0;
    int count2 = 0;

    while(tem != NULL){
        count++;
        tem = tem->next;
    }
    while(tem2 != NULL){
        count2++;
        tem2 = tem2->next;
    }
    if(count != count2){
        cout<<"NO";
        return;
    }
    tem = head;
    tem2 = head2;
    int flag =0;
    
    if(count == count2){
        while(tem != NULL & tem2 != NULL){
                if(tem->val != tem2->val){
                  flag = 1;
                  break;
                  
        }  
        tem = tem->next;  
        tem2 = tem2->next;
   } 
}
if(flag == 1){
    cout<<"NO";
}
else{
    cout<<"YES";
}
}
    
int main ()
{
    node * head = NULL;
    node * tail = NULL;
  
    node * head2 = NULL;
    node * tail2 = NULL;
    
    int val,val2;
    while(true){
        cin >> val;
        if(val == -1){
            break;
        }
        insert_At_tail(head, tail,val);
    }
    while(true){
        cin >> val2;
        if(val2 == -1){
            break;
        }
        insert_At_tail(head2, tail2,val2);
    }
    
    print_linklist(head,head2);
    
    return 0;
}
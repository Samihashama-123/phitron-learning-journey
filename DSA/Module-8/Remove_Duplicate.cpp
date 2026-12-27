#include <bits/stdc++.h>
using namespace std;
class node
{
public:
    int val;
    node *next;

    node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};
void insert_At_tail(node *&head, node *&tail, int val)
{
    node *newnode = new node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = tail->next;
}

void remove_node(node* &head,node* &tail){

    for(node*temp = head; temp != NULL; temp = temp->next){
            for(node*temp2 = temp; temp2->next != NULL; ){
                if(temp->val == temp2->next->val){
                    node* deletenode = temp2->next;
                    temp2->next = temp2->next->next;
                    delete (deletenode);
                }
                else{
                    temp2 = temp2->next;
                }
                
            }
            if(temp->next == NULL){
                tail = temp;
            }
    }
}

void print_linklist(node *&head)
{
    node *tem = head;
    
    while (tem != NULL)
    {
       cout<<tem->val<<" "; 
       tem = tem->next;
}
}

int main()
{
    
        node *head = NULL;
        node *tail = NULL;
        
        int val;
        while (true)
        {
            cin >> val;
            if (val == -1)
            {
                break;
            }
            insert_At_tail(head, tail, val);
        }
        remove_node(head,tail);
        print_linklist(head);

    return 0;
}
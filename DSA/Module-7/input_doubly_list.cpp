#include <bits/stdc++.h>
using namespace std;
class node
{
public:
    int val;
    node *next;
    node *prev;
    node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};
void insert_at_tail(node* &head,node *&tail, int val)
{
    node *newnode = new node(val);

    if(head == NULL){
        head = newnode;
        tail = newnode;
        return;
    }
    
    newnode->prev = tail;
    tail->next = newnode;
    tail = newnode;
}
void print_it_forward(node *&head)
{
    node *temp = head;
    while (temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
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
        insert_at_tail(head,tail,val);
       }

        print_it_forward(head);
    return 0;
}
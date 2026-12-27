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

void print_linklist(node *head, int x)
{
    node *tem = head;
    int idx = 0;
    int flag = 0;
    while (tem != NULL)
    {
        if (tem->val == x)
        {
            flag = 1;
            break;
        }
        idx++;
        tem = tem->next;
    }
    if (flag == 1)
    {
        cout << idx << endl;
    }
    else
    {
        cout << "-1"<<endl;
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        node *head = NULL;
        node *tail = NULL;
        node *idx = tail;
        int val, x;
        while (true)
        {
            cin >> val;
            if (val == -1)
            {
                break;
            }
            insert_At_tail(head, tail, val);
        }
        cin >> x;

        print_linklist(head, x);
    }
    return 0;
}
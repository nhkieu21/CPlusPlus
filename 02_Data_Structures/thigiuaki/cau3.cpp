#include <bits/stdc++.h>

using namespace std;

struct node {
    int data;
    node *next;
};

void push(node **head, int data) {
    node *t = new node();
    t->data = data;
    t->next = *head;
    *head = t;
}

void pop(node **head) {
    if(*head) {
        node *t = *head;
        *head = (*head)->next;
        free(t);
    }
}

void print(node **head) {
    node *t = *head;
    while(t) {
        cout<<t->data<<' ';
        t = t->next;
    }
}

int main() {
    node* head = NULL;
    int n;
    cin>>n;

    for(int i=2;i*i<=n;i++) {
        while(n % i == 0) {
            push(&head, i);
            n /= i;
        }
    }
    if(n > 1) push(&head, n);

    print(&head);
}


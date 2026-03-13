// linked list: inserting a node at the beginning

#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct Node {
    int data;
    struct Node * next_node_address;
};

struct Node * head; //global variable for head of the list
//functions
void Insert(int x);
void Print();
//functions

int main () {
    head = NULL;
    printf("\n How many numbers: ");
    int n, i, x;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter the number: \n");
        scanf("%d", &x);
        Insert(x);
        Print();
    }
    return 0;
}

//function implementation
void Insert (int x) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next_node_address = NULL;
    if (head != NULL) {
        temp->next_node_address = head;
    }
    head = temp;
}


void Print () {
    struct Node * temp = head;
    printf("\n List is: ");
    while (temp != NULL) {
        printf(" -> %d", temp->data);
        temp = temp->next_node_address;
    }
    printf("\n");
}
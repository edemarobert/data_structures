// inserting a node at nth position

#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node * next_node_address;
};

struct Node * head;
//n - nth position of the node

void Insert(int data, int n);
void Print();


int main () {
    head = NULL;
    int i, n, x, data;
    printf(" \n Enter data amount: ");
    scanf("%d", &data);
    if(n == 0) {
        printf("\n Invalid data amount");
    }
    for (int i = 0; i < data; i++) {
        printf("\n Enter data of node: ");
        scanf("%d", &x);
        printf("Enter position of node: ");
        scanf("%d", &n);
        Insert(x, n);
    } 
    Print();
}

void Insert(int data, int n) {
    struct Node * temp_1 = (struct Node*)malloc(sizeof(struct Node));
    temp_1->data = data;
    temp_1->next_node_address = NULL; 
    if (n == 1) {
        temp_1->next_node_address = head;
        head = temp_1;
        return;
    }
    struct Node * temp_2 = head;
    for (int i = 0; i < n -2; i++) {
       temp_2 = temp_2->next_node_address;
    }
    temp_1->next_node_address = temp_2->next_node_address;
    temp_2->next_node_address = temp_1;
    
}

void Print () {
    struct Node * temp = head;
    while (temp != NULL) {
        printf(" -> %d ", temp->data);
        temp = temp->next_node_address;
    }
    printf("\n");
}
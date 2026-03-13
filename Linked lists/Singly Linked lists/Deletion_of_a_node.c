#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct Node {
    int data;
    struct Node * next_address_pointer;
};

struct Node * head;

void Insert (int data, int number_position);
void Print ();
void Delete (int number_position);

int main () {
    head = NULL;
    char decision[5];
    int indexing_variable, number_of_positions, number_position, inputed_data;
    printf("\n Enter number of positions: ");
    scanf("%d", &number_of_positions);
    for (int indexing_variable = 0; indexing_variable < number_of_positions; indexing_variable ++) {
        printf("\n Enter postion of node: ");
        scanf("%d", &number_position);
        printf("\n Enter data of node: ");
        scanf("%d", &inputed_data);
        Insert(inputed_data, number_position);
    }
    Print();
    printf("\n Do you prefer to delete a node: Y / N");
    scanf("%c", &decision);
    if (decision == "Y") {
        printf("\n Enter position of node to be deleted: ");
        scanf("%d", &number_position);
        Delete(number_position);
    } else {
        printf("\n No node to be deleted!");
    }
   
    Print();
    return 0;
}


void Insert (int data, int number_position) {
    struct Node * temporary_node = (struct Node*)malloc(sizeof(struct Node));
    temporary_node->data = data;
    temporary_node->next_address_pointer = NULL;
    if (number_position == 1) {
        temporary_node->next_address_pointer = head;
        head = temporary_node;
        return;
    }
    struct Node * temporary_node_2 = head;
    for (int i = 0; i < number_position - 2; i++) {
        temporary_node_2 = temporary_node_2->next_address_pointer;   
    }
    temporary_node->next_address_pointer = temporary_node_2;
    temporary_node_2 = temporary_node;
}


void Print () {
    struct Node * temporary_node = head;
    while (temporary_node != NULL) {
        printf("-> %d", temporary_node->data);
        temporary_node = temporary_node->next_address_pointer;
    } 
    printf("\n");
}


void Delete (int number_position) {
    struct Node * temporary_node = head;
    if (number_position == 1) {
        head = temporary_node->next_address_pointer;
        head = temporary_node;    
        free(temporary_node);
        return;
    }
    int i;
    for (int i = 0; i < number_position - 2; i++) {
        temporary_node = temporary_node->next_address_pointer;
        // temporary_node points to (n-1)th node 
        struct Node * temporary_node_2 = temporary_node->next_address_pointer; //nth node
        temporary_node->next_address_pointer = temporary_node_2->next_address_pointer; //(n+1)th Node
        free(temporary_node_2);   //delete temporary_node_2
    }
}
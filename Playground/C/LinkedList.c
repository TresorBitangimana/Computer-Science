#include <string.h>
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int value){
    struct Node* node = malloc(sizeof *node);
    if(node == NULL){
        fprintf(stderr,"could not create note");
        return NULL;
    }

    node->data = value;
    node->next = NULL;
    return node;
}

void printList(struct Node* node){
    struct Node* n = node;
    while(n != NULL){
        printf("%d -> ", n->data);
        n = n->next;
    }
    printf("%c", '\n');
}

int main(int argc, char *argv[]){
    
    struct Node* head = createNode(10);
    struct Node* second = createNode(20);
    struct Node* third = createNode(30);

    // 3. Link the nodes together
    head->next = second;
    second->next = third;

    // Output: 10 -> 20 -> 30 -> NULL
    printList(head);

    // 4. Free allocated memory to prevent leaks
    struct Node* current = head;
    struct Node* nextNode;
    while (current != NULL) {
        nextNode = current->next;
        free(current);
        current = nextNode;
    }
    return EXIT_SUCCESS;
}
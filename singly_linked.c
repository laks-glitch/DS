#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;  // global head pointer

// Function prototypes
void create();
void insertAtEnd();
void deleteNode();
void display();
void countNodes();

int main() {
    int choice;
    while (1) {
        printf("\n----- Singly Linked List Menu -----\n");
        printf("1. Create List\n");
        printf("2. Insert Node at End\n");
        printf("3. Delete a Node\n");
        printf("4. Display List\n");
        printf("5. Count Nodes\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: create(); break;
            case 2: insertAtEnd(); break;
            case 3: deleteNode(); break;
            case 4: display(); break;
            case 5: countNodes(); break;
            case 6: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}

// Create a new node and insert at end
void create() {
    int n, i;
    struct node *newNode, *temp;
    printf("How many nodes? ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        newNode = (struct node*) malloc(sizeof(struct node));
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &newNode->data);
        newNode->next = NULL;

        if (head == NULL)
            head = newNode;
        else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }
}

// Insert a single node at end
void insertAtEnd() {
    struct node *newNode, *temp;
    newNode = (struct node*) malloc(sizeof(struct node));
    printf("Enter data to insert: ");
    scanf("%d", &newNode->data);
    newNode->next = NULL;

    if (head == NULL)
        head = newNode;
    else {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
    printf("Node inserted.\n");
}

// Delete a node by value
void deleteNode() {
    int val;
    struct node *temp = head, *prev = NULL;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Enter value to delete: ");
    scanf("%d", &val);

    // If head node is to be deleted
    if (head->data == val) {
        head = head->next;
        free(temp);
        printf("Node deleted.\n");
        return;
    }

    // Search for the node
    while (temp != NULL && temp->data != val) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Value not found.\n");
        return;
    }

    prev->next = temp->next;
    free(temp);
    printf("Node deleted.\n");
}

// Display all nodes
void display() {
    struct node *temp = head;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Count number of nodes
void countNodes() {
    int count = 0;
    struct node *temp = head;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    printf("Total nodes = %d\n", count);
}
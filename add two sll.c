#include <stdio.h>
#include <stdlib.h>

// Node structure
struct node {
    int data;
    struct node *next;
};

// Insert at end
struct node* insert_end(struct node *start, int data) {
    struct node *temp, *curr;

    temp = (struct node*)malloc(sizeof(struct node));
    temp->data = data;
    temp->next = NULL;

    if (start == NULL)
        return temp;

    curr = start;
    while (curr->next != NULL)
        curr = curr->next;

    curr->next = temp;
    return start;
}

// Display list
void display(struct node *start) {
    struct node *curr = start;
    while (curr != NULL) {
        printf("%d -> ", curr->data);
        curr = curr->next;
    }
    printf("NULL\n");
}

// Add two SLLs
struct node* add_lists(struct node *l1, struct node *l2) {
    struct node *result = NULL;
    struct node *curr1 = l1, *curr2 = l2;
    int carry = 0, sum;

    while (curr1 != NULL || curr2 != NULL || carry != 0) {
        sum = carry;

        if (curr1 != NULL) {
            sum += curr1->data;
            curr1 = curr1->next;
        }

        if (curr2 != NULL) {
            sum += curr2->data;
            curr2 = curr2->next;
        }

        carry = sum / 10;

        result = insert_end(result, sum % 10);
    }

    return result;
}

// -------- Main Program --------
int main() {
    struct node *l1 = NULL, *l2 = NULL, *result = NULL;

    // First number: 342
    l1 = insert_end(l1, 2);
    l1 = insert_end(l1, 4);
    l1 = insert_end(l1, 3);

    // Second number: 465
    l2 = insert_end(l2, 5);
    l2 = insert_end(l2, 6);
    l2 = insert_end(l2, 4);

    printf("List 1:\n");
    display(l1);

    printf("List 2:\n");
    display(l2);

    result = add_lists(l1, l2);

    printf("Sum List:\n");
    display(result);

    return 0;
}
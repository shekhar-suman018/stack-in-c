#include <stdio.h>
#include <stdlib.h>
#define MAX 100  // Maximum size of the stack
int stack[MAX];
int top = -1; // Empty stack initially
// Function to check if the stack is full (Overflow)
int isOverflow() {
    return top == MAX - 1;
}
// Function to check if the stack is empty (Underflow)
int isUnderflow() {
    return top == -1;
}
// Push operation
void push(int value) {
    if (isOverflow()) {
        printf("Stack Overflow! Cannot push %d\n", value);
    } else {
        top++;
        stack[top] = value;
        printf("Pushed %d into stack.\n", value);
    }
}
// Pop operation
void pop() {
    if (isUnderflow()) {
        printf("Stack Underflow! Cannot pop.\n");
    } else {
        printf("Popped %d from stack.\n", stack[top]);
        top--;
    }
}
// Peek operation
void peek() {
    if (isUnderflow()) {
        printf("Stack is empty! Nothing to peek.\n");
    } else {
        printf("Top element is %d\n", stack[top]);
    }
}
// Count elements in the stack
int count() {
    return top + 1;
}
// Display all stack elements
void display() {
    if (isUnderflow()) {
        printf("Stack is empty.\n");
    } else {
        printf("Stack elements (top to bottom): ");
        for (int i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}
// Main menu
int main() {
    int choice, value;
    while (1) {
        printf("\n=== Stack Operations ===\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Count\n");
        printf("5. Display Stack\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) return 1;

        switch (choice) {
        case 1:
            printf("Enter value to push: ");
            if (scanf("%d", &value) != 1) return 1;
            push(value);
            break;
        case 2:
            pop();
            break;
        case 3:
            peek();
            break;
        case 4:
            printf("Total elements in stack: %d\n", count());
            break;
        case 5:
            display();
            break;
        case 6:
            exit(0);
        default:
            printf("Invalid choice!\n");
        }
    }
    return 0;
}

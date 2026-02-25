#include <stdio.h>
#define MAX 5

int pile[MAX];
int top = -1;

// Empiler
void push(int x) {
    if (top == MAX - 1) {
        printf("Pile pleine\n");
        return;
    }
    pile[++top] = x;
    printf("%d empilé\n", x);
}

// Dépiler
void pop() {
    if (top == -1) {
        printf("Pile vide\n");
        return;
    }
    printf("%d dépilé\n", pile[top--]);
}

int main() {
    push(10);
    push(20);
    push(30);
    pop();
    pop();
    return 0;
}
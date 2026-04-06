#include <stdio.h>

#define MAX 100

int stack[MAX], top = -1;

void push(int x) {
    stack[++top] = x;
}

int pop() {
    return stack[top--];
}

int main() {
    int arr[100], n, i, next;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    push(arr[0]);

    for(i = 1; i < n; i++) {
        next = arr[i];

        while(top != -1 && stack[top] < next) {
            printf("%d -> %d\n", pop(), next);
        }

        push(next);
    }

    while(top != -1) {
        printf("%d -> -1\n", pop());
    }

    return 0;
}


OUTPUT
Enter number of elements: 5
Enter elements: 4 5 2 10 8

4 -> 5
5 -> 10
2 -> 10
10 -> -1
8 -> -1
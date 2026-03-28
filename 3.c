#include <stdio.h>
#define MAX 100
int stack[MAX];
int top = -1;
void push(int x) {
    stack[++top] = x;
}

int pop() {
    return stack[top--];
}
int peek() {
    return stack[top];
}
int main() {
    int arr[] = {4, 5, 2, 10, 8};
    int n = 5, i;
    for(i = n-1; i >= 0; i--) {
        while(top != -1 && stack[top] <= arr[i])
            pop();
        if(top == -1)
            printf("%d -> -1\n", arr[i]);
        else
            printf("%d -> %d\n", arr[i], peek());
        push(arr[i]);
    }

    return 0;
}
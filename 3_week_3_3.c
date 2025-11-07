#include <stdio.h>
#include <string.h>

int longestValidParentheses(char *s) {
    int maxLen = 0;
    int stack[strlen(s) + 1];
    int top = -1;
    stack[++top] = -1;

    for (int i = 0; s[i]; i++) {
        if (s[i] == '(') {
            stack[++top] = i;
        } else {
            top--;
            if (top == -1) {
                stack[++top] = i;
            } else {
                int len = i - stack[top];
                if (len > maxLen)
                {
                 maxLen = len;
                }
            }
        }
    }
    return maxLen;
}
int main() {
    int c;
    printf("Enter the number of test cases\n");
    scanf("%d", &c);
    char expr[100];
    while (c > 0) {
        printf("Enter an expression with parentheses:\n");
        scanf("%s", expr);
        int maxLen = longestValidParentheses(expr);
        printf("%d\n", maxLen);
        c--;
    }
    return 0;
}
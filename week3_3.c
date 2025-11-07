#include <stdio.h>
#include <string.h>

void reverse(char *s)
{
    int len = strlen(s);
    char stack[100];
    int top = -1;

    for(int i = 0; i < len; i++)
    {
        stack[++top] = s[i];
    }
    while(top >= 0)
    {
        printf("%c", stack[top--]);
    }
    printf("\n");
}

int main() {
    int c;
    printf("Enter the number of test cases\n");
    scanf("%d", &c);
    char expr[100];
    for(int i = 0; i < c; i++)
    {
        scanf("%s", expr);
        reverse(expr);
    }
    return 0;
}

#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch)
{
    if (top < MAX - 1)
        stack[++top] = ch;
}

char pop()
{
    if (top == -1)
        return '\0';

    return stack[top--];
}

int isMatching(char open, char close)
{
    if (open == '(' && close == ')')
        return 1;

    if (open == '{' && close == '}')
        return 1;

    if (open == '[' && close == ']')
        return 1;

    return 0;
}

int isBalanced(char exp[])
{
    int i;
    char ch, popped;

    top = -1;

    for (i = 0; exp[i] != '\0'; i++)
    {
        ch = exp[i];

        if (ch == '(' || ch == '{' || ch == '[')
        {
            push(ch);
        }

        else if (ch == ')' || ch == '}' || ch == ']')
        {
            if (top == -1)
                return 0;

            popped = pop();

            if (!isMatching(popped, ch))
                return 0;
        }
    }

    return (top == -1);
}

int main()
{
    char exp[MAX];

    printf("Enter an expression: ");
    fgets(exp, MAX, stdin);

    if (isBalanced(exp))
        printf("Expression is Balanced.\n");
    else
        printf("Expression is Not Balanced.\n");

    return 0;
}

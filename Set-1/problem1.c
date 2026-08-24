#include <stdio.h>
#include <ctype.h>

#define MAX 100

int precedence(char op)
{
    if (op == '+' || op == '-')
        return 1;

    if (op == '*' || op == '/')
        return 2;

    return 0;
}

void infixToPostfix(const char *infix, char *postfix) {
    char stack[MAX];
    int top = -1;
    int k = 0;

    for (int i = 0; infix[i] != '\0'; i++) {
        char symbol = infix[i];

        if (isalnum(symbol)) {
            postfix[k++] = symbol;
        }
        else if (symbol == '(') {
            stack[++top] = symbol;
        }
        else if (symbol == ')') {
            while (top >= 0 && stack[top] != '(') {
                postfix[k++] = stack[top--];
            }
            if (top >= 0) top--;
        }
        else if (symbol == '+' || symbol == '-' || symbol == '*' || symbol == '/') {
            while (top >= 0 && precedence(stack[top]) >= precedence(symbol)) {
                postfix[k++] = stack[top--];
            }
            stack[++top] = symbol;
        }
    }

    while (top >= 0) {
        postfix[k++] = stack[top--];
    }

    postfix[k] = '\0';
}

int main() {
    char infix[MAX];
    char postfix[MAX];

    printf("Enter an infix expression: ");
    scanf("%s", infix);
    infixToPostfix(infix, postfix);
    printf("Postfix Expression: %s\n", postfix);

    return 0;
}

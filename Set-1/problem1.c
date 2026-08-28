#include <stdio.h>
#include <ctype.h>

#define MAX 100

int numbers[MAX];
char operators[MAX];

int numTop = -1;
int opTop = -1;
//returing precedence for pushing operators in stack
int precedence(char op)
{
    if (op == '+' || op == '-')
        return 1;

    if (op == '*' || op == '/')
        return 2;

    return 0;
}

//function to calculate the infix expression
int calculate(int a, int b, char op)
{
    switch (op)
    {
        case '+':
            return a + b;

        case '-':
            return a - b;

        case '*':
            return a * b;

        case '/':
            return a / b;
    }

    return 0;
}

//problem-1 : Infix to Postfix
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

// Problem-2 : Evaluating the given infix expression
int evaluate(char expression[])
{
    int i = 0;

    while (expression[i] != '\0')
    {
        if (isdigit(expression[i]))
        {
            int number = 0;

            while (isdigit(expression[i]))
            {
                number = number * 10 + (expression[i] - '0');
                i++;
            }

            numbers[++numTop] = number;
        }
        else if (expression[i] == '(')
        {
            operators[++opTop] = expression[i];
            i++;
        }

        else if (expression[i] == ')')
        {
            while (opTop >= 0 && operators[opTop] != '(')
            {
                int b = numbers[numTop--];
                int a = numbers[numTop--];
                char op = operators[opTop--];

                numbers[++numTop] = calculate(a, b, op);
            }

            opTop--;
            i++;
        }

        else
        {
            while (opTop >= 0 &&
                   operators[opTop] != '(' &&
                   precedence(operators[opTop]) >= precedence(expression[i]))
            {
                int b = numbers[numTop--];
                int a = numbers[numTop--];
                char op = operators[opTop--];

                numbers[++numTop] = calculate(a, b, op);
            }

            operators[++opTop] = expression[i];
            i++;
        }
    }

    while (opTop >= 0)
    {
        int b = numbers[numTop--];
        int a = numbers[numTop--];
        char op = operators[opTop--];

        numbers[++numTop] = calculate(a, b, op);
    }

    return numbers[numTop];
}


int main() {
    char infix[MAX];
    char postfix[MAX];

    printf("Enter an infix expression: ");
    scanf("%s", infix);
    infixToPostfix(infix, postfix);
    printf("Postfix Expression: %s\n", postfix);

    printf("%d\n", evaluate(infix));

    return 0;
}

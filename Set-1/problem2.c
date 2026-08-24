#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX 100

int numbers[MAX];
char operators[MAX];

int numTop = -1;
int opTop = -1;

int precedence(char op)
{
    if (op == '+' || op == '-')
        return 1;

    if (op == '*' || op == '/')
        return 2;

    return 0;
}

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

int main()
{
    char expression[MAX];

    printf("Enter expression: ");
    scanf(" %[^\n]", expression);

    printf("%d\n", evaluate(expression));

    return 0;
}

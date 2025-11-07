#include <stdio.h>

int main()
{
    int a = 1, b = 2, c = 3, d = 4, e = 5, f = 0;

    printf("\nprees 1 for + ");
    printf("\nprees 2 for - ");
    printf("\nprees 3 for * ");
    printf("\nprees 4 for / ");
    printf("\nprees 5 for modulo ");
    printf("\nprees 0 for the exit ");

    int g;

    printf("\nEnter your choice : ");
    scanf("%d", &g);

    if (a == g)
    {
        int first,second,s;

        printf("Enter the first number : ");
        scanf("%d",&first);
        printf("Enter the second number : ");
        scanf("%d",&second);

        s = first + second;
        printf("addition is : %d",s);
    }

    if (b == g)
    {
        int first,second,m;

        printf("Enter the first number : ");
        scanf("%d",&first);
        printf("Enter the second number : ");
        scanf("%d",&second);

        m = first - second;
        printf("minas is : %d",m);
    }

    if (c == g)
    {
        int first,second,m;

        printf("Enter the first number : ");
        scanf("%d",&first);
        printf("Enter the second number : ");
        scanf("%d",&second);

        m = first * second;
        printf("multiply is : %d",m);
    }

    if (d == g)
    {
        int first,second,d;

        printf("Enter the first number : ");
        scanf("%d",&first);
        printf("Enter the second number : ");
        scanf("%d",&second);

        d = first / second;
        printf("division is : %d",d);
    }

    if (e == g)
    {
        int first,second,m;

        printf("Enter the first number : ");
        scanf("%d",&first);
        printf("Enter the second number : ");
        scanf("%d",&second);

        m = first % second;
        printf("modulo is : %d",m);
    }

    if (f == g)
    {
        return 0;
    }
    return 0;
}
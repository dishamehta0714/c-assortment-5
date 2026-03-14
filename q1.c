#include <stdio.h>

int main()
{
    int num, i;

    printf("Enter array size: ");
    scanf("%d", &num);

    int a[num];

    printf("Enter  elements:\n");

    for (int i = 0; i < num; i++)
    {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Negative elements: ");

    for (int i = 0; i < num; i++)
    {
        if (a[i] < 0)
        {
            printf("%d ", a[i]);
        }
    }

    return 0;
}
#include <stdio.h>

int main()
{
    int height;

    printf("Enter height:");
    scanf("%d", &height);

    while(height < 1 || height > 8)
    {
        printf("Please, try again: 0 < height < 9\n");
        scanf("%d", &height);
    }

    for(int i = 1; i <= height; i++)
    {
        for(int j = 0; j < height - i ; j++)
        {
            printf(" ");
        }

        for(int j = 1; j < i+1 ; j++)
        {
            printf("#");
        }
        printf("\n");
    }
}
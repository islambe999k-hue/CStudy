#include <stdio.h>


int main()
{
    const int MONEY_25 = 25;
    const int MONEY_10 = 10;
    const int MONEY_5 = 5;
    const int MONEY_1 = 1;

    int money;
    int count = 0;
    do
    {
        printf("Enter, cash: ");
        scanf("%d", &money);
        
        if(money < 0)
        {
            printf("Try again, cash < 0\n");
        }
    
        
        
    
    }while(money < 0);

    int sum = money;
    while(sum > 0)
    {
        if(MONEY_25 > sum)
        {
            if(MONEY_10 > sum)
            {
                if(MONEY_5 > sum)
                {
                    count += sum/MONEY_1;
                    sum = sum%MONEY_1;
                    
                }
                else
                {
                    count += sum/MONEY_5;
                    sum = sum%MONEY_5;
                }
            }
            else
            {
                count += sum/MONEY_10;
                sum = sum%MONEY_10;
            }
        }
        else
        {
            count += sum/MONEY_25;
            sum = sum%MONEY_25;
        }
    }

    printf("Count of money:%d", count);
    



}



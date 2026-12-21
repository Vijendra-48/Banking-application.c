#include <stdio.h>
#include <string.h>
struct transact
{
    int money;
    char type[10];
};
int main()
{
    int pin, pass;
    int balance = 2000;
    int amount;
    int n;
    int a = 1;
    struct transact s[100];
    int i = 0;
    int j = 0;
    pass = 2007;
    printf(" GOOD MORNING USER \n");
    {
        for (a = 0; a < 3; a++)
        {
            n = 0;
            printf("Enter the pin to open app: ");
            scanf(" %d", &pin);
            {
                if (pin == pass)
                {
                    {
                        while (n != 5)
                        {
                            printf(
                                " What do you want\n "
                                " 1. Withdraw \n"
                                " 2. Deposit \n"
                                " 3. Check balance \n"
                                " 4. Transaction history \n"
                                " 5. Exit \n");
                            printf("Choice = ");
                            scanf(" %d", &n);
                            {
                                switch (n)
                                {
                                case 1:
                                {
                                    printf("Enter amount = ");
                                    scanf(" %d", &amount);
                                    {
                                        if (amount <= balance)
                                        {
                                            {
                                                if (amount > 0)
                                                {
                                                    balance = balance - amount;
                                                    printf(" %d Debited \n", amount);
                                                    s[i].money = amount;
                                                    strcpy(s[i].type, "Debit");
                                                    i++;
                                                }
                                                else
                                                {
                                                    printf("Invalid amount ");
                                                }
                                            }
                                        }
                                        else
                                        {
                                            printf("Insufficient balance \n");
                                        }
                                    }
                                    break;
                                }
                                case 2:
                                {
                                    printf("Enter amount: ");
                                    scanf(" %d", &amount);
                                    {
                                        if (amount > 0)
                                        {
                                            balance = balance + amount;
                                            printf(" %d Credited \n", amount);
                                            printf("Available balance %d\n", balance);
                                            s[i].money = amount;
                                            strcpy(s[i].type, "credit");
                                            i++;
                                        }
                                        else
                                        {
                                            printf("Invalid amount");
                                        }
                                    }
                                    break;
                                }
                                case 3:
                                {
                                    printf("Available balance = %d\n", balance);
                                    break;
                                }
                                case 4:
                                {
                                    {
                                        for (j = 0; j < i; j++)
                                        {
                                            printf("Transaction %d=", j + 1);
                                              printf("%d %s\n",s[j].money,s[j].type);                                                                                                                                                             }
                                        }
                                        break;
                                    }
                                case 5:
                                {
                                    printf("Thank you\n");
                                    break;
                                }
                                default:
                                {
                                    printf("Invalid choice\n");
                                    break;
                                }
                                }
                                }
                            }
                        }
                        break;
                    }
                    else
                    {
                        printf("Invalid password \n");
                    }
                }
            }
        }
        printf(" Session expired \n");
        return 0;
    }

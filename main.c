#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Expense
{
char name[50];
float amount;
};
int main()
{
    struct Expense *e=NULL;
    int n=0,choice,i,max=0;
    float budget,total=0,remaining,m;
    struct Expense *temp;
    printf("==================================================\n");
    printf("     WELCOME TO YOUR PERSONAL EXPENSE TRACKER     \n");
    printf("==================================================\n");
    printf("Enter monthly budget: Rs. ");
    scanf("%f",&budget);
    if(budget<=0)
    {
        printf("Invalid budget!\n");
        return 0;
    }
	printf("Enter your Monthly Bill/essential amount to be paid: ");
	scanf("%f",&m);
    while(1)
    {
        printf("\n1. Add Expense");
        printf("\n2. View All Expenses");
        printf("\n3. View Summary");
        printf("\n4. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                temp=realloc(e,(n+1)*sizeof(struct Expense));
                if (temp==NULL)
                {
                    printf("Memory allocation failed!\n");
                    free(e);
                    return 1;
                }
                e=temp;
                printf("Enter expense name: ");
                scanf(" %49[^\n]", e[n].name);
                printf("Enter amount: Rs. ");
                scanf("%f", &e[n].amount);
                if(e[n].amount<=0)
                {
                    printf("Invalid amount!\n");
                    break;
                }
                total+=e[n].amount;
                n++;
                printf("Expense added successfully!\n");
                if (total+m>budget)
                    printf("WARNING: Budget exceeded,bills don't pay themselves!\n");
                break;
            case 2:
                printf("\n----- ALL EXPENSES -----\n");
                if (n==0)
                {
                    printf("No expenses added yet.\n");
                    break;
                }
                for (i=0;i<n;i++)
                {
                    printf("%d. %s - Rs. %.2f\n",i+1,e[i].name,e[i].amount);
                }
                break;
            case 3:
                remaining=budget-(total+m);
                printf("\n===== EXPENSE SUMMARY =====\n");
                printf("Monthly Budget: Rs. %.2f\n",budget);
                printf("Total Expenses: %d\n", n);
                printf("Total Spending: Rs. %.2f\n",total);
                printf("Remaining Budget: Rs. %.2f\n",remaining);
                if(n>0)
                {
                    max=0;
                    for (i=1;i<n;i++)
                    {
                        if(e[i].amount>e[max].amount)
                            max=i;
                    }
                    printf("Highest Expense: %s (Rs. %.2f)\n",
                           e[max].name,e[max].amount);
                }
                if (remaining<0)
                    printf("WARNING: Budget exceeded by Rs. %.2f\n",-remaining);
                else
                    printf("You are within your budget,and bills didn't pay themselves!\n");

                break;
            case 4:
                printf("Thank you for using Expense Tracker!\n");
                free(e);
                return 0;
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}
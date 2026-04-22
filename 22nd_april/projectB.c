// create a program that takes a student monthly budgets and expenses (food  ,travel, stationary) calculate total expense ,averag expense, and reamining budget. Also display size of variables

// requrements
// 1. input : Monthly budget, food expense, travel expense, statinary expenses
// 2. calculate total expense using arithmatic operators
// 3. calculate average expense
// 4. calculate remaining budget
// 5. display all
// print size of variables

#include <stdio.h>
int main()
{
    int m, f, t, s, exp, rem;
    float avg;
    printf("Student's Expense Calculator !\n\n");

    printf("Enter Student's Monthly Budget :");
    scanf("%d", &m);

    printf("Enter Student's Food Expense :");
    scanf("%d", &f);

    printf("Enter Student's Travel Expense :");
    scanf("%d", &t);

    printf("Enter Student's Stationery Expense :");
    scanf("%d", &s);

    exp = f + t + s;

    rem = m - exp;

    avg = exp / 3.0;

    printf("\n\n----------Expense Summary----------\n\n");
    printf("Student's Monthly Budget     : %d \n", m);
    printf("Student's Food Expense       : %d \n", f);
    printf("Student's Travel Expense     : %d \n", t);
    printf("Student's Stationery Expense : %d \n\n", s);

    printf("Student's Total Expense      : %d \n", exp);
    printf("Student's Average Expense    : %.2f \n", avg);
    printf("Student's Remaining Amount   : %d \n\n", rem);

        if (rem < 0)
        {
            printf("Warning: You have exceeded your monthly budget! Please review your expenses.\n");
        }

    printf("----------Size of Variables--------------\n");

    printf("Size of Monthly Budget (m)    : %zu Bytes\n", sizeof(m));
    printf("Size of Remaining Amount (rem): %zu Bytes\n", sizeof(rem));
    printf("Size of Total Expense (exp)    : %zu Bytes\n", sizeof(exp));
    printf("Size of Average Expense (avg) : %zu Bytes\n", sizeof(avg));
    printf("Size of Food Expense  (f)     : %zu Bytes\n", sizeof(f));
    printf("Size of Stationery Expense (s): %zu Bytes\n", sizeof(s));
    printf("Size of Travel Expense  (t)   : %zu Bytes", sizeof(t));

    return 0;
}
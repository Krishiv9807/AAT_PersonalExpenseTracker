#include <stdio.h>
int main() {
float newExpense = 0, totalExpense = 0;
float foodExpense = 0, travelExpense = 0, entertainmentExpense = 0, miscExpense = 0;
float totalbudget = 0, s = 0;
int category, n;
printf("Enter your total budget: ");
scanf("%f", &totalbudget);
printf("Enter the number of entries: ");
scanf("%d", &n);
for (int i = 0; i < n; i++) {
printf("\n--- Categories ---\n");
printf("1. Food\n2. Travel\n3. Entertainment\n4. Miscellaneous\n");
printf("Enter the category number: ");
scanf("%d", &category);
switch (category) {
case 1:
printf("Enter the amount spent: ");
scanf("%f", &newExpense);
foodExpense += newExpense;
totalExpense += newExpense;break;
case 2:
printf("Enter the amount spent: ");
scanf("%f", &newExpense);
travelExpense += newExpense;
totalExpense += newExpense;
break;
case 3:
printf("Enter the amount spent: ");
scanf("%f", &newExpense);
entertainmentExpense += newExpense;
totalExpense += newExpense;
break;
case 4:
printf("Enter the amount spent: ");
scanf("%f", &newExpense);
miscExpense += newExpense;
totalExpense += newExpense;
break;
default:
printf("Invalid category. Please enter a number between 1 and 4.\n");
i--; // Repeat the current entry instead of counting it
continue;
}
}printf("\n--------------------------------------------\n");
s = totalbudget - totalExpense;
if (s < 0) {
printf("Budget overspend\n");
s = -s;
printf("Budget overspent by: %.2f\n", s);
} else {
printf("Budget remaining: %.2f\n", s);
}
printf("Total Expense: %.2f\n", totalExpense);
printf("Total Food Expense: %.2f\n", foodExpense);
printf("Total Travel Expense: %.2f\n", travelExpense);
printf("Total Entertainment Expense: %.2f\n", entertainmentExpense);
printf("Total Miscellaneous Expense: %.2f\n", miscExpense);
return 0;
}

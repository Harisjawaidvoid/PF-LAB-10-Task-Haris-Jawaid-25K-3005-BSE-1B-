//Haris Jawaid 25K-3005 BSE-1B
//Question 8

#include<stdio.h>
#include<string.h>

int main() {

    char types[3][20] = {"Appetizers", "Main Course", "Desserts"};

    char items[9][25] = {
        "Spring Rolls", "Garlic Bread", "Nachos",
        "Grilled Chicken", "Beef Steak", "Pasta Alfredo",
        "Ice Cream", "Brownie", "Cheesecake"
    };

    float cost[9] = {6.5, 8.0, 9.5, 15.0, 18.5, 12.0, 5.0, 4.5, 7.5};

    int startIndex[3] = {0, 3, 6};
    int count[3] = {3, 3, 3};
    int i, j;

    printf("-------- MENU --------\n\n");
    for(i = 0; i < 3; i++) {
        printf("%s:\n", types[i]);
        for(j = 0; j < count[i]; j++) {
            printf("  %-15s $%.2f\n", items[startIndex[i] + j], cost[startIndex[i] + j]);
        }
        printf("\n");
    }

    printf("-- Budget Friendly Options (Under $10) --\n\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < count[i]; j++) {
            int idx = startIndex[i] + j;
            if(cost[idx] < 10) {
                printf("%-12s  %-15s  $%.2f\n", types[i], items[idx], cost[idx]);
            }
        }
    }

    return 0;
}



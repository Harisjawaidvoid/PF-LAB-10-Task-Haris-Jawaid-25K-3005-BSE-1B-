//Haris Jawaid 25K-3005
//Question 5

#include <stdio.h>
#include <string.h>

int main() {

    char names[5][20] = {"Alice", "Bob", "Charlie", "Diana", "Eve"};
    int marks[5] = {85, 92, 78, 96, 88};

    int i;
    int highest = marks[0];
    int highestno = 0;
    float sum = 0;

    printf("Student Marks:\n");
    printf("Name\t\tMarks\n");
    printf("---------------------\n");

    for(i = 0; i < 5; i++) {
        printf("%-10s\t%d\n", names[i], marks[i]);

        // find highest
        if(marks[i] > highest) {
            highest = marks[i];
            highestno = i;
        }

        sum += marks[i];
    }

    printf("\nHighest Scorer: %s with %d marks\n", names[highestno], highest);
    printf("Average Marks: %.2f\n", sum / 5);

    return 0;
}

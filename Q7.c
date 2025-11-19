//Haris Jawaid 25K-3005 BSE-1B
//Question 7

#include <stdio.h>
#include <string.h>

int main() {

    char people[4][20] = {"Alice", "Bob", "Charlie", "Diana"};

    char subjects[20][20] = {
        "Math", "Physics", "Chemistry",
        "Biology", "Math",
        "Physics", "English", "History", "Math",
        "Computer", "Math", "Physics"
    };

    int pos[4] = {0, 3, 5, 9};
    int count[4] = {3, 2, 4, 3};

    int a, b;

    printf("Student Course Overview:\n");
    for(a = 0; a < 4; a++) {
        printf("%s -> ", people[a]);
        for(b = 0; b < count[a]; b++) {
            printf("%s, ", subjects[pos[a] + b]);
        }
        printf("\n");
    }

    char findSub[20];
    printf("\nSearch a subject: ");
    scanf("%s", findSub);//doesnt work if u dont type subject exactly as displayed for exmple math for Math doesnt work would make code longer not required

    printf("\nStudents enrolled in %s:\n", findSub);
    int got = 0;

    for(a = 0; a < 4; a++) {
        for(b = 0; b < count[a]; b++) {
            if(strcmp(subjects[pos[a] + b], findSub) == 0) {
                printf("%s\n", people[a]);
                got = 1;
                break;
            }
        }
    }

    if(!got)
        printf("No matches found.\n");

    printf("\nStudents with more than 3 subjects:\n");
    int flag = 0;

    for(a = 0; a < 4; a++) {
        if(count[a] > 3) {
            printf("%s (%d subjects)\n", people[a], count[a]);
            flag = 1;
        }
    }

    if(!flag)
        printf("None\n");

    return 0;
}


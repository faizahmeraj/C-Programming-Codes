#include<stdio.h>

struct student {
    int roll;
    int marks;
};

struct te {
    int id;
    char name[30];
    struct student stlist[5];
};

int main() {
    struct te t[2];
    int i, j;

    // Input for teachers
    for(i = 0; i < 2; i++) {
        printf("Enter teacher %d name: ", i+1);
        scanf("%s", t[i].name);
        printf("Enter teacher %d id: ", i+1);
        scanf("%d", &t[i].id);

        printf("Enter teacher %d student info (roll marks):\n", i+1);
        for(j = 0; j < 5; j++) {
            scanf("%d %d", &t[i].stlist[j].roll, &t[i].stlist[j].marks);
        }
    }

    int total[2] = {0};
    float avg[2];

    // Calculate totals and averages + print details
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 5; j++) {
            total[i] += t[i].stlist[j].marks;
        }
        avg[i] = total[i] / 5.0;

        printf("\nTeacher id: %d\n", t[i].id);
        printf("Teacher name: %s\n", t[i].name);
        printf("The students of teacher %s are:\n", t[i].name);
        for(j = 0; j < 5; j++) {
            printf("(%d,%d) ", t[i].stlist[j].roll, t[i].stlist[j].marks);
        }
        printf("\nThe students of teacher %s have a total number of %d and an average number of %.0f.\n",
               t[i].name, total[i], avg[i]);
        printf("***************************\n");
    }

    // Compare results
    if(avg[0] > avg[1]) {
        printf("\nThe students of %s have better results.\n", t[0].name);
    } else if(avg[1] > avg[0]) {
        printf("\nThe students of %s have better results.\n", t[1].name);
    } else {
        printf("\nBoth teachers' students have equal results.\n");
    }

    return 0;
}

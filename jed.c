#include <stdio.h>

int main() {
    int scores[10];
    int total = 0;
    int highest, lowest;
    int count = 0;
    float average;

    printf("ENTER ATTENDANCE SCORES OF 10 STUDENTS\n");

    for (int i = 0; i < 10; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", &scores[i]);

        total = total + scores[i];

        if (i == 0) {
            highest = scores[i];
            lowest = scores[i];
        } else {
            if (scores[i] > highest) {
                highest = scores[i];
            }

            if (scores[i] < lowest) {
                lowest = scores[i];
            }
        }

        if (scores[i] >= 90) {
            count++;
        } else {
            count = count;
        }
    }

    average = total / 10.0;

    printf("\n========== RESULTS ==========\n");

    printf("Attendance Scores: ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", scores[i]);
    }

    printf("\nTotal: %d", total);
    printf("\nAverage: %.2f", average);
    printf("\nHighest Score: %d", highest);
    printf("\nLowest Score: %d", lowest);
    printf("\nStudents with scores 90 or above: %d\n", count);

    return 0;
}

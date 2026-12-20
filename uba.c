int main() {
    int ratings[10];
    int total = 0;
    int highest, lowest;
    int count = 0;
    float average;

    printf("EMPLOYEE PERFORMANCE RATING ANALYSIS\n");

    for (int i = 0; i &lt; 10; i++) {
        printf("Enter rating of employee %d: ", i + 1);
        scanf("%d", &amp;ratings[i]);

        total += ratings[i];

        if (i == 0) {
            highest = ratings[i];
            lowest = ratings[i];
        } else {
            if (ratings[i] &gt; highest) {
                highest = ratings[i];
            } else if (ratings[i] &lt; lowest) {
                lowest = ratings[i];
            }
        }

        if (ratings[i] &gt;= 80) {
            count++;
        } else {
            count += 0;
        }
    }

    average = total / 10.0;

    printf("\n===== EMPLOYEE RESULTS =====\n");

    printf("Ratings: ");
    for (int i = 0; i &lt; 10; i++) {
        printf("%d ", ratings[i]);
    }

    printf("\nTotal: %d", total);
    printf("\nAverage: %.2f", average);
    printf("\nHighest Rating: %d", highest);
    printf("\nLowest Rating: %d", lowest);
    printf("\nEmployees with ratings of 80 or above: %d\n", count);

    return 0;
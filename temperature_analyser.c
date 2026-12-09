#include <stdio.h>

int main() {
    int n, temp[365];
    int rises = 0, falls = 0, unchanged = 0;
    int max, day = 1;

    // Read the number of days
    scanf("%d", &n);

    // Read temperatures for each day
    for (int i = 0; i < n; i++) {
        scanf("%d", &temp[i]);
    }

    // Initialize maximum temperature
    max = temp[0];

    // Compare consecutive temperatures
    for (int i = 1; i < n; i++) {

        if (temp[i] > temp[i - 1]) {
            rises++;
        }
        else if (temp[i] < temp[i - 1]) {
            falls++;
        }
        else {
            unchanged++;
        }

        // Find the highest temperature
        if (temp[i] > max) {
            max = temp[i];
            day = i + 1;
        }
    }

    // Display results
    printf("Temperature Rises: %d\n", rises);
    printf("Temperature Falls: %d\n", falls);
    printf("Unchanged: %d\n", unchanged);
    printf("Highest: %d on Day: %d\n", max, day);

    return 0;
}

#include <stdio.h>

int main() {
    int n, i;
    int AT[20], BT[20], CT[20], TAT[20], WT[20], RT[20], done[20];
    int time = 0, completed = 0;
    float avgwt = 0, avgtat = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter Arrival Time and Burst Time for Process P%d: ", i + 1);
        scanf("%d %d", &AT[i], &BT[i]);
        done[i] = 0;
    }

    while (completed < n) {
        int min = 999999; // High initial value to find shortest burst time
        int pos = -1;

        for (i = 0; i < n; i++) {
            if (AT[i] <= time && done[i] == 0) {
                if (BT[i] < min) {
                    min = BT[i];
                    pos = i;
                }
            }
        }

        if (pos == -1) {
            time++;
        } else {
            time = time + BT[pos];
            CT[pos] = time;
            TAT[pos] = CT[pos] - AT[pos];
            WT[pos] = TAT[pos] - BT[pos];
            RT[pos] = WT[pos];

            done[pos] = 1;
            completed++;

            avgwt += WT[pos];
            avgtat += TAT[pos];
        }
    }

    avgwt /= n;
    avgtat /= n;

    printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\tRT\n");
    for (i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\n", i + 1, AT[i], BT[i], CT[i], TAT[i], WT[i], RT[i]);
    }

    printf("\nAverage Waiting Time: %.2f\n", avgwt);
    printf("Average Turnaround Time: %.2f\n", avgtat);

    return 0;
}

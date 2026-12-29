#include <stdio.h>

int main(){
    int n, i, j, temp;
    printf("Enter n: ");
    scanf("%d", &n);

    int p[n], AT[n], BT[n], ST[n], CT[n], TAT[n], WT[n], RT[n];
    float avg_wt = 0, avg_tat = 0;

    for(i = 0; i < n; i++){
        p[i] = i + 1;
        printf("Enter AT and BT: ");
        scanf("%d %d", &AT[i], &BT[i]);
    }

    for(i = 0; i < n - 1; i++){
        for(j = 0; j < n - i - 1; j++){
            if(AT[j] > AT[j+1]){
                temp = AT[j];
                AT[j] = AT[j+1];
                AT[j+1] = temp;

                temp = BT[j];
                BT[j] = BT[j+1];
                BT[j+1] = temp;

                temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
        }
    }

    ST[0] = AT[0];
    CT[0] = ST[0] + BT[0];

    for(i = 1; i < n; i++){
        if(CT[i-1] >= AT[i]){
            ST[i] = CT[i-1];
        }
        else{
            ST[i] = AT[i];
        }
        CT[i] = ST[i] + BT[i];
    }

    for(i = 0; i < n; i++){
        TAT[i] = CT[i] - AT[i];
        WT[i] = TAT[i] - BT[i];
        RT[i] = ST[i] - AT[i];
        avg_wt = avg_wt + WT[i];
        avg_tat = avg_tat + TAT[i];
    }

    printf("\nP\tAT\tBT\tST\tCT\tTAT\tWT\tRT\n");
    for(i = 0; i < n; i++){
        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\t%d\n", p[i], AT[i], BT[i], ST[i], CT[i], TAT[i], WT[i], RT[i]);
    }

    printf("\nAverage WT = %.2f", avg_wt / n);
    printf("\nAverage TAT = %.2f\n", avg_tat / n);

    return 0;
}

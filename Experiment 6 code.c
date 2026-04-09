#include <stdio.h>

int main() {
    int bt[10], pr[10], rt[10];
    int n, i, time = 0, completed = 0;
    int min_pr, shortest;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    printf("Enter burst time:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &bt[i]);
        rt[i] = bt[i];
    }

    printf("Enter priority:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &pr[i]);
    }

    while(completed != n) {
        min_pr = 9999;

        for(i = 0; i < n; i++) {
            if(rt[i] > 0 && pr[i] < min_pr) {
                min_pr = pr[i];
                shortest = i;
            }
        }

        rt[shortest]--;
        time++;

        if(rt[shortest] == 0) {
            completed++;
        }
    }

    printf("Execution completed\n");
    return 0;
}
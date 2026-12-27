#include <stdio.h>

struct Batsman {
    char name[30];
    int runs;
    int balls;
    int fours;
    int sixes;
    float strikeRate;
};

int main() {
    struct Batsman b[11];
    int n, i;
    int totalRuns = 0, totalBalls = 0;
    int top = 0;

    printf("Enter number of batsmen (max 11): ");
    scanf("%d", &n);

    if (n < 1 || n > 11) {
        printf("Invalid number of batsmen!");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter details of Batsman %d\n", i + 1);

        printf("Name: ");
        scanf(" %29[^\n]", b[i].name);

        printf("Runs: ");
        scanf("%d", &b[i].runs);

        printf("Balls: ");
        scanf("%d", &b[i].balls);

        printf("Fours: ");
        scanf("%d", &b[i].fours);

        printf("Sixes: ");
        scanf("%d", &b[i].sixes);

        if (b[i].runs < 0 || b[i].balls < 0 ||
            b[i].fours < 0 || b[i].sixes < 0 ||
            (b[i].fours * 4 + b[i].sixes * 6) > b[i].runs) {
            printf("Invalid statistics!\n");
            return 0;
        }

        b[i].strikeRate = (b[i].balls > 0) ?
            ((float)b[i].runs / b[i].balls) * 100.0f : 0.0f;

        totalRuns += b[i].runs;
        totalBalls += b[i].balls;

        if (b[i].runs > b[top].runs) {
            top = i;
        }
    }

    printf("\n========== BATTING SCORECARD ==========\n");

    printf("\nName\tRuns\tBalls\t4s\t6s\tStrike Rate\n");

    for (i = 0; i < n; i++) {
        printf("%s\t%d\t%d\t%d\t%d\t%.2f\n",
            b[i].name, b[i].runs, b[i].balls,
            b[i].fours, b[i].sixes, b[i].strikeRate);
    }

    printf("\nTotal Team Runs: %d", totalRuns);
    printf("\nTotal Balls Faced: %d", totalBalls);

    printf("\nTop Run Scorer: %s", b[top].name);
    printf("\nHighest Runs: %d\n", b[top].runs);

    return 0;
}
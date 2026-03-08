#include <stdio.h>

typedef struct {
    char name[50];
    char country[50];
    int runs[3];
    int wickets[3];
    int points[3];
} player;

int calculate_points(int runs, int wickets);

int main()
{
    player p[2];

    for (int i = 0; i < 2; i++)
    {
        printf("\n Enter details of player %d:\n", i+1);
        printf(" Name: ");
        scanf(" %[^\n]s", p[i].name);
        printf(" Country: ");
        scanf("%s", p[i].country);

        for (int j = 0; j < 3; j++)
        {
            printf("\n Match %d:\n", j+1);
            printf(" Runs: ");
            scanf("%d", &p[i].runs[j]);
            printf(" Wickets: ");
            scanf("%d", &p[i].wickets[j]);
            p[i].points[j] = calculate_points(p[i].runs[j], p[i].wickets[j]);
        }
    }

    printf("\n Points Table:\n");
    printf(" |Player Name \t|Country \t|Match 1 \t|Match 2 \t|Match 3 \t|Total Points\n");

    for (int i = 0; i < 2; i++)
    {
        int total_points = 0;

        printf(" |%s \t\t |%s\t", p[i].name, p[i].country);

        for (int j = 0; j < 3; j++)
        {
            printf("%d\t", p[i].points[j]);
            total_points += p[i].points[j];
        }
        printf("%d\n", total_points);
    }
    return 0;
}

int calculate_points(int runs, int wickets)
{
    int points = wickets * 12;

    if (runs <= 25)
    {
        points += 5;
    } else if (runs <= 50)
    {
        points += 10;
    } else if (runs <= 75)
    {
        points += 15;
    }
    else
    {
        points += 20;
    }

    return points;
}


#include <stdio.h>
#include <string.h>

struct player {
    char name[50];
    char country[50];
    int runs[3];
    int wickets[3];
    int points[3];
};

int calculatePoints(int runs, int wickets);
int calculateTotalPoints(struct player p);

int main()
{
    struct player players[2];
    for (int i = 0; i < 2; i++)
    {
        printf("\n Enter details for player %d:\n", i+1);
        printf(" Name: ");
        scanf(" %[^\n]s", players[i].name);
        printf(" Country: ");
        scanf("%s", players[i].country);
        for (int j = 0; j < 3; j++)
        {
            printf(" Enter runs and wickets for match %d: ", j+1);
            scanf("%d %d", &players[i].runs[j], &players[i].wickets[j]);
            players[i].points[j] = calculatePoints(players[i].runs[j], players[i].wickets[j]);
        }
    }

    // Find man of the match for each match
    printf("\n Man of the match for each match:\n");
    for (int i = 0; i < 3; i++)
    {
        int maxPoints = -1;
        int maxPlayerIndex = -1;
        for (int j = 0; j < 2; j++)
        {
            if (players[j].points[i] > maxPoints)
            {
                maxPoints = players[j].points[i];
                maxPlayerIndex = j;
            }
        }
        printf(" Match %d: %s from %s with %d points\n", i+1, players[maxPlayerIndex].name, players[maxPlayerIndex].country, maxPoints);
    }

    // Find man of the series
    printf("\n Man of the series:\n");
    int maxTotalPoints = -1;
    int maxPlayerIndex = -1;
    for (int i = 0; i < 2; i++)
    {
        int totalPoints = calculateTotalPoints(players[i]);
        printf(" %s from %s with %d total points\n", players[i].name, players[i].country, totalPoints);
        if (totalPoints > maxTotalPoints) {
            maxTotalPoints = totalPoints;
            maxPlayerIndex = i;
        }
    }
    printf(" %s from %s is the man of the series with %d total points\n", players[maxPlayerIndex].name, players[maxPlayerIndex].country, maxTotalPoints);

    return 0;
}


int calculatePoints(int runs, int wickets)
{
    int points = 0;
    if (wickets > 0)
    {
        points += wickets * 12;
    }
    if (runs <= 25)
    {
        points += 5;
    }
    else if (runs <= 50)
    {
        points += 10;
    }
    else if (runs <= 75)
    {
        points += 15;
    }
    else
    {
        points += 20;
    }
    return points;
}

int calculateTotalPoints(struct player p)
{
    int totalPoints = 0;
    for (int i = 0; i < 3; i++)
    {
        totalPoints += p.points[i];
    }
    return totalPoints;
}




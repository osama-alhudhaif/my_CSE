#include <stdio.h>
#include <cs50.h>
#include <string.h>

typedef struct
{
    string name;
    int score;
} player;

void sort_players(player players[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (players[j].score < players[j + 1].score)
            {
                player temp = players[j];
                players[j] = players[j + 1];
                players[j + 1] = temp;
            }
        }
    }
}

int main(void)
{
    player players[5] = {
        {"Osama", 76},
        {"Sara", 95},
        {"Fahad", 50},
        {"Ali", 88},
        {"Noura", 64},
    };

    sort_players(players, 5);

    printf("Leaderboard:\n");
    for (int i = 0; i < 3; i++)
    {
        printf("%d. %s - %d\n", i + 1, players[i].name, players[i].score);
    }

    string name = get_string("Enter your name: ");

    for (int i = 0; i < 5; i++)
    {
        if (strcmp(players[i].name, name) == 0)
        {
            printf("%s is #%d\n", name, i + 1);
            return 0;
        }
    }
    printf("Not found\n");
}
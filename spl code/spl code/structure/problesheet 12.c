#include <stdio.h>

struct player {
    char name[50];
    char country[50];
    int runs[3];
    int wickets[3];
    int points[3];
};

int main() {
    struct player players[2];

    for(int i = 0; i < 2; i++) {
        printf("Enter details for Player %d:\n", i+1);

        printf("Name: ");
        scanf("%s", players[i].name);

        printf("Country: ");
        scanf("%s", players[i].country);

        printf("Enter runs for 3 matches: ");
        for(int j = 0; j < 3; j++) {
            scanf("%d", &players[i].runs[j]);
        }

        printf("Enter wickets for 3 matches: ");
        for(int j = 0; j < 3; j++) {
            scanf("%d", &players[i].wickets[j]);
        }

        for(int j = 0; j < 3; j++) {
            players[i].points[j] = (players[i].wickets[j] * 12);
            if(players[i].runs[j] <= 25)
                players[i].points[j] += 5;
            else if(players[i].runs[j] <= 50)
                players[i].points[j] += 10;
            else if(players[i].runs[j] <= 75)
                players[i].points[j] += 15;
            else
                players[i].points[j] += 20;
        }
    }

    for(int i = 0; i < 2; i++) {
        printf("\nPlayer %d Details:\n", i+1);
        printf("Name: %s\n", players[i].name);
        printf("Country: %s\n", players[i].country);

        printf("Points for 3 Matches: ");
        for(int j = 0; j < 3; j++) {
            printf("%d ", players[i].points[j]);
        }
        printf("\n");
    }

    return 0;
}

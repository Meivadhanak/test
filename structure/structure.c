#include <stdio.h>
#include <string.h>

#define MAX_TEAMS 10
#define MAX_PLAYERS 20
#define MAX_NAME 50

typedef struct {
    int number;
    char name[MAX_NAME];
    char position[MAX_NAME];
} Player;

typedef struct {
    char teamName[MAX_NAME];
    char coach[MAX_NAME];
    Player players[MAX_PLAYERS];
    int playerCount;
} Team;

Team league[MAX_TEAMS];
int teamCount = 0;

void addTeam() {
    if (teamCount >= MAX_TEAMS) {
        printf("Max teams reached.\n");
        return;
    }

    printf("Enter team name: ");
    scanf(" %[^\n]", league[teamCount].teamName);

    printf("Enter coach name: ");
    scanf(" %[^\n]", league[teamCount].coach);

    league[teamCount].playerCount = 0;
    teamCount++;
}

void addPlayerToTeam() {
    char teamName[MAX_NAME];
    printf("Enter team name to add player: ");
    scanf(" %[^\n]", teamName);

    int found = -1;
    for (int i = 0; i < teamCount; i++) {
        if (strcmp(league[i].teamName, teamName) == 0) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Team not found!\n");
        return;
    }

    if (league[found].playerCount >= MAX_PLAYERS) {
        printf("This team already has the maximum number of players.\n");
        return;
    }

    Player *p = &league[found].players[league[found].playerCount];
    
    printf("Enter player number: ");
    scanf("%d", &p->number);

    printf("Enter player name: ");
    scanf(" %[^\n]", p->name);

    printf("Enter player position: ");
    scanf(" %[^\n]", p->position);

    league[found].playerCount++;
    printf("Player added.\n");
}

void displayTeams() {
    for (int i = 0; i < teamCount; i++) {
        Team t = league[i];
        printf("\nTeam: %s | Coach: %s | Players: %d\n", t.teamName, t.coach, t.playerCount);
        for (int j = 0; j < t.playerCount; j++) {
            Player p = t.players[j];
            printf("  [%d] %s - %s\n", p.number, p.name, p.position);
        }
    }
}
int main() {
    int choice;
    do {
        printf("\n--- Sports League Management ---\n");
        printf("1. Add Team\n");
        printf("2. Add Player to Team\n");
        printf("3. Display All Teams\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addTeam(); break;
            case 2: addPlayerToTeam(); break;
            case 3: displayTeams(); break;
            case 0: printf("Exiting...\n"); break;
            default: printf("Invalid choice. Try again.\n");
        }
    } while (choice != 0);

    return 0;
}
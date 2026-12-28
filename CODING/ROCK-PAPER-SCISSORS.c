//Jomana Sameh 251014585
//Alyeldin Mohamed 251007021
#include <stdio.h>
#include <string.h>
#include <stdlib.h>


void display(int score[], int i) {
if (i == 3)
return;
printf("Round %d: %d points\n", i + 1, score[i]);
display(score, i + 1);
}

int search(char *names[], char name[]) {
for (int i = 0; i < 2; i++) {
if (strcmp(names[i], name) == 0)
return i;
}
return -1;
}
int main() {
   
char *names[2];

for (int i = 0; i < 2; i++) {
    names[i] = malloc(20 * sizeof(char));

    if (names[i] == NULL)
        return 1;

    printf("Enter player %d name: ", i + 1);
    fgets(names[i], 20, stdin);
    names[i][strcspn(names[i], "\n")] = '\0';
}

char player1[20] = "";
char player2[20] = "";

int result1 = 0, result2 = 0;
int score[2][3] = {0};


for (int i = 0; i < 3; i++) {

    printf("\n1. rock\n2. paper\n3. scissors\n");

    printf("%s enter your choice: ", names[0]);
    fgets(player1, sizeof(player1), stdin);
    player1[strcspn(player1, "\n")] = '\0';

    printf("%s enter your choice: ", names[1]);
    fgets(player2, sizeof(player2), stdin);
    player2[strcspn(player2, "\n")] = '\0';

    if ((strcmp(player1, "rock") != 0 &&
         strcmp(player1, "scissors") != 0 &&
         strcmp(player1, "paper") != 0) ||
        (strcmp(player2, "rock") != 0 &&
         strcmp(player2, "scissors") != 0 &&
         strcmp(player2, "paper") != 0)) {

        printf("Invalid choice! Try again.\n");
        i--;
        continue;
    }


    if ((strcmp(player1, "rock") == 0 &&
         strcmp(player2, "scissors") == 0) ||
        (strcmp(player1, "scissors") == 0 &&
         strcmp(player2, "paper") == 0) ||
        (strcmp(player1, "paper") == 0 &&
         strcmp(player2, "rock") == 0)) {

        printf("%s wins!\n", names[0]);
        score[0][i] = 1;
    }


    else if ((strcmp(player1, "rock") == 0 &&
              strcmp(player2, "paper") == 0) ||
             (strcmp(player1, "scissors") == 0 &&
              strcmp(player2, "rock") == 0) ||
             (strcmp(player1, "paper") == 0 &&
              strcmp(player2, "scissors") == 0)) {

        printf("%s wins!\n", names[1]);
        score[1][i] = 1;
    }


    else {
        printf("Draw!\n");
    }
}


for (int z = 0; z < 2; z++) {

    int sum = 0;

    for (int j = 0; j < 3; j++) {
        sum = sum + score[z][j];
    }

    if (z == 0)
        result1 = sum;
    else
        result2 = sum;
}

printf("\n===== FINAL SCORES =====\n");
printf("%s score = %d\n", names[0], result1);
printf("%s score = %d\n", names[1], result2);

// RECURSION
printf("\n===== ROUND HISTORY =====\n");

printf("\n%s results:\n", names[0]);
display(score[0], 0);

printf("\n%s results:\n", names[1]);
display(score[1], 0);


char name[20];

printf("\nEnter a player name to search: ");
fgets(name, sizeof(name), stdin);
name[strcspn(name, "\n")] = '\0';

int found = search(names, name);

if (found != -1) {
    printf("Player found!\n");

    if (found == 0)
        printf("Score = %d\n", result1);
    else
        printf("Score = %d\n", result2);

} else {
    printf("Player not found!\n");
}


int totals[2] = {result1, result2};

for (int i = 0; i < 2 - 1; i++) {

    for (int j = 0; j < 2 - i - 1; j++) {

        if (totals[j] < totals[j + 1]) {

            int temp = totals[j];
            totals[j] = totals[j + 1];
            totals[j + 1] = temp;

            char *tempName = names[j];
            names[j] = names[j + 1];
            names[j + 1] = tempName;
        }
    }
}

printf("\n===== PLAYER RANKING =====\n");

for (int i = 0; i < 2; i++) {
    printf("%s: %d points\n", names[i], totals[i]);
}


if (totals[0] > totals[1])
    printf("\n%s is the winner!\n", names[0]);
else
    printf("\nThe game is a draw!\n");


for (int i = 0; i < 2; i++) {
    free(names[i]);
}

return 0;
}

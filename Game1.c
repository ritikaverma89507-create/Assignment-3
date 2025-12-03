#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h>

void waitForEnter() {
    printf("\n\nPress ENTER to continue...");
    while(getch() != 13) {}
}

int main() {
    int cards[9] = {1,1,2,2,3,3,4,4,5};
    int shown[9] = {0};
    int i, p1, p2, totalMatches = 0, rewardsCount = 0, punishmentCount = 0;
    char ch;

    srand(time(0));

    // random shuffle
    for (i = 0; i < 9; i++) {
        int r = rand() % 9;
        int temp = cards[i];
        cards[i] = cards[r];
        cards[r] = temp;
    }

    char* truth[] = {
        "Truth: What is the funniest lie you ever told?",
        "Truth: Who was your first crush and why?",
        "Truth: What is the weirdest thing you have ever Googled?",
        "Truth: What is the most embarrassing thing you ever did in school?",
        "Truth: If your teacher could read your mind, what embarrassing thought would they hear first?"
    };

    char* dare[] = {
        "Dare: Say to a friend confidently — I think you owe me a treat today.",
        "Dare: Talk like a dramatic movie character for 1 minute.",
        "Dare: Send a message to someone saying — I am ready for a pizza treat anytime.",
        "Dare: For the next 1 question, answer like you are the founder of the group.",
        "Dare: Tell someone proudly — I am officially the treat manager now."
    };

    char* reward[] = {
        "Reward: You earned the right to ask someone for a treat today.",
        "Reward: You can skip one punishment in future.",
        "Reward: You can choose Truth or Dare for someone else.",
        "Reward: You get a free compliment from everyone around you.",
        "Reward: You can convert your next punishment into a reward."
    };

    char* punishment[] = {
        "Punishment: Talk like a news reporter for 30 seconds.",
        "Punishment: Answer the next question in slow motion.",
        "Punishment: Laugh loudly even if nothing is funny.",
        "Punishment: Speak without using the word 'I' for 1 minute.",
        "Punishment: Clap for yourself proudly 5 times."
    };

    while (totalMatches < 4) {  // 4 pairs total (8 cards), one card remains unused
        system("cls");

        printf("=== MEMORY MATCHING GAME ===\n\n");

        printf("Positions: \n");
        for (i = 0; i < 9; i++) {
            if (shown[i] == 1)
                printf("[%d] ", cards[i]);
            else
                printf("[%d] ", i+1);
        }
        printf("\n\nSelect two card positions (1-9): ");

        scanf("%d %d", &p1, &p2);
        p1--; p2--;

        if (p1 < 0 || p2 < 0 || p1 > 8 || p2 > 8 || p1 == p2) {
            printf("\nInvalid input!");
            waitForEnter();
            continue;
        }

        system("cls");

        printf("You chose positions %d and %d\n", p1+1, p2+1);
        printf("Card %d = %d\nCard %d = %d\n", p1+1, cards[p1], p2+1, cards[p2]);

        if (cards[p1] == cards[p2]) {
            printf("\nResult: MATCH FOUND!");

            shown[p1] = shown[p2] = 1;
            totalMatches++;

            int r = rand() % 5;
            printf("\n\n%s", reward[r]);
            rewardsCount++;

        } else {
            printf("\nResult: NO MATCH!");

            int event = rand() % 3;
            int r = rand() % 5;

            if (event == 0) {
                printf("\n\n%s", truth[r]);
                punishmentCount++;
            } else if (event == 1) {
                printf("\n\n%s", dare[r]);
                punishmentCount++;
            } else {
                printf("\n\n%s", punishment[r]);
                punishmentCount++;
            }
        }

        waitForEnter();
    }

    system("cls");
    printf("=== GAME COMPLETED ===\n");
    printf("Matches completed successfully!\n");
    printf("Total Rewards Earned: %d\n", rewardsCount);
    printf("Total Punishments Faced: %d\n", punishmentCount);

    printf("\nThanks for playing!\n");
    return 0;
}
🃏 Memory Matching Card Game (Truth–Dare–Reward–Punishment Edition)

A fun console-based Memory Matching Game written in C, featuring a twist with Truth, Dare, Reward, and Punishment events.

Players flip 2 cards at a time and try to find matching pairs.
Every match gives a reward, and every mismatch triggers a random event!

✨ Features
✔ 9 Cards Total

Cards contain values: 1 1 2 2 3 3 4 4 5

One card remains unmatched (game ends after 4 matches)

✔ Randomized Board

Cards are shuffled randomly using rand().

✔ Interactive Gameplay

Player selects two positions each turn (1–9).

Correct match → Reward

Wrong match → Randomly chosen Truth, Dare, or Punishment

✔ Event System

Each mismatch triggers one of the following at random:

🔹 Truth

Questions like:

“What is the funniest lie you ever told?”

🔹 Dare

Tasks like:

“Talk like a movie character for 1 minute.”

🔹 Punishment

Fun penalties like:

“Talk like a news reporter.”

✔ Rewards

Successful matches give random perks:

“You can ask someone for a treat.”

“You can skip a future punishment.”

✔ Progress Tracking

Total rewards earned

Total punishments received

Game ends gracefully after all pairs are found

🕹 How to Play

Game shows 9 positions (hidden).

Enter two positions like:

3 7


Cards are revealed.

Match → Reward
No Match → Truth/Dare/Punishment

Continue until 4 pairs are matched (8 cards).

Final summary is displayed.

📂 Code Structure
memory_game.c
README.md

🔧 Technologies Used

C Language

<conio.h> for input

<stdlib.h> for random numbers

<time.h> seeding for shuffle

Console-based rendering

📦 How to Compile & Run
Windows (GCC / MinGW):
gcc memory_game.c -o game
game

Turbo C++ / DOSBox

Direct compile & run

Fully compatible

🖥 Sample Output (Simplified)
=== MEMORY MATCHING GAME ===

[1] [2] [3] [4] [5] [6] [7] [8] [9]

Select two card positions: 3 7

You chose positions 3 and 7
Card 3 = 2
Card 7 = 2

Result: MATCH FOUND!
Reward: You can skip one punishment in future.

🏁 End Screen
=== GAME COMPLETED ===
Matches completed successfully!
Total Rewards Earned: 3
Total Punishments Faced: 2
Thanks for playing!

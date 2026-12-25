Here is a ready-to-use project report for your Rock Paper Scissors game. You can copy it into Word and add your name, ID, course details, and screenshots.

Applied Programming Project Report

Rock Paper Scissors Game Using C

Student Name: Jomana Sameh
Student ID: 251014585
Student Name: Alyeldin Mohamed
Student ID: 251007021
Course: Applied Programming
Programming Language: C
Project Title: Rock Paper Scissors Game

⸻

1. Introduction

The purpose of this project is to develop a two-player Rock Paper Scissors game using the C programming language.

The game allows two players to enter their names and compete in three rounds. In each round, both players choose rock, paper, or scissors. The program compares their choices, determines the winner of each round, and calculates the final scores.

The project also demonstrates important programming concepts such as arrays, strings, pointers, dynamic memory allocation, searching, sorting, and recursion.

2. Project Objectives

The main objectives of this project are:

* To develop a simple interactive game using C.
* To apply different programming concepts in one program.
* To practice working with strings and arrays.
* To use pointers and dynamic memory allocation.
* To implement linear search and bubble sort.
* To understand and apply recursion.
* To improve problem-solving and programming skills.

3. How the Program Works

The program follows these steps:

1. It asks both players to enter their names.
2. It displays the available choices: rock, paper, and scissors.
3. Each player enters a choice.
4. The program checks whether the entered choices are valid.
5. It compares the two choices and determines the round winner.
6. It stores the results in a two-dimensional array.
7. After three rounds, it calculates each player’s total score.
8. It displays the results of every round.
9. It asks the user to search for a player’s name.
10. It sorts the players according to their scores using bubble sort.
11. It displays the final ranking and winner.
12. It releases the dynamically allocated memory.

4. Programming Concepts Used

4.1 Strings

Strings are used to store the players’ names and their game choices.

The program uses:

* fgets() to read names and choices.
* strcmp() to compare strings.
* strcspn() to remove the newline character from input.

4.2 Two-Dimensional Arrays

The program uses:

int score[2][3] = {0};

This array stores the scores of two players over three rounds.

* The first row represents Player 1.
* The second row represents Player 2.
* The columns represent the three rounds.

A value of 1 means the player won that round, while 0 means the player did not win.

4.3 Pointers and Dynamic Memory Allocation

The program uses an array of character pointers:

char *names[2];

Memory is allocated dynamically for each player’s name using malloc().

At the end of the program, free() is used to release the allocated memory.

4.4 Linear Search

A function called search() is used to search for a player’s name.

It compares the entered name with the stored player names using strcmp().

If the name is found, the function returns its index. Otherwise, it returns -1.

4.5 Bubble Sort

Bubble sort is used to arrange the players according to their total scores.

The program compares the scores and swaps them when necessary. The corresponding player names are also swapped.

The player with the highest score appears first in the ranking.

4.6 Recursion

The program uses a recursive function called display() to display the round history.

The function prints the score of each round and calls itself to display the next round.

The recursion stops when the round index reaches 3.

5. Game Rules

The game follows the standard Rock Paper Scissors rules:

* Rock beats scissors.
* Scissors beat paper.
* Paper beats rock.
* If both players choose the same option, the round is a draw.

Each round won gives the player one point.

After three rounds, the player with the highest total score wins the game.

6. Testing and Results

The program can be tested using different scenarios:

Test Case	Player 1	Player 2	Expected Result
1	Rock	Scissors	Player 1 wins
2	Paper	Rock	Player 1 wins
3	Scissors	Paper	Player 1 wins
4	Rock	Paper	Player 2 wins
5	Rock	Rock	Draw
6	Invalid choice	Rock	Invalid input message

The program also tests searching for existing and non-existing player names and sorting players according to their final scores.

7. Conclusion

This project provided practical experience in using the C programming language and applying different programming concepts in a single application.

By developing the Rock Paper Scissors game, I practiced working with strings, two-dimensional arrays, pointers, dynamic memory allocation, linear search, bubble sort, and recursion.

The project helped improve my understanding of how these concepts work together to create an interactive program.


/******************
Name:
ID:
Assignment: ex5
*******************/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* A task's difficulty is always in this range. */
#define MIN_DIFFICULTY 1
#define MAX_DIFFICULTY 10

/* Token price of one difficulty point, per model. */
#define NANO_RATE 1
#define MINI_RATE 2
#define PRO_RATE 5
#define ULTRA_RATE 10

/* The hardest task each model can do without hallucinating. */
#define NANO_LIMIT 3
#define MINI_LIMIT 5
#define PRO_LIMIT 8
#define ULTRA_LIMIT 10

/*
 * The enums and structs of the exercise. Do NOT change them.
 * You may add your own #defines, enums and functions.
 */
typedef enum { NANO, MINI, PRO, ULTRA } Model;

typedef enum { TODO, DONE, HALLUCINATED } Status;

/* One task: a node in a linked list (an agent's backlog or history). */
typedef struct Task {
    char *name;
    int difficulty;
    Status status;
    struct Task *next;
} Task;

/* One agent. backlog is sorted from the easiest task to the hardest; history is most recent first. */
typedef struct Agent {
    char *name;
    Model model;
    int tokensUsed;
    Task *backlog;
    Task *history;
} Agent;

/* The company. agents is a dynamic array of exactly agentCount pointers, sorted by name. */
typedef struct Company {
    char *name;
    int budget;
    Agent **agents;
    int agentCount;
} Company;

/*
 * Write your function prototypes here, above all the implementations.
 * No global variables: pass what a function needs through its parameters.
 */

int main(int argc, char *argv[]) {
    /*
     * Write the program here: check the arguments, run the menu until Exit,
     * and free every byte before the program ends.
     * The next two lines only keep the empty file compiling. Delete them.
     */
    (void)argc;
    (void)argv;
    return 0;
}

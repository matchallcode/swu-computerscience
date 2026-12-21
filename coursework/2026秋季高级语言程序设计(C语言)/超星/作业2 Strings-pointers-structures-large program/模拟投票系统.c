#include <stdio.h>
#include <stdlib.h>
struct Candidate
{
    char name;
    int votes;
};
void vote(struct Candidate candidates[], int *abstention)
{
    int choice = rand() % 4;
    if (choice == 3)
    {
        (*abstention)++;
        printf("Abstain\n");
    }
    else
    {
        candidates[choice].votes++;
        printf("Vote for %c\n", candidates[choice].name);
    }
}
int main()
{
    struct Candidate candidates[3] = {
        {'A', 0},
        {'B', 0},
        {'C', 0}
    };
    int abstention = 0;
    int i;
    srand(123);
    for (i = 0; i < 20; i++)
    {
        vote(candidates, &abstention);
    }
    for (i = 0; i < 3; i++)
    {
        printf("Candidate %c: %d votes\n",
               candidates[i].name,
               candidates[i].votes);
    }
    printf("Abstention: %d\n", abstention);
    printf("Total voters: %d\n", 20);
    return 0;
}
#include <stdio.h>
#include <string.h>

#define SIZE 10
#define EMPTY -1
#define DELETED -2

int main(void)
{
    int table[SIZE];
    for (int i = 0; i < SIZE; i++) table[i] = EMPTY;

    int q;
    if (scanf("%d", &q) != 1) return 0;

    char command[20];
int key, h, pos;
int found;

for (int i = 0; i < q; i++)
{
    scanf("%19s %d", command, &key);
    h = key % SIZE;

    if (strcmp(command, "insert") == 0)
    {
        int first_deleted = -1;
        int empty_pos = -1;
        found = 0;

        for (int step = 0; step < SIZE; step++)
        {
            pos = (h + step) % SIZE;

            if (table[pos] == key)
            {
                found = 1;
                break;
            }

            if (table[pos] == DELETED && first_deleted == -1)
            {
                first_deleted = pos;
            }

            if (table[pos] == EMPTY)
            {
                empty_pos = pos;
                break;
            }
        }

        if (!found)
        {
            if (first_deleted != -1)
                table[first_deleted] = key;
            else if (empty_pos != -1)
                table[empty_pos] = key;
        }
    }
    else if (strcmp(command, "delete") == 0)
    {
        for (int step = 0; step < SIZE; step++)
        {
            pos = (h + step) % SIZE;

            if (table[pos] == key)
            {
                table[pos] = DELETED;
                break;
            }

            if (table[pos] == EMPTY)
            {
                break;
            }
        }
    }
    else if (strcmp(command, "find") == 0)
    {
        found = 0;

        for (int step = 0; step < SIZE; step++)
        {
            pos = (h + step) % SIZE;

            if (table[pos] == key)
            {
                found = 1;
                break;
            }

            if (table[pos] == EMPTY)
            {
                break;
            }
        }

        if (found)
            printf("FOUND\n");
        else
            printf("NOT_FOUND\n");
    }
}
    return 0;
}

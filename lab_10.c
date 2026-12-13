#include <stdio.h>

#define SIZE 10

int hashTable[SIZE];

void insert(int key)
{
    int index, i;

    index = key % SIZE;

    for(i = 0; i < SIZE; i++)
    {
        if(hashTable[index] == -1)
        {
            hashTable[index] = key;
            printf("Key inserted at index %d\n", index);
            return;
        }

        index = (index + 1) % SIZE;
    }

    printf("Hash table is full\n");
}

void display()
{
    int i;

    printf("\nHash Table:\n");

    for(i = 0; i < SIZE; i++)
    {
        printf("%d : %d\n", i, hashTable[i]);
    }
}

int main()
{
    int i, n, key;

    for(i = 0; i < SIZE; i++)
        hashTable[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter 4-digit employee key: ");
        scanf("%d", &key);

        insert(key);
    }

    display();

    return 0;
}
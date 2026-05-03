#include <stdio.h>
#include <stdlib.h>

int main()
{
    int f[50], i, st, j, len, c;

    // Initialize all blocks as free
    for(i = 0; i < 50; i++)
        f[i] = 0;

    do
    {
        printf("\nEnter starting block & length of file: ");
        scanf("%d %d", &st, &len);

        // Check if blocks are free
        for(j = st; j < st + len; j++)
        {
            if(f[j] == 1)
            {
                printf("Block already allocated\n");
                break;
            }
        }

        // If no conflict, allocate
        if(j == st + len)
        {
            for(j = st; j < st + len; j++)
            {
                f[j] = 1;
                printf("%d -> %d\n", j, f[j]);
            }
            printf("File allocated successfully\n");
        }

        printf("Do you want to enter more files? (1=Yes / 0=No): ");
        scanf("%d", &c);

    } while(c == 1);

    return 0;
}

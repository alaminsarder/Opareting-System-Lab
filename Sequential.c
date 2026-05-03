
#include <stdio.h>

int main()
{
    int f[50], i, st, j, len, c, k;

    for(i = 0; i < 50; i++)
        f[i] = 0;

    do
    {
        printf("\nEnter the starting block and length of file: ");
        scanf("%d %d", &st, &len);

        k = 0;

        for(j = st; j < st + len; j++)
        {
            if(f[j] == 1)
            {
                k = 1;
                break;
            }
        }

        if(k == 1)
        {
            printf("Block already allocated. Try different range.\n");
        }
        else
        {
            for(j = st; j < st + len; j++)
            {
                f[j] = 1;
                printf("%d -> %d\n", j, f[j]);
            }
            printf("File allocated successfully.\n");
        }

        printf("Do you want to enter more files? (1 = Yes / 0 = No): ");
        scanf("%d", &c);

    } while(c == 1);

    return 0;
}

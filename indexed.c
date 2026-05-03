
#include <stdio.h>

int main()
{
    int f[50], i, k, j, inde[50], n, c, p;

    for(i = 0; i < 50; i++)
        f[i] = 0;

    do
    {
        printf("\nEnter index block: ");
        scanf("%d", &p);

        if(f[p] == 1)
        {
            printf("Index block already allocated. Try again.\n");
            continue;
        }

        printf("Enter number of blocks for file: ");
        scanf("%d", &n);

        printf("Enter the block numbers:\n");
        for(i = 0; i < n; i++)
            scanf("%d", &inde[i]);

        int flag = 0;
        for(i = 0; i < n; i++)
        {
            if(f[inde[i]] == 1)
            {
                flag = 1;
                break;
            }
        }

        if(flag == 1)
        {
            printf("One or more blocks already allocated. Try again.\n");
        }
        else
        {
            f[p] = 1;

            for(j = 0; j < n; j++)
                f[inde[j]] = 1;

            printf("\nFile allocated successfully (Indexed Allocation)\n");
            printf("Index Block -> Allocated Blocks:\n");

            for(k = 0; k < n; k++)
                printf("%d -> %d : %d\n", p, inde[k], f[inde[k]]);
        }

        printf("Enter 1 to continue or 0 to exit: ");
        scanf("%d", &c);

    } while(c == 1);

    return 0;
}

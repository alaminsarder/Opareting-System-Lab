#include <stdio.h>

int main()
{
    int t[50], n, h, i, j, temp;
    int total = 0;

    printf("Enter number of tracks: ");
    scanf("%d", &n);

    printf("Enter initial head position: ");
    scanf("%d", &h);

    printf("Enter track requests:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &t[i]);

    t[n] = h;
    n++;

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(t[j] > t[j + 1])
            {
                temp = t[j];
                t[j] = t[j + 1];
                t[j + 1] = temp;
            }
        }
    }

    // Find head position index
    int pos;
    for(i = 0; i < n; i++)
    {
        if(t[i] == h)
        {
            pos = i;
            break;
        }
    }

    printf("\nSeek sequence:\n");

    for(i = pos; i > 0; i--)
    {
        printf("%d -> %d\n", t[i], t[i-1]);
        total += abs(t[i] - t[i-1]);
    }

    for(i = pos; i < n - 1; i++)
    {
        printf("%d -> %d\n", t[i], t[i+1]);
        total += abs(t[i] - t[i+1]);
    }

    printf("\nTotal head movement = %d", total);
    printf("\nAverage head movement = %.2f\n", (float)total / (n - 1));

    return 0;
}

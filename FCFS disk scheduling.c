
#include <stdio.h>

int main()
{
    int t[20], n, i;
    int tohm[20], tot = 0;
    float avhm;

    printf("Enter the number of tracks: ");
    scanf("%d", &n);

    printf("Enter the track sequence:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &t[i]);

    for(i = 0; i < n - 1; i++)
    {
        tohm[i] = t[i + 1] - t[i];

        if(tohm[i] < 0)
            tohm[i] = -tohm[i];

        tot += tohm[i];
    }

    avhm = (float)tot / (n - 1);

    printf("\nTracks Traversed\tHead Movement\n");
    for(i = 0; i < n - 1; i++)
        printf("%d -> %d\t\t%d\n", t[i], t[i+1], tohm[i]);

    printf("\nTotal head movement = %d", tot);
    printf("\nAverage head movement = %.2f\n", avhm);

    return 0;
}

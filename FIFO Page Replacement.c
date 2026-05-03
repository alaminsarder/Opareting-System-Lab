#include <stdio.h>

int fr[10];

void display(int frsize)
{
    int i;
    printf("\n");
    for(i = 0; i < frsize; i++)
        printf("%d\t", fr[i]);
}

int main()
{
    int i, j, n, frsize;
    int page[50];
    int flag1, flag2, pf = 0, top = 0;

    printf("Enter number of pages: ");
    scanf("%d", &n);

    printf("Enter the page reference string:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &page[i]);

    printf("Enter number of frames: ");
    scanf("%d", &frsize);

    for(i = 0; i < frsize; i++)
        fr[i] = -1;

    for(j = 0; j < n; j++)
    {
        flag1 = flag2 = 0;

        // Check if page already in frame
        for(i = 0; i < frsize; i++)
        {
            if(fr[i] == page[j])
            {
                flag1 = flag2 = 1;
                break;
            }
        }

        if(flag1 == 0)
        {
            for(i = 0; i < frsize; i++)
            {
                if(fr[i] == -1)
                {
                    fr[i] = page[j];
                    pf++;
                    flag2 = 1;
                    break;
                }
            }
        }

        if(flag2 == 0)
        {
            fr[top] = page[j];
            top = (top + 1) % frsize;
            pf++;
        }

        display(frsize);
    }

    printf("\nTotal Page Faults = %d\n", pf);

    return 0;
}

#include <stdio.h>

int fr[10], n, m;

void display()
{
    int i;
    for(i = 0; i < m; i++)
        printf("%d\t", fr[i]);
    printf("\n");
}

int main()
{
    int i, j, page[50];
    int max, found = 0, lg[10], index, k;
    int flag1 = 0, flag2 = 0, pf = 0;
    float pr;

    printf("Enter length of the reference string: ");
    scanf("%d", &n);

    printf("Enter the reference string:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &page[i]);

    printf("Enter number of frames: ");
    scanf("%d", &m);

    // Initialize frames
    for(i = 0; i < m; i++)
        fr[i] = -1;

    for(j = 0; j < n; j++)
    {
        flag1 = flag2 = 0;

        for(i = 0; i < m; i++)
        {
            if(fr[i] == page[j])
            {
                flag1 = flag2 = 1;
                break;
            }
        }

        if(flag1 == 0)
        {
            for(i = 0; i < m; i++)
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

        // Optimal replacement
        if(flag2 == 0)
        {
            for(i = 0; i < m; i++)
                lg[i] = 0;

            for(i = 0; i < m; i++)
            {
                for(k = j + 1; k < n; k++)
                {
                    if(fr[i] == page[k])
                    {
                        lg[i] = k - j;
                        break;
                    }
                }
            }

            found = 0;
            for(i = 0; i < m; i++)
            {
                if(lg[i] == 0)
                {
                    index = i;
                    found = 1;
                    break;
                }
            }

            if(found == 0)
            {
                max = lg[0];
                index = 0;
                for(i = 1; i < m; i++)
                {
                    if(lg[i] > max)
                    {
                        max = lg[i];
                        index = i;
                    }
                }
            }

            fr[index] = page[j];
            pf++;
        }

        display();
    }

    printf("Number of page faults: %d\n", pf);
    pr = (float)pf / n * 100;
    printf("Page fault rate = %.2f%%\n", pr);

    return 0;
}

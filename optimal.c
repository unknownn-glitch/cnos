#include <stdio.h>

int main()
{
    int frames[10], pages[20];
    int frame_count, page_count;
    int i, j, k;
    int page_faults = 0, found;
    int pos, farthest, index;

    printf("Enter number of frames: ");
    scanf("%d", &frame_count);

    printf("Enter number of pages: ");
    scanf("%d", &page_count);

    printf("Enter page reference string:\n");
    for(i = 0; i < page_count; i++)
    {
        scanf("%d", &pages[i]);
    }

    // Initialize frames
    for(i = 0; i < frame_count; i++)
    {
        frames[i] = -1;
    }

    // Optimal Logic
    for(i = 0; i < page_count; i++)
    {
        found = 0;

        for(j = 0; j < frame_count; j++)
        {
            if(frames[j] == pages[i])
            {
                found = 1;
                break;
            }
        }

        if(found == 0)
        {
            farthest = -1;
            pos = -1;

            for(j = 0; j < frame_count; j++)
            {
                index = -1;

                for(k = i + 1; k < page_count; k++)
                {
                    if(frames[j] == pages[k])
                    {
                        index = k;
                        break;
                    }
                }

                // If page not used in future
                if(index == -1)
                {
                    pos = j;
                    break;
                }

                // Choose farthest used page
                if(index > farthest)
                {
                    farthest = index;
                    pos = j;
                }
            }

            frames[pos] = pages[i];
            page_faults++;
        }
    }

    printf("Total page faults = %d\n", page_faults);

    return 0;
}
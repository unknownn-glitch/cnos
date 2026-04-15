#include <stdio.h>

int main()
{
    int frames[10], pages[20], time[10];
    int frame_count, page_count;
    int i, j, k;
    int page_faults = 0, found;
    int counter = 0, min, pos;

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
        time[i] = 0;
    }

    // LRU Logic
    for(i = 0; i < page_count; i++)
    {
        found = 0;

        for(j = 0; j < frame_count; j++)
        {
            if(frames[j] == pages[i])
            {
                found = 1;
                counter++;
                time[j] = counter; // update recent use
                break;
            }
        }

        if(found == 0)
        {
            // find least recently used
            min = time[0];
            pos = 0;

            for(k = 1; k < frame_count; k++)
            {
                if(time[k] < min)
                {
                    min = time[k];
                    pos = k;
                }
            }

            frames[pos] = pages[i];
            counter++;
            time[pos] = counter;
            page_faults++;
        }
    }

    printf("Total page faults = %d\n", page_faults);

    return 0;
}
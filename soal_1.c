#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main()
{

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    scanf("%d", &n);

    int pengeluaran[1000];
    int i, max = 0, total = 0, count = 0;
    int days[1000];
    double percen;

    for (i = 0; i < n; i++)
    {
        scanf("%d", &pengeluaran[i]);
        if (pengeluaran[i] > max)
        {
            max = pengeluaran[i];
        }
        total += pengeluaran[i];
    }

    for (i = 0; i < n; i++)
    {
        if (pengeluaran[i] == max)
        {
            days[count] = i + 1;
            count++;
        }
    }

    percen = ((double)max * count / total) * 100;

    printf("Max : %d\n", max);
    printf("Count : %d\n", count);
    printf("days : ");
    for (i = 0; i < count; i++)
    {
        printf("%d", days[i]);
        if (i < count - 1)
            printf(" ");
    }
    printf("\n");
    printf("Percentage : %.3f%%\n", percen);

    return 0;
}

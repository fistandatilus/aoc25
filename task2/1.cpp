#include <cstdio>

int main (int argc, char *argv[])
{
    long int a, b;
    long int count = 0;
    FILE *fp;
    fp = fopen (argv[1], "r");
    while (fscanf (fp, "%ld-%ld,", &a, &b) == 2)
    {
        printf ("%ld %ld\n", a, b);
        for (long int size = 1; b > size * size * 10; size *= 10)
        {
            long int lower = size * size * 10;
            if (a >= lower * 10)
                continue;
            long int a_top = a / (size * 10);
            long int a_bottom = a % (size * 10);
            long int b_top = b / (size * 10);
            long int b_bottom = b % (size * 10);

            if (a < lower)
                a_top = size;
            else if (a_top < a_bottom)
                a_top++;
            if (b >= lower * 10)
                b_top = size * 10 - 1;
            else if (b_top > b_bottom)
                b_top--;
            long int d = b_top - a_top;
            long int sum = (d + 1) * a_top + d * (d + 1) / 2;
            printf ("%ld %ld %ld\n", a_top, b_top, sum);
            count += sum * (size * 10 + 1);
                
            

        }
    }
    fclose (fp);
    printf ("%ld\n", count);

    return 0;
}

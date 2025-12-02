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
        for (long int i = a; i <= b; i++)
        {
            for (long int size = 10; size * size / 10 < i; size *= 10)
            {
                long int cur = i;
                long int bottom = i % size;
                if (bottom < size / 10)
                    continue;
                for (; cur > 0; cur /= size)
                    if (cur % size != bottom)
                        break;
                if (cur == 0)
                 {
                    count += i;
                    break;
                }
            }
        }
    }
    fclose (fp);
    printf ("%ld\n", count);

    return 0;
}

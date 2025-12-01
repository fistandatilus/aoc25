#include <cstdio>

int main (int argc, char *argv[])
{
    int count = 0;
    int cur = 50;
    int new_val;
    FILE *f = fopen(argv[1], "r");
    while (fscanf (f, "%d", &new_val) == 1)
    {
        cur += new_val;
        if (cur % 100 == 0)
            count++;
    }
    fclose (f);

    printf ("%d\n", count);

    return 0;

}

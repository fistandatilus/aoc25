#include <cstdio>
#include <cstdlib>

int main (int argc, char *argv[])
{
    int count = 0;
    int cur = 50;
    int new_val;
    FILE *f = fopen(argv[1], "r");
    while (fscanf (f, "%d", &new_val) == 1)
    {
        if (cur == 0 && new_val < 0)
            count--;
        cur += new_val;
        count += abs(cur)/100;
        if (cur <= 0)
            count++;

        cur = cur%100;
        if (cur < 0)
            cur += 100;
    }
    fclose (f);

    printf ("%d\n", count);

    return 0;

}

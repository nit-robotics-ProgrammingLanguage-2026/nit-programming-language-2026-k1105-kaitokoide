#include <stdio.h>

struct data {
    int no;
    char name[99];
    int e;
    int m;
};

int main(void)
{
    char fname[128];
    if (scanf("%127s", fname) != 1) return 0;

    FILE *fp = fopen(fname, "r");

    if (fp == NULL)
    {
        printf("NG\n");
        return 0;
    }

    struct data student;
    struct data best;
    int max_total = 0;
    int found = 0;

    /* 全学生のレコードを読み込む */
    while (fscanf(fp, "%d %98s %d %d",
                  &student.no, student.name,
                  &student.e, &student.m) == 4)
    {
        int total = student.e + student.m;

        /* 合計点が最大の学生を記録する */
        if (found == 0 || total > max_total)
        {
            best = student;
            max_total = total;
            found = 1;
        }
    }

    fclose(fp);

    if (found == 0)
    {
        printf("EMPTY\n");
    }
    else
    {
        printf("%s %d\n", best.name, max_total);
    }

    return 0;
}

#include <stdio.h>

int main(void)
{
    int table_size, count;
    int used[100] = {0};
    int collisions = 0;
    int used_count = 0;

    if (scanf("%d %d", &table_size, &count) != 2)
        return 0;

    if (table_size < 1 || table_size > 100 ||
        count < 0 || count > 100)
        return 0;

    for (int index = 0; index < count; index++)
    {
        int key;

        if (scanf("%d", &key) != 1)
            return 0;

        int hash = key % table_size;

        if (used[hash] == 0)
        {
            used[hash] = 1;
            used_count++;
        }
        else
        {
            collisions++;
        }
    }

    printf("collisions=%d used=%d\n", collisions, used_count);

    return 0;
}

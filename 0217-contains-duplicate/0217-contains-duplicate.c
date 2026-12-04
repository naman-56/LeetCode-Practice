#include <stdbool.h>
#include <stdlib.h>

int cmp(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;
    if (x > y)
    {
        return 1;
    }
    if (x < y)
    {
        return -1;
    }
    return 0;
}

bool containsDuplicate(int* nums, int numsSize)
{
    if (numsSize <= 1)
    {
        return false;
    }

    qsort(nums, numsSize, sizeof(int), cmp);

    for (int i = 0; i < numsSize - 1; i++)
    {
        if (nums[i] == nums[i + 1])
        {
            return true;
        }
    }

    return false;
}
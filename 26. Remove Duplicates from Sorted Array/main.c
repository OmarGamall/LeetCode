int removeDuplicates(int *nums, int numsSize)
{
    int k = 0;
    for (int i = 0; i < numsSize; i++)
    {
        if ((i == 0) || (nums[i] != nums[i - 1]))
        {
            // not repeated
            nums[k++] = nums[i];
        }
        else
        {
            // repeated
        }
    }
    return k;
}

#include <stdio.h>
#include <assert.h>

int removeDuplicates(int *nums, int numsSize);

void test_removeDuplicates()
{
    int nums1[] = {1, 1, 2};
    int expected1[] = {1, 2};
    int k1 = removeDuplicates(nums1, 3);
    assert(k1 == 2);
    for (int i = 0; i < k1; i++)
    {
        assert(nums1[i] == expected1[i]);
    }

    int nums2[] = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    int expected2[] = {0, 1, 2, 3, 4};
    int k2 = removeDuplicates(nums2, 10);
    assert(k2 == 5);
    for (int i = 0; i < k2; i++)
    {
        assert(nums2[i] == expected2[i]);
    }
}

int main()
{
    test_removeDuplicates();
    printf("All tests passed\n");
    return 0;
}
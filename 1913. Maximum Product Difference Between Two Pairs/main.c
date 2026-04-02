/* void qsort(void *base, size_t nmemb, size_t size, int (*compar)(const void *, const void *));
 * base: Pointer to the first element of the array to be sorted.
 * nmemb: Number of elements in the array.
 * size: Size in bytes of each element in the array.
 * compar: Pointer to the comparison function that defines the sorting order.
 */

// Comparison function for sorting integers in descending order
int compare_integers_descending(const void *a, const void *b)
{
    int num1 = *(const int *)a;
    int num2 = *(const int *)b;

    if (num1 < num2)
    {
        return 1; // Return 1 for descending order
    }
    else if (num1 > num2)
    {
        return -1; // Return -1 for descending order
    }
    else
    {
        return 0;
    }
}

int maxProductDifference(int* nums, int numsSize)
{
    qsort(nums, numsSize, sizeof(int), compare_integers_descending);
    int a = nums[0];
    int b = nums[1];
    int c = nums[numsSize - 1];
    int d = nums[numsSize - 2];
    int PrductDiff = (a * b) - (c * d);
    return PrductDiff;
}
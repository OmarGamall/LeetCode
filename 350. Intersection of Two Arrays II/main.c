/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* intersect(int* nums1, int len1, int* nums2, int len2, int* returnSize)
{
    // Create a hash set to store elements of nums1
    int hashSet[1001] = {0};
    for (int i = 0; i < len1; i++)
    {
        hashSet[nums1[i]]++;
    }

    // Create a result array to store the intersection
    int *result = (int *)malloc(sizeof(int) * 1000);
    int index = 0;

    // Iterate through nums2 and add elements that are present in nums1
    for (int i = 0; i < len2; i++)
    {
        if (hashSet[nums2[i]] > 0)
        {
            result[index++] = nums2[i];
            hashSet[nums2[i]]--; // dec the element 
        }
    }

    // Set the return size and return the result array
    *returnSize = index;
    return result;
}
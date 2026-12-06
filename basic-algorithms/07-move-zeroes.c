
#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int position = 0;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            int temp = nums[position];
            nums[position] = nums[i];
            nums[i] = temp;

            position++;
        }
    }
}

#ifdef LOCAL_TEST
int main() {
    int nums1[] = {0, 1, 0, 3, 12};
    moveZeroes(nums1, 5);

    printf("Test 1: ");
    for (int i = 0; i < 5; i++)
        printf("%d ", nums1[i]);
    printf("\n");

    int nums2[] = {0, 0, 1};
    moveZeroes(nums2, 3);

    printf("Test 2: ");
    for (int i = 0; i < 3; i++)
        printf("%d ", nums2[i]);
    printf("\n");

    return 0;
}
#endif

int findNumbers(int* nums, int numsSize) {
    int evenCount = 0;

    for (int i = 0; i < numsSize; i++) {
        int n = nums[i];
        int digits = 0;

        while (n > 0) {
            n /= 10;
            digits++;
        }

        if (digits % 2 == 0) {
            evenCount++;
        }
    }

    return evenCount;
}

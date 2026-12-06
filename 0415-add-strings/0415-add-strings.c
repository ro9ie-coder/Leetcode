#include <stdlib.h>
#include <string.h>

char* addStrings(char* num1, char* num2) {
    int i = strlen(num1) - 1;
    int j = strlen(num2) - 1;
    int maxLen = (i > j ? i : j) + 2;
    
    char* result = (char*)malloc((maxLen + 1) * sizeof(char));
    int k = maxLen;
    result[k--] = '\0';

    int carry = 0;
    while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;
        if (i >= 0) sum += num1[i--] - '0';
        if (j >= 0) sum += num2[j--] - '0';

        result[k--] = (sum % 10) + '0';
        carry = sum / 10;
    }

    return result + k + 1;
}

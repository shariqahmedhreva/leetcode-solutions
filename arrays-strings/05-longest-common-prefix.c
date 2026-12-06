
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0)
        return "";

    int length = strlen(strs[0]);

    for (int i = 0; i < length; i++) {
        char current = strs[0][i];

        for (int j = 1; j < strsSize; j++) {
            if (strs[j][i] == '\0' || strs[j][i] != current) {
                char* result = malloc((i + 1) * sizeof(char));
                strncpy(result, strs[0], i);
                result[i] = '\0';
                return result;
            }
        }
    }

    char* result = malloc((length + 1) * sizeof(char));
    strcpy(result, strs[0]);
    return result;
}

#ifdef LOCAL_TEST
int main() {
    char* words1[] = {"flower", "flow", "flight"};
    char* ans1 = longestCommonPrefix(words1, 3);
    printf("Test 1: %s\n", ans1);
    free(ans1);

    char* words2[] = {"dog", "racecar", "car"};
    char* ans2 = longestCommonPrefix(words2, 3);
    printf("Test 2: %s\n", ans2);
    free(ans2);

    return 0;
}
#endif

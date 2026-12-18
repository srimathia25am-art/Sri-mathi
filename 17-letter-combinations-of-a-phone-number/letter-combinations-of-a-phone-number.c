
void generate(char *digits, char **phone, char *result,
              char **ans, int *count, int index, int pos) {

    if (digits[index] == '\0') {
        result[pos] = '\0';
        ans[*count] = malloc(pos + 1);
        strcpy(ans[*count], result);
        (*count)++;
        return;
    }

    char *letters = phone[digits[index] - '0'];

    for (int i = 0; letters[i] != '\0'; i++) {
        result[pos] = letters[i];

        generate(digits, phone, result, ans,
                 count, index + 1, pos + 1);
    }
}

char** letterCombinations(char* digits, int* returnSize) {

    *returnSize = 0;

    if (digits == NULL || digits[0] == '\0')
        return NULL;

    char *phone[] = {
        "", "", "abc", "def", "ghi",
        "jkl", "mno", "pqrs", "tuv", "wxyz"
    };

    int n = strlen(digits);

    int capacity = 1;
    for (int i = 0; i < n; i++)
        capacity *= 4;

    char **ans = malloc(capacity * sizeof(char*));
    char *result = malloc((n + 1) * sizeof(char));

    generate(digits, phone, result, ans,
             returnSize, 0, 0);

    free(result);

    return ans;
}

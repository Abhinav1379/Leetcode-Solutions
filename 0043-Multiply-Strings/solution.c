char* multiply(char* num1, char* num2) {
    if (strcmp(num1, "0") == 0 || strcmp(num2, "0") == 0) {
        char* zero = (char*)malloc(2 * sizeof(char));
        zero[0] = '0';
        zero[1] = '\0';
        return zero;
    }

    int m = (int)strlen(num1);
    int n = (int)strlen(num2);
    int* res = (int*)calloc((size_t)(m + n), sizeof(int));

    for (int i = m - 1; i >= 0; i--) {
        int d1 = num1[i] - '0';
        for (int j = n - 1; j >= 0; j--) {
            int d2 = num2[j] - '0';
            int total = d1 * d2 + res[i + j + 1];
            res[i + j + 1] = total % 10;
            res[i + j] += total / 10;
        }
    }

    int start = 0;
    while (start < m + n && res[start] == 0) {
        start++;
    }

    int out_len = (m + n) - start;
    char* result = (char*)malloc((size_t)(out_len + 1) * sizeof(char));
    for (int k = 0; k < out_len; k++) {
        result[k] = (char)('0' + res[start + k]);
    }
    result[out_len] = '\0';

    free(res);
    return result;
}
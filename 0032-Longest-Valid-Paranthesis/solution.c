int longestValidParentheses(char* s) {
    int n = strlen(s);
    if (n < 2) return 0;

    int* stack = (int*)malloc((n + 1) * sizeof(int));
    if (!stack) return 0;

    int top = -1;
    stack[++top] = -1;  // Base index for the current valid substring
    int max_len = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == '(') {
            stack[++top] = i;
        } else {
            top--;
            if (top == -1) {
                // Push current index as the new base boundary
                stack[++top] = i;
            } else {
                int len = i - stack[top];
                if (len > max_len) {
                    max_len = len;
                }
            }
        }
    }

    free(stack);
    return max_len;
}
char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) {
        char* empty = (char*)malloc(1);
        empty[0] = '\0';
        return empty;
    }

    int len0 = strlen(strs[0]);
    int prefixLen = 0;

    for (int i = 0; i < len0; i++) {
        char current = strs[0][i];
        bool match = true;

        for (int j = 1; j < strsSize; j++) {
            if (strs[j][i] == '\0' || strs[j][i] != current) {
                match = false;
                break;
            }
        }

        if (!match) {
            break;
        }
        prefixLen++;
    }

    char* result = (char*)malloc((prefixLen + 1) * sizeof(char));
    strncpy(result, strs[0], prefixLen);
    result[prefixLen] = '\0';

    return result;
}
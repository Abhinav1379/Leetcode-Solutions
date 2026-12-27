static bool dfs(char** board, int rows, int cols, int r, int c, const char* word, int idx) {
    if (word[idx] == '\0') {
        return true;
    }
    if (r < 0 || r >= rows || c < 0 || c >= cols || board[r][c] != word[idx]) {
        return false;
    }

    char temp = board[r][c];
    board[r][c] = '#'; 

    bool found = dfs(board, rows, cols, r + 1, c, word, idx + 1) ||
                 dfs(board, rows, cols, r - 1, c, word, idx + 1) ||
                 dfs(board, rows, cols, r, c + 1, word, idx + 1) ||
                 dfs(board, rows, cols, r, c - 1, word, idx + 1);

    board[r][c] = temp; 
    return found;
}

bool exist(char** board, int boardSize, int* boardColSize, char* word) {
    int rows = boardSize;
    int cols = boardColSize[0];
    int len = (int)strlen(word);

    int boardCount[128] = {0};
    int wordCount[128] = {0};

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            boardCount[(unsigned char)board[r][c]]++;
        }
    }
    for (int i = 0; i < len; i++) {
        unsigned char ch = (unsigned char)word[i];
        wordCount[ch]++;
        if (wordCount[ch] > boardCount[ch]) {
            return false;
        }
    }

    char* target = word;
    char* rev = NULL;
    if (boardCount[(unsigned char)word[0]] > boardCount[(unsigned char)word[len - 1]]) {
        rev = (char*)malloc((size_t)len + 1);
        for (int i = 0; i < len; i++) {
            rev[i] = word[len - 1 - i];
        }
        rev[len] = '\0';
        target = rev;
    }

    bool result = false;
    for (int r = 0; r < rows && !result; r++) {
        for (int c = 0; c < cols; c++) {
            if (board[r][c] == target[0] && dfs(board, rows, cols, r, c, target, 0)) {
                result = true;
                break;
            }
        }
    }

    free(rev);
    return result;
}
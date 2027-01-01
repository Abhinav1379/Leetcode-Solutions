void recoverTree(struct TreeNode* root) {
    struct TreeNode *first = NULL, *second = NULL, *prev = NULL;
    struct TreeNode *curr = root, *pred = NULL;

    while (curr != NULL) {
        if (curr->left == NULL) {
            if (prev != NULL && prev->val > curr->val) {
                if (first == NULL) {
                    first = prev;
                }
                second = curr;
            }
            prev = curr;
            curr = curr->right;
        } else {
            pred = curr->left;
            while (pred->right != NULL && pred->right != curr) {
                pred = pred->right;
            }

            if (pred->right == NULL) {
                pred->right = curr;
                curr = curr->left;
            } else {
                pred->right = NULL;
                if (prev != NULL && prev->val > curr->val) {
                    if (first == NULL) {
                        first = prev;
                    }
                    second = curr;
                }
                prev = curr;
                curr = curr->right;
            }
        }
    }

    if (first != NULL && second != NULL) {
        int temp = first->val;
        first->val = second->val;
        second->val = temp;
    }
}
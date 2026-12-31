struct ListNode* rotateRight(struct ListNode* head, int k) {
    if (!head || !head->next || k == 0) {
        return head;
    }

    int length = 1;
    struct ListNode* tail = head;
    while (tail->next != NULL) {
        tail = tail->next;
        length++;
    }

    k %= length;
    if (k == 0) {
        return head;
    }

    tail->next = head;

    int steps = length - k - 1;
    struct ListNode* newTail = head;
    for (int i = 0; i < steps; i++) {
        newTail = newTail->next;
    }

    struct ListNode* newHead = newTail->next;
    newTail->next = NULL;

    return newHead;
}
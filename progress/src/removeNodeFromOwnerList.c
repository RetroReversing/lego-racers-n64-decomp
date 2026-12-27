typedef struct ListNode { char p[0x10]; struct ListNode *next; } ListNode;
typedef struct ListOwner { char p[56]; ListNode *head; } ListOwner;
#define WHILE(c) while (({ int z_ = (c); z_; }))

/* Removes node from the owner's singly linked list, if it is there. */
void removeNodeFromOwnerList(ListOwner *owner, ListNode *node) {
    ListNode *prev, *cur;
    ListNode *head = owner->head;

    if (head == 0) return;
    if (node == head) {
        owner->head = node->next;
        return;
    }
    prev = head;
    cur = head->next;
    WHILE(cur != 0) {
        if (cur == node) {
            prev->next = cur->next;
            cur->next = 0;
            return;
        }
        prev = cur;
        cur = cur->next;
    }
}

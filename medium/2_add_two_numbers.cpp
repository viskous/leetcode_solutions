class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int carr = 0;
        ListNode* t1 = l1;
        ListNode* t2 = l2;
        ListNode* prev = NULL;

        while (t1 != NULL && t2 != NULL) {
            int sum = t1->val + t2->val + carr;
            t1->val = sum % 10;
            carr = sum / 10;
            prev = t1;
            t1 = t1->next;
            t2 = t2->next;
        }

        if (t2 != NULL) {
            prev->next = t2;
            t1 = t2;
        }

        while (t1 != NULL) {
            int sum = t1->val + carr;
            t1->val = sum % 10;
            carr = sum / 10;
            prev = t1;
            t1 = t1->next;
        }

        if (carr == 1) {
            prev->next = new ListNode(1);
        }

        return l1;
    }
};
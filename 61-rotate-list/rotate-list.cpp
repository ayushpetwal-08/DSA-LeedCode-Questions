/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if (head == nullptr || head->next == nullptr || k == 0) {
            return head;
        }

        // 1. Length n nikalo aur tail node par pahuncho
        int n = 1;
        ListNode* tail = head;
        while (tail->next != nullptr) {
            tail = tail->next;
            n++;
        }

        // 2. Effective rotations nikaalo
        k = k % n;
        if (k == 0) {
            return head;
        }

        // 3. List ko circular ring banao
        tail->next = head;

        // 4. Naye tail (n - k - 1 steps from head) tak jao
        int stepsToNewTail = n - k - 1;
        ListNode* newTail = head;
        for (int i = 0; i < stepsToNewTail; i++) {
            newTail = newTail->next;
        }

        // 5. Naya head pakdo aur ring tod do
        ListNode* newHead = newTail->next;
        newTail->next = nullptr;

        return newHead;
    }
};
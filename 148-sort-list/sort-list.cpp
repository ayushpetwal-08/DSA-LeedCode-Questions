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
    ListNode* mergeSort(ListNode* leftHead, ListNode* rightHead){
        if(leftHead == NULL) return rightHead;
        if(rightHead == NULL) return leftHead;
        if(rightHead == NULL && leftHead == NULL) {
            return nullptr;
        }
        ListNode* res = new ListNode(-1);
        ListNode* curr = res;
        ListNode* p1 = leftHead;
        ListNode* p2 = rightHead;
        while(p1 != NULL && p2 != NULL){
            if(p1->val <= p2->val){
                curr->next = p1;
                curr = curr->next;
                p1 = p1->next;
            }else{
                curr->next = p2;
                curr = curr->next;
                p2 = p2->next;
            }
        }
        while(p1 != NULL){
            curr->next = p1;
            curr = curr->next;
            p1 = p1->next;
        }
        while(p2 != NULL){
            curr->next = p2;
            curr = curr->next;
            p2 = p2->next;
        }
        return res->next;
    }
    ListNode* sortList(ListNode* head) {
        if(head == NULL || head->next == NULL){ return head; }
        ListNode* slow = head;
        ListNode* fast = head->next;
        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* right = slow->next;
        slow->next = nullptr;
        ListNode* sortedLeft = sortList(head);
        ListNode* sortedRight = sortList(right);
        return mergeSort(sortedLeft, sortedRight);
    }
};
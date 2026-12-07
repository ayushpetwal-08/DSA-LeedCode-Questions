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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1 == NULL) return list2;
        if(list2 == NULL) return list1;
        if(list1 == NULL && list2 == NULL) return nullptr;
        ListNode* ans = new ListNode(-1);
        ListNode* curr = ans;
        ListNode* p1 = list1;
        ListNode* p2 = list2;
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
        return ans->next;
    }
};
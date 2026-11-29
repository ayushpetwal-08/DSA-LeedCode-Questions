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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head == NULL || head->next == NULL){
            head = NULL;
            delete head;
            return NULL;
        }
        ListNode* temp = head;
        int cnt = 0;
        while(temp != NULL){
            cnt++;
            temp = temp->next;
        }
        int travel = cnt - n + 1;
        if(travel == 1){
            return head->next;
        }
        cnt = 0;
        temp = head;
        ListNode* prev = NULL;
        while(temp != NULL){
            cnt++;
            if(cnt == travel){
                break;
            }
            prev = temp;
            temp = temp->next;
        }
        if(temp->next == NULL || temp == NULL){
            prev->next = nullptr;
        }else {
            prev->next = temp->next;
        }
        temp->next = nullptr;
        delete temp;
        return head;
    }
};
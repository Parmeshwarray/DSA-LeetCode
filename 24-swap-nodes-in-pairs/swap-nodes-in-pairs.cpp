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
    ListNode* swapPairs(ListNode* head) {
        if(head == NULL || head->next == NULL){
            return head;
        }

        ListNode* curr = head;
        ListNode* next = curr->next;
        ListNode* prev = NULL;

        while(curr != NULL && next != NULL){
            ListNode* temp = next->next;
            next->next = curr;
            curr->next = temp;
            
            if(prev != NULL){
                prev->next = next;
            } else {
                head = next;
            }

            prev = curr;
            curr = temp;

            if(temp != NULL){
                next = temp->next;
            } else {
                next = NULL;
            }
        }
        return head;
    }
};
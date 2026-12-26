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
    void reorderList(ListNode* head) {
        if(head == NULL || head->next == NULL){
            return;
        }

        ListNode* temp = head;
        stack<ListNode*> s;

        while(temp != NULL){
            s.push(temp);
            temp = temp->next;
        }

        ListNode* curr = head;
        ListNode* next = NULL;
        while(curr != s.top() && curr->next != s.top()){
            next = s.top();
            s.pop();
            next->next = curr->next;
            curr->next = next;
            curr = next->next;
        }
        if(curr != s.top()) curr = curr->next;
        curr->next = NULL;
        return;
    }
};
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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        vector<ListNode*> ans;
        ListNode* temp = head;
        
        int size = 0;
        while(temp != NULL){
            size++;
            temp = temp->next;
        }

        int mid = size/k;
        int carry = size%k;
        ListNode* curr = head;

        for(int i=0; i<k; i++){
            ans.push_back(curr);

            int partsize = mid +(carry > 0 ? 1 : 0);

            if(carry > 0){
                carry --;
            }
            if (curr == NULL) continue;

            for(int j=0; j<partsize-1; j++){
                curr = curr->next;
            }

            if(curr != NULL){
                ListNode* next = curr->next;
                curr->next = NULL;
                curr = next;
            }
        }
        return ans;
    }
};
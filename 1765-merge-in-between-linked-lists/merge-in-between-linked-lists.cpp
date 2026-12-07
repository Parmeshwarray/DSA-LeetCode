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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* prevA = list1;
        ListNode* prevB = list1;
        ListNode* temp = list2;

        while(temp->next != NULL){
            temp = temp->next;
        }

        int i = 0;
        while(i < a-1){
        prevA = prevA->next;
        i++;
        }

        int j = 0;
        while(j != b+1){
            prevB = prevB->next;
            j++;
        }
        prevA->next = list2;
        temp->next = prevB;
        return list1;
    }
};
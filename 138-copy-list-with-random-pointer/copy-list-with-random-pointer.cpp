/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(head == NULL){
            return NULL;
        }
        
        unordered_map<Node*,Node*> m;
        Node* newHead = new Node(head->val);
        Node* OldTemp = head->next;
        m[head] = newHead;
        Node* NewTemp = newHead;

        while(OldTemp != NULL){
            Node* copyNode = new Node(OldTemp->val);
            m[OldTemp] = copyNode;
            NewTemp->next = copyNode;
            NewTemp = NewTemp->next;
            OldTemp = OldTemp->next;
        }

        OldTemp = head; NewTemp = newHead;
        while(OldTemp != NULL){
            NewTemp->random = m[OldTemp->random];
            OldTemp = OldTemp->next;
            NewTemp = NewTemp->next;
        }
        return newHead;
    }
};
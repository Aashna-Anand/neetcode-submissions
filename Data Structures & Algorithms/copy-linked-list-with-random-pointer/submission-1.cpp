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
        if (head == NULL)
            return NULL;

        // Step 1: Create a copy of each node
        // and insert it just after the original node.
        Node* curr = head;

        while (curr != NULL) {
            Node* copy = new Node(curr->val);

            copy->next = curr->next;
            curr->next = copy;

            curr = copy->next;
        }

        // Step 2: Assign random pointers to copied nodes.
        curr = head;

        while (curr != NULL) {
            if (curr->random != NULL) {
                curr->next->random = curr->random->next;
            }

            curr = curr->next->next;
        }

        // Step 3: Separate the original and copied lists.
        curr = head;
        Node* dummy = new Node(0);
        Node* copyTail = dummy;

        while (curr != NULL) {
            Node* copy = curr->next;

            // Restore original list.
            curr->next = copy->next;

            // Build copied list.
            copyTail->next = copy;
            copyTail = copy;

            curr = curr->next;
        }

        return dummy->next;
    }
};
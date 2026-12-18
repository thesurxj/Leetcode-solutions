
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
    ListNode* reverseEvenLengthGroups(ListNode* head) {
        
        // Step 1: Count total nodes
        int total = 0;
        ListNode* temp = head;

        while (temp != NULL) {
            total++;
            temp = temp->next;
        }

        // Step 2: Dummy node
        ListNode dummy(0);
        dummy.next = head;

        ListNode* prevGroup = &dummy;
        int groupSize = 1;

        // Step 3: Process each group
        while (prevGroup->next != NULL) {

            int actualSize = min(groupSize, total);

            // Find actual group length
            ListNode* curr = prevGroup->next;
            int count = 0;

            while (curr != NULL && count < groupSize) {
                curr = curr->next;
                count++;
            }

            actualSize = count;

            // Reverse only even-length groups
            if (actualSize % 2 == 0) {

                ListNode* groupHead = prevGroup->next;
                ListNode* prev = curr;
                ListNode* node = groupHead;

                for (int i = 0; i < actualSize; i++) {
                    ListNode* nextNode = node->next;

                    node->next = prev;
                    prev = node;
                    node = nextNode;
                }

                prevGroup->next = prev;
                prevGroup = groupHead;
            }
            else {
                // Skip odd-length group
                for (int i = 0; i < actualSize; i++) {
                    prevGroup = prevGroup->next;
                }
            }

            total -= actualSize;
            groupSize++;
        }

        return dummy.next;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
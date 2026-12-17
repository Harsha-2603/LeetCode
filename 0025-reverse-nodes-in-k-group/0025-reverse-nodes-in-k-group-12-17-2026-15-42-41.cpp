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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* ptr = head;
        int count = 0;
        ListNode* curr = head;
        ListNode* prev = nullptr;
        ListNode* Next = nullptr;
        int n = 0;
        int numbre_of_reversepossible = 0;
        while (ptr != nullptr) {
            ptr = ptr->next;
            n++;
        }
        numbre_of_reversepossible = n / k;
        ListNode* groupStart = nullptr;
        ListNode* previousGroupTail = nullptr;
        for (int i = 0; i < numbre_of_reversepossible; i++) {
            groupStart = curr;
            int number_of_change = k;
            while (number_of_change > 0) {
                Next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = Next;
                number_of_change--;
            }
            if (i == 0) {
                head = prev;
            } 
            else {
                previousGroupTail->next = prev;
            }

            groupStart->next = curr;
            previousGroupTail = groupStart;
            prev = nullptr;
        }
        return (head);
    }
};
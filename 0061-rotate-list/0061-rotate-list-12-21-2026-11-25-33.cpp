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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==nullptr || k==0){
            return(head);
        }
        int n=0;
        ListNode* ptr=head;
        while(ptr!=nullptr){
            ptr=ptr->next;
            n++;
        }
        k=k%n;
        if(k==0){
            return(head);
        }
        int remaining=n-k;
        ptr=head;
        ListNode* prev=nullptr;
        for(int i=0;i<remaining;i++){
            prev=ptr;
            ptr=ptr->next;
        }
        ListNode* temp=head;
        head=ptr;
        prev->next=nullptr;
        while(ptr->next!=nullptr){
            ptr=ptr->next;
        }
        ptr->next=temp;
        return(head);
    }
};
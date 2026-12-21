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
        vector<int> vec;
        ListNode* ptr=head;
        while(ptr!=nullptr){
            vec.push_back(ptr->val);
            ptr=ptr->next;
        }
        int n=vec.size();
        k=k%n;
        int remaining=n-k;
        ptr=head;
        for(int i=remaining;i<n;i++){
            ptr->val=vec[i];
            ptr=ptr->next;
        }
        for(int j=0;j<remaining;j++){
            ptr->val=vec[j];
            ptr=ptr->next;
        }
        return(head);
    }
};
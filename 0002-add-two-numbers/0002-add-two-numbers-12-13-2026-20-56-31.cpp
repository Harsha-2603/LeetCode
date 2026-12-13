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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        vector<int> v1;
        vector<int> v2;
        ListNode* dummy=new ListNode(0);
        ListNode* temp=dummy;
        while(l1!=nullptr){
            v1.push_back(l1->val);
            l1=l1->next;
        }
        while(l2!=nullptr){
            v2.push_back(l2->val);
            l2=l2->next;
        }
        int carry=0;
        int i=0,j=0;
        while(i<v1.size() || j<v2.size() || carry>0){
            int sum=carry;
            if(i<v1.size()){
                sum+=v1[i];
                i++;
            }
            if(j<v2.size()){
                sum+=v2[j];
                j++;
            }
            carry=sum/10;
            temp->next=new ListNode(sum%10);
            temp=temp->next;
        }
        return(dummy->next);
    }
};
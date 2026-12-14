class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        vector<int> vec;
        ListNode* ptr=head;
        while(ptr!=nullptr){
            vec.push_back(ptr->val);
            ptr=ptr->next;
        }
        reverse(vec.begin(),vec.end());
        ptr=head;
        int i=0;
        while(ptr!=nullptr){
            ptr->val=vec[i];
            ptr=ptr->next;
            i++;
        }
        return(head);
    }
};

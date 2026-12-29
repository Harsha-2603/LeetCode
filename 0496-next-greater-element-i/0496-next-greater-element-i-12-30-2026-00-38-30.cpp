class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
        vector<int> vec;
        for(int i=0;i<n1;i++){
            int found=0;
            for(int j=0;j<n2;j++){
                if(nums1[i]==nums2[j]){
                    for(int k=j+1;k<n2;k++){
                        if(nums2[k]>nums2[j]){
                            found=1;
                            vec.push_back(nums2[k]);
                            break;
                        }
                    }
                    break;
                }
            }
            if(found==0){
                vec.push_back(-1);
            }
        }
        return(vec);
    }
};
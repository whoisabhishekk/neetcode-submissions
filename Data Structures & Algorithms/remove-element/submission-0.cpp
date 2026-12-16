class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int count=0;
        vector<int> ans;
        for(auto x : nums){
            if(x==val){
                continue;
            } else {
                ans.push_back(x);
                count+=1;
            }
        }        
        nums=ans;
        return count;

    }
};
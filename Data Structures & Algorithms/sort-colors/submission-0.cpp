class Solution {
public:
    void sortColors(vector<int>& nums) {
        map<int,int> mp;
        for(auto x : nums){
            mp[x]++;
        }
        int j=0;
        for( auto x : mp){
            for(int i=0;i<x.second;i++){
                nums[j]=x.first;
                j++;
            }
        }
    }
};
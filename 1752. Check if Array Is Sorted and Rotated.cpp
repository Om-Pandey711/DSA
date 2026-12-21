class Solution {
public:
    bool check(vector<int>& nums) {
        int culprit=0;
        for(int i=0;i+1<nums.size();i++){if(nums[i]>nums[i+1]) culprit++;}
        if(nums[0]<nums[nums.size()-1]) culprit++;
        if(culprit<=1) return true;
    return false;
    }
};
    
    
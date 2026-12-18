class Solution{	
	public:
		vector<int> reverseArray(vector<int>& nums){	
            		
        return helper(0,(nums.size()-1),nums);
        }
         vector<int> helper(int l,int r,vector<int>& nums){
            if(l>=r)return nums;
            swap(nums[l],nums[r]);
            return helper((l+1),(r-1),nums);
         }
};
//in this question i have thought how would i return an array but function type is vector so we could directly return it 
//and first i thought of bruteforce approach and then tried to convert it to recursive function by helper function
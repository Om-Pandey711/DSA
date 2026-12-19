class Solution{	
	public:
		bool isSorted(vector<int>& nums){
            
           return helper(nums,0);
			
		}
        bool helper(vector<int>& nums,int i){
            if(i+1>=nums.size()) return true;
            if(nums[i]>nums[i+1]) return false;
           return helper(nums,i+1);
        }

};//done the same problem with help of helper function and through recursive call we iterate the value
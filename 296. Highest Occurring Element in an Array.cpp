class Solution {//OPTIMAL APPROACH
public:
    int mostFrequentElement(vector<int>& nums) {
     map<int,int> mpp;
     int maxm=0;
     int ans;
     for(int i=0;i<nums.size();i++){
        mpp[nums[i]]++;
     }
     for(auto it: mpp){
        if(it.second>maxm){
            ans = it.first;
             maxm = it.second;
        }
     }
     return ans; 
    }
};

//Brute Force {first thinking...}
class Solution {
public:
   int mostFrequentElement(vector<int>& nums) {
  map<int,int> mpp;
  int maxm=0;
  int ans;


  for(int i=0;i<nums.size();i++){
    mpp[nums[i]]++;
}
  
for(auto it: mpp){
    maxm = max(it.second,maxm);


  }
      for(auto it: mpp){
       if(maxm==it.second) return (it.first);
   }
}
};
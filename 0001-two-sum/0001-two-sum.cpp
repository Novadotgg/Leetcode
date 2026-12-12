class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        set<int> ans;
       
        for(int i=0;i<nums.size();i++){
            for(int j=i+1;j<nums.size();j++){
                if(nums[j]+nums[i] == target){
                    ans.insert(j);
                    ans.insert(i);
                    
                    
                }
            }
        }
     
        return vector<int>(ans.begin(),ans.end());
    }
};
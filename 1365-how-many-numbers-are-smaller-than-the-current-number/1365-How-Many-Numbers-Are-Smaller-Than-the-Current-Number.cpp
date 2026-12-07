class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int SmallCount =0 ;
        vector<int> ans;
        for (int i=0;i<nums.size();i++){
            for (int j=0 ; j<nums.size();j++){
                if(nums[j]<nums[i]){
                    SmallCount++;
                }

            }
            ans.push_back(SmallCount);
            SmallCount =0;
        }
        return ans;
        
    }
};
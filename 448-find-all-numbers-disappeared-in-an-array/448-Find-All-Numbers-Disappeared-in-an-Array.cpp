class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
        vector<bool> seen(n+1,false);


        for(int i=0;i<n;i++){
            seen[nums[i]]=true;
        }
        for(int num=1; num<= n; num++){
            if(!seen[num]){
                ans.push_back(num);
            }
        }
        return ans;
    }
};
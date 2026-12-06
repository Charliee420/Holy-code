class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        // vector<int>RightHalf;
        // vector<int>LeftHalf;
        // vector<int>Shuffled;


        // for(int i=0; i<n;i++){
        //     RightHalf.push_back(nums[i]);
        // }
        // for(int i=n;i<nums.size();i++){
        //     LeftHalf.push_back(nums[i]);
        // }
        // for( int i=0; i<n;i++){
        //     Shuffled.push_back(RightHalf[i]);
        //     Shuffled.push_back(LeftHalf[i]);
        // }
        // return Shuffled;
        vector<int> shuffled;
        shuffled.reserve(2 * n); // Pre-allocates capacity to prevent reallocations

        for (int i = 0; i < n; i++) {
            shuffled.push_back(nums[i]);
            shuffled.push_back(nums[i + n]);
        }
        return shuffled;
    }
};
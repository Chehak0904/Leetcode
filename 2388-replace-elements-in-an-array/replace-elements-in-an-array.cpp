class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto op:operations){
            int first=op[0];
            int second=op[1];
            int idx=mp[first];
            nums[idx]=second;
            mp[nums[idx]]=idx;

        }
        return nums;
    }
};
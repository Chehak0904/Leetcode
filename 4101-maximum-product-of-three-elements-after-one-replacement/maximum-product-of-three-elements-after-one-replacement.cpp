class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long nums1=0,nums2=0;
        for(int i=0;i<nums.size();i++){
            int num=abs(nums[i]);
            if(num>nums1){
                nums2=nums1;
                nums1=num;
            }
            else if(num>nums2){
                nums2=num;
            }
        }
        return nums1*nums2*100000;
        
    }
};
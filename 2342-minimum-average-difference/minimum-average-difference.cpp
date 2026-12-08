class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long TotalSum = 0;
        long long PreviousSum = 0;
        vector<long long> Prefix(n, 0);
        for (int i = 0; i < n; i++) {
            Prefix[i] = PreviousSum + nums[i];
            PreviousSum += nums[i];
            TotalSum += nums[i];
        }
        long long sum = INT_MAX;
        int idx = -1;
        for (int i = 0; i < n; i++) {
            long long leftSum = Prefix[i];
            long long rightSum = TotalSum - Prefix[i];
            int leftL = i + 1;
            int rightL = n - leftL;
            long long leftAvg = leftSum / leftL;
            long long rightAvg = 0;

            if (rightL != 0) {
                rightAvg = rightSum / rightL;
            }

            int temp = abs(leftAvg - rightAvg);


            if (temp < sum) {
                sum = temp;
                idx = i;
            }
        }
        return idx;
    }
};
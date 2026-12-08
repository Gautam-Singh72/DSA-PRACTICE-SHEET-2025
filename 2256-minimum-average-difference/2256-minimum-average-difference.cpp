class Solution {
public:
    typedef long long ll;
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();

        ll totalSum=0;
        for(int &num: nums){
            totalSum+=num;
        }

        ll currSum=0;
        ll minDiff=LLONG_MAX;
        int idx=-1;
        for(int i=0; i<n; i++){
            currSum+=nums[i];

            ll remHalfSum=totalSum-currSum;

            ll absDiff=(i==n-1) ? currSum/(i+1) : abs(currSum/(i+1) - remHalfSum/(n-i-1));
            if(absDiff < minDiff){
                minDiff=absDiff;
                idx=i;
            }
        }


        return idx;
    }
};
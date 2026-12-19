class Solution {
public:
    typedef long long ll;
    int n;
    vector<ll> prefix;
    vector<ll> costPref;
    vector<ll> t;
    ll solve(int idx, vector<int>& nums, vector<int>& cost, int k){
        if(idx==n)  return 0;
        if(t[idx] != -1) return t[idx];

        ll extraCost=k * (costPref[n]-costPref[idx]);
        ll minCost=LLONG_MAX;
        for(int i=idx; i<n; i++){
            ll sum=(prefix[i+1] )*(costPref[i+1]-costPref[idx]);
            sum+=extraCost+solve(i+1, nums, cost, k);
            minCost=min(minCost, sum);
        }
        return t[idx]=minCost;
    }
    vector<vector<vector<ll>>> dp;
    // ll solve(int idx, int prevIdx, ll count, vector<int>& nums, vector<int>& cost, int k){
    //     if(idx==n){
    //         return prevIdx==n ? 0 : (prefix[idx]+ k * count)*(costPref[idx]-costPref[prevIdx]);
    //     }
    //     if(dp[idx][prevIdx][count] != -1)   return dp[idx][prevIdx][count];
        
    //     ll take=(prefix[idx+1]+ k * count)*(costPref[idx+1]-costPref[prevIdx])+solve(idx+1, idx+1, count+1, nums, cost, k);

    //     ll notTake=solve(idx+1, prevIdx, count, nums, cost, k);


    //     return dp[idx][prevIdx][count]=min(take, notTake);
    // }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n=nums.size();
        prefix.assign(n+1, 0);
        costPref.assign(n+1, 0);
        //dp.assign(n, vector<vector<ll>>(n, vector<ll>(n+1, -1)));
        t.assign(n+1, -1);
        
        prefix[1]=nums[0];
        costPref[1]=cost[0];
        //calculating prefix sum
        for(int i=2; i<=n; i++){
            prefix[i]=prefix[i-1]+nums[i-1];
            costPref[i]=costPref[i-1]+cost[i-1];
        }

        return solve(0, nums, cost, k);
    }
};
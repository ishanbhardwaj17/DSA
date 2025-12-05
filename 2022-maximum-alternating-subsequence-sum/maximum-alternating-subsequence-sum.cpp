class Solution {
public:
    typedef long long ll;
    ll t[1000001][2];
    ll n;
    ll solve(vector<int>& nums,int i,bool flag){
        if(i>=n){
            return 0;
        }
        if(t[i][flag]!=-1){
            return t[i][flag];
        }
        ll skip = solve(nums,i+1,flag);
        ll val = nums[i];
        if(flag == false){
            val = -val;
        }
        ll take = val + solve(nums,i+1,!flag);

        return t[i][flag] = max(skip,take);
    }
    long long maxAlternatingSum(vector<int>& nums) {
        n = nums.size();
        memset(t,-1,sizeof(t));
        return solve(nums,0,true);        
    }
};
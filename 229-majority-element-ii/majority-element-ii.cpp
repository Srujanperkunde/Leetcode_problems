class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        set<int>ans;
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
            if(mpp[nums[i]]>n/3) ans.insert(nums[i]);
        }
        vector ans1(ans.begin(),ans.end());
        return ans1;
    }
};
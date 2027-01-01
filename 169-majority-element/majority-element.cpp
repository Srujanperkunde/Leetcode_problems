class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        // map<int,int>mpp;
        // for(int i=0;i<n;i++){
        //     mpp[nums[i]]++;
        //     if(mpp[nums[i]]>n/2) return nums[i];
        // }
        // return -1;    // -----> O(n)

        sort(nums.begin(),nums.end());
        return nums[n/2]; // --> o(n logn)

        // int cnt=1,it=nums[0];
        // for(int i=1;i<n;i++){
        //     if(it==nums[i]) cnt++;
        //     else cnt--;
        //     if(cnt==-1){
        //         cnt=1;
        //         it=nums[i];
        //     }
        // }
        // return it; //--> O(n)
    }
};
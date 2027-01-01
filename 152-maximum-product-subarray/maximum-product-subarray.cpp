class Solution {
public:
    int maxProduct(vector<int>& nums) {
         int n=nums.size();
        int pro=1,Gpro=INT_MIN;
        // left to right 
        for(int i=0;i<n;i++){
            pro*=nums[i];
            Gpro=max(Gpro,pro);
           if(pro==0) pro=1;
        }
        // right to left ---> for -ve number at start 
        pro=1;
        for(int i=n-1;i>=0;i--){
            pro*=nums[i];
            Gpro=max(Gpro,pro);
           if(pro==0) pro=1;
        }
    return Gpro;
    }
};
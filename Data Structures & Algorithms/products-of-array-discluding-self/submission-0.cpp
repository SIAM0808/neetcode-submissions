class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> output(n);
        int mul = 1, z = 0;
        for(int i : nums){
            if(i) mul *= i;
            z += ( i == 0);
        }
        for(int i=0; i<n; i++){
            if(!nums[i]){
                if(z-1) output[i] = 0;
                else output[i] = mul;
            }else if(z) output[i] = 0;
            else output[i] = mul / nums[i];
        }
        return output;
    }
};

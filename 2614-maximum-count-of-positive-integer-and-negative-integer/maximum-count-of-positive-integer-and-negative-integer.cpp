class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int nCount = 0;
        int pCount = 0;

        for(int i = 0; i< nums.size(); i++){
            if(nums[i] > 0){
                pCount++;
            }else if (nums[i] < 0){
                nCount++;
            }else{
                continue;
            }
        }

        if(nCount > pCount){
            return nCount;
        }else{
            return pCount;
        }
    }
};
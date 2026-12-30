class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int i=0,j=1,a=0;
        while(i!=j && i<j && j<nums.size()){
            if(nums[i]==nums[j]){
                a=1;
                break;
            }
            i++;j++;
        }
        return a;

    }
};
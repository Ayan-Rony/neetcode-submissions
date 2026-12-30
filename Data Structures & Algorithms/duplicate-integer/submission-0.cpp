class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int,int>m;
        for(int x:nums){
            m[x]++;

        }
        int a=0;
        for(int x:nums){
            if(m[x]>1){
                a=1;
                break;
            }   
        }
        return a;
    }
};
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int i=0,j=i+1;
        if(nums.size()==1) return false;
        while(i <nums.size()-1){
            if(nums[i]==nums[j]){
                return true;
            }
            i++,j++;
        }
        return false;
    }
};
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int st=0, e=numbers.size()-1;
        vector<int> ans;
        while(st<e){
            if(numbers[st] + numbers[e] == target){
                ans.push_back(st+1);
                ans.push_back(e+1);
                break;
            }
            else if(numbers[st] + numbers[e] < target) st++;
            else e--;
        }
        return ans;
    }
};
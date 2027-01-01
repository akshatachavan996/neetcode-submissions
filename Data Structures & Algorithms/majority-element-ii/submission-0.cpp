
class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(), nums.end());
        vector <int> ans;

        int count=1;
        for(int i=0; i<n; i++){
            if(i+1 < n && nums[i] == nums[i+1]){
                // i+1 < n handles outbound case
                count++;
            }else{
                if(count > n/3){
                ans.push_back(nums[i]);
                }
                count = 1;
            }

        }

        return ans;
    }
};
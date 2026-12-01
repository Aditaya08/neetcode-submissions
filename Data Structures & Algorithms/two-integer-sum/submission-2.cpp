class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        // int right= nums.size() - 1;
        // int left = 0;
        // while(left<right){
        //     if(target == nums[left] + nums[right]){
        //        return {left, right};
        //     }
        //     right--;
        // }
        for (int i = 0; i < nums.size(); i++) {

            for (int j = i+1; j < nums.size(); j++) {

                if (nums[i] + nums[j] == target) {
                 return {i, j};
             }
          }
}
        return ans;
       
    }
    
    
};

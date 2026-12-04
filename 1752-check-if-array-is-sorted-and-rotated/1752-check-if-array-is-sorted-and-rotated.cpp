class Solution {
public:
    bool check(vector<int>& nums) {
        int counter = 0;
        int arr_len = nums.size();
        for(int i=0; i<=arr_len-2; i++){
            if(nums[i] > nums[i+1]){
                counter++;
            }
        }
        if(nums[arr_len-1] > nums[0]){
            counter++;
        }
        
        return counter <= 1 ? true : false;
    }
};
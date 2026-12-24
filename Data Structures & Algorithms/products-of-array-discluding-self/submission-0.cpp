class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> left (nums.size(),1);
        vector<int> right (nums.size(),1);
        vector<int> answer (nums.size(),0);

        for (int i = 1; i < nums.size() ; i++){
            if(i == 0){
                left[i] = nums[i]; 
            }
            else 
            left[i] = left[i-1] * nums[i-1] ;
            }
        for (int i = nums.size()-2 ; i >= 0 ; i--){
            right[i]= right[i+1] * nums[i+1];
        }

        for (int i = 0; i < nums.size() ; i++){
          answer[i] = left[i] * right[i] ;

        }
        return answer ;


    }
};

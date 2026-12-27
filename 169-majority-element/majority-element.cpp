class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int num = nums[0] ; 
        int count = 1 ; 
        for(int i = 1 ; i < nums.size()  ; i++){
            if(num !=  nums[i] ){
                count-- ; 
                if(count < 1 ){
                    num = nums[i] ; 
                    count =1 ; 
                }
            }
            else{
                count++ ; 
            }
        }
    return num ; 

    }
};
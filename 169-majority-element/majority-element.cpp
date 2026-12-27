class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int num = 0 ; 
        int max_count = 0 ; 
        int count = 0 ; 
        unordered_map<long , long > mp;
        for( int i = 0 ; i< nums.size() ;i++){
            mp[nums[i]]++ ; 
        }
        for (auto x : mp) {
            if(x.second > count){
                num = x.first ; 
                count = x.second ; 
            }
    }
    return num ; 

    }
};
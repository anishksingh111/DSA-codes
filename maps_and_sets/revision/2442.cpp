// count number of distinct integers after the reverse operations : 

class Solution{
    public : 
    int reverse(int n){
        int r = 0 ; 
        while(n>0){
            r *= 10; 
            r += n%10; 
            n /= 10; 
        }
        return r ;
    }
    int countDistinctIntegers(vector<int>&nums){
        int n = nums.size(); 
        unordered_set<int>s; 
        for(int i = 0 ;i<nums.size(); i++){
            int rev = reverse(nums[i]); 
            s.insert(nums[i])
            
        }
        
        return s.size(); 
    }
};


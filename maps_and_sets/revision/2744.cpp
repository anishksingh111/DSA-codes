// find max number of string pairs : 3


class Solution{
    public : 
    

    int maximumNumberOfStringPairs(vector<string>&arr){
        int n = arr.size(); 
        unordered_set<int>s;
        for(int i = 0 ; i<n ;i++){
            string rev = arr[i]; 
            reverse(rev.begin(),rev.end());
            if(s.find(rev)!=s.end())count++; 
            else {
                s.insert(arr[i]) ;
            }
            return count;

        }

    }
};








































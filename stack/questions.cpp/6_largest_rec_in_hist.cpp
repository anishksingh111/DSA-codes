#include<iostream>
#include<stack>
#include<vector>
using namespace std; 


class Solution {
    public:
        int largestRectangleArea(vector<int>& arr){
            int n = arr.size();
            vector<int>nsi(n);
            stack<int>st; 
            nsi[n-1] = n; 
            st.push(n-1);
            for(int i = n-2; i>=0; i--){
                while(st.size()>0 && arr[st.top()]>= arr[i]){
                    st.pop();
                }

                if(st.size()==0) nsi[i] == n;
                else{
                    nsi[i] = st.top();
                }
                st.push(i);

            }


            vector<int>psi(n);
            stack<int>gt; 
            psi[0] = -1; 
            gt.push(0);
            for(int i = 0 ; i< n ;i++){
                while(st.size()==0 && arr[st.top()]>= arr[i]){
                    gt.pop();
                }
                if(gt.size() == 0 ) psi[i] = -1; 
                else{
                    psi[i] = gt.top();
                }

                gt.push(i);
            }


        int maxArea =  0 ; 
        for(int i  = 0  ; i< n ;i++){
            int height = arr[i];
            int breadth = nsi[i] - psi[i] -1 ; 
            int area = height *breadth ; 
            maxArea = max(maxArea , area ); 
        }
        return maxArea; 

        }
};



int main(){
    Solution sol; 
    vector<int> arr = {2,1,5,6,2,3};
    cout<<sol.largestRectangleArea(arr)<<endl;
    return 0;
}
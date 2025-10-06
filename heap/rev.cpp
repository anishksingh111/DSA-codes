#include <bits/stdc++.h>
using namespace std;
class MaxHeap
{
    vector<int> hp;

public:

    // constructor : 
    MaxHeap(vector<int>v){
        hp = v; 
        int n = hp.size(); 
        for(int i = 0 ; i<n ;i++){
            downheapify(i);
        }
    }


    bool empty()
    {
        return hp.size() == 0;
    }

    void display()
    {
        cout << "[";
        for (int i = 0; i < hp.size(); i++)
        {
            cout << hp[i] << " ";
        }
        cout << "]" << endl;
    }

    int peek()
    {
        if (empty())
            return INT_MIN;
        return hp[0];
    }

    // ---------------------------------node insertion-----------------------------

    void upheapify(int ci)
    {
        while (ci > 0)
        {
            int pi = (ci - 1) / 2;
            if (hp[pi] < hp[ci])
            {
                swap(hp[pi], hp[ci]);
                ci = pi;
            }
            else
                break;
        }
    }
    void push(int element)
    {
        hp.push_back(element);
        upheapify(hp.size() - 1);
    }

    // ---------------------------------node deletion------------------------------

    void downheapify(int idx){
        while(idx<hp.size()){
            int lc = 2*idx + 1; 
            int rc = 2*idx +2; 
            if(lc >= hp.size())break;
            int maxEl = idx ; 
            if(hp[lc]>maxEl){
                maxEl = lc ; 
            }
            if(rc<hp.size() and hp[rc]>hp[maxEl]){
                maxEl = rc ; 
            }
            if(maxEl != idx){
                swap(hp[idx],hp[maxEl]);
                idx = maxEl;
            }
            else{
                break; 
            }



        }
    }
    void pop(){
        // remove the highest priority element : 
        if(empty())return ;
        swap(hp[0],hp[hp.size()-1]);
        hp.pop_back();
        if(!empty())downheapify(0);

    }
};

int main()
{
    // MaxHeap hp;
    // hp.push(3);
    // hp.push(4);
    // hp.push(11);
    // hp.push(9);
    // hp.push(14);
    // hp.push(-1);
    // hp.push(30);
    // hp.push(44);
    // hp.push(50);
    // hp.display();


    // with constructor : 
    vector<int> v = {9,6,1,19,3,2,8,12,5};
    MaxHeap hp(v); 
    return 0;
}
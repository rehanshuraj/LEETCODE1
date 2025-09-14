#include<vector>
#include<iostream>
using namespace std;

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result={{}};
        for(int num: nums){
            //jitne subset honge result ke andr utne hi baar loop chlayenge
            //and utne hi baar new subset bnayenge
            int n = result.size();
            for(int i=0; i<n; i++){
                //making new subset and taking one by one each existing subset in result
                vector<int> temp=result[i];
                temp.push_back(num);
                result.push_back(temp);
            }
        }
        return result;

    }
};
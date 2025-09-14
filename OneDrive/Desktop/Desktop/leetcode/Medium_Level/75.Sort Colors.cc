#include<vector>
#include<iostream>
using namespace std;

class Solution {
public:
    void sortColors(vector<int>& nums) {
        for(int i=0; i<nums.size()-1; i++){
            int minindex=i;
            for(int j=i+1; j<nums.size(); j++){
                if(nums[j]<nums[minindex]){
                    minindex=j;
                }
            }
            swap(nums[i],nums[minindex]);
        }
    }
};
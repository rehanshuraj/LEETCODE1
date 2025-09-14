#include<vector>
#include<iostream>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

       //if array is empty 
       if(nums.empty()) return 0;

       //ek value fix krdo pheli index ki 
       int j=0;
       for(int i=1; i<nums.size(); i++){
        if(nums[j] != nums[i]){
            nums[++j]=nums[i];
        }
       }
       return j+1;
    }
};



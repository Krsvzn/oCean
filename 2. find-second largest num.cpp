#include <iostream>
#include <algorithm>
#include <vector>
//find the second largest num;

int findSecondLargest(std::vector<int> &nums){
    std::sort(nums.begin(), nums.end());
    int number=0;
    for(int x=0; x<nums.size()-1; x++){
        if(nums[x]<nums[x+1]){
           number=nums[x]; 
        }
    }
    return number;
}

int main(void){
    std::vector<int> nums={12, 35, 1, 10, 34, 1}; 

    std::cout<<findSecondLargest(nums);

    return 0;
}

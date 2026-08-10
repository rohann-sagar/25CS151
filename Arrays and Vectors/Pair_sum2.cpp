#include <iostream>
#include <vector>
using namespace std;

vector<int> pairSum(vector<int> nums, int target){
    int n = nums.size();
    vector<int> ans;

    int i=0; 
    int j=n-1;
    while(i<j){                       //better approach O(n)
        int pairSum=nums[i]+nums[j];
        if(pairSum<target){
            i++;
        }
        else if(pairSum>target){
            j--;
        }
        else{
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }
    return ans;
}

int main() {
    vector<int> nums = {2, 7, 11, 15};   //ARRAY SHOULD BE SHORTED FOR THIS OPTIMAL APPROACH
    int target = 9;

    vector<int> ans = pairSum(nums, target);
    cout<<ans[0]<<" and "<<ans[1]<<endl;
    
    return 0;
}
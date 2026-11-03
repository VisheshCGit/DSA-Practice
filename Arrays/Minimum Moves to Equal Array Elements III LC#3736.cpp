#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minMoves(vector<int>& nums) {
        int largest=INT_MIN;
        long long ans=0;

        for(auto it: nums)
            largest=max(largest,it);

        for(auto it: nums)
            ans+=(largest-it);

        return ans;
    }
};

int main() {
    int n;
    cout<<"Enter array size: ";
    cin>>n;

    vector<int> nums(n);
    cout<<"Enter array elements: ";
    for(int i=0;i<n;i++)
        cin>>nums[i];

    Solution obj;
    cout<<"Minimum moves = "<<obj.minMoves(nums);

    return 0;
}

#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi=0, secondmaxi=0;

        for(int x: nums){
            long long val=abs((long long)x);

            if(val>maxi){
                secondmaxi=maxi;
                maxi=val;
            }
            else if(val>secondmaxi){
                secondmaxi=val;
            }
        }

        return 100000LL*maxi*secondmaxi;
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
    cout<<"Maximum product = "<<obj.maxProduct(nums);

    return 0;
}

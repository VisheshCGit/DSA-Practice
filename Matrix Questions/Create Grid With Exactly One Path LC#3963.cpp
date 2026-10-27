#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    vector<string> createGrid(int m, int n) {
        vector<string> ans;
        string x(n-1, '#');
        string y=".";
        y.append(x);

        for(int i=1; i<m; i++)
            ans.push_back(y);

        string a(n, '.');
        ans.push_back(a);

        return ans;
    }
};

int main() {
    int m,n;

    cout<<"Enter rows and columns: ";
    cin>>m>>n;

    Solution obj;

    vector<string> ans=obj.createGrid(m,n);

    cout<<"Grid:"<<endl;
    for(auto x:ans)
        cout<<x<<endl;

    return 0;
}
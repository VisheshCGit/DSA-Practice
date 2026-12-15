
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void dp(int r, int c, vector<vector<int>>& land, vector<int>& pos) {
        if(r>=land.size() || r<0 || c>=land[0].size() || c<0 || land[r][c]==0)
            return;

        land[r][c]=0;

        pos[2]=max(pos[2],r);
        pos[3]=max(pos[3],c);

        dp(r+1,c,land,pos);
        dp(r-1,c,land,pos);
        dp(r,c+1,land,pos);
        dp(r,c-1,land,pos);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;

        for(int r=0; r<land.size(); r++){
            for(int c=0; c<land[0].size(); c++){
                if(land[r][c]==0) continue;

                vector<int> pos(4);
                pos[0]=r;
                pos[1]=c;
                pos[2]=r;
                pos[3]=c;

                dp(r,c,land,pos);
                ans.push_back(pos);
            }
        }
        return ans;
    }
};

int main() {
    int m,n;
    cout<<"Enter rows and columns: ";
    cin>>m>>n;

    vector<vector<int>> land(m,vector<int>(n));
    cout<<"Enter farmland matrix:"<<endl;

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++)
            cin>>land[i][j];
    }

    Solution obj;
    vector<vector<int>> ans=obj.findFarmland(land);

    cout<<"Farmland groups:"<<endl;
    for(auto group:ans){
        for(auto x:group)
            cout<<x<<" ";
        cout<<endl;
    }

    return 0;
}

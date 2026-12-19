
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string a="";
        for(string it: words){
            a+=it;
            if(a==s) return true;
        }
        return false;
    }
};

int main() {
    string s;
    int n;

    cout<<"Enter string: ";
    cin>>s;

    cout<<"Enter number of words: ";
    cin>>n;

    vector<string> words(n);
    cout<<"Enter words:"<<endl;

    for(int i=0;i<n;i++)
        cin>>words[i];

    Solution obj;

    if(obj.isPrefixString(s,words))
        cout<<"True";
    else
        cout<<"False";

    return 0;
}

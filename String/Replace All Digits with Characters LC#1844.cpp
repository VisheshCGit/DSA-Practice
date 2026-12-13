
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1; i<s.size(); i+=2){
            s[i]=s[i-1]+(s[i]-'0');
        }
        return s;
    }
};

int main() {
    string s;
    cout<<"Enter string: ";
    cin>>s;

    Solution obj;
    cout<<"Result: "<<obj.replaceDigits(s);

    return 0;
}

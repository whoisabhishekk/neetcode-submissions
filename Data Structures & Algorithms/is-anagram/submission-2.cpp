class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char,int> mp1;
        map<char,int> mp2;

        for(auto x:s){
            mp1[x]++;
        }
        for(auto y:t){
            mp2[y]++;
        }

        if(mp1 == mp2){
            return true;
        } else {
            return false;
        }
    }
};

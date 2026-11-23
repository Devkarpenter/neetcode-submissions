class Solution {
public:
    string minWindow(string s, string t) {

        if(s.size() < t.size()){
            return "";
        }

        unordered_map<char, int>mp;

        for(char c: t){
            mp[c]++;
        }   

        int count = t.size();
        int left = 0; 

        int minL = INT_MAX;
        int startIndex = 0;

        for(int right = 0; right < s.size(); right++){

            if(mp[s[right]] > 0){
                count--;
            }

            mp[s[right]]--;

            while(count == 0){

                int len = right - left + 1;

                if(minL > len){
                    minL = len;
                    startIndex = left;
                }

                mp[s[left]]++;

                if(mp[s[left]] > 0){
                    count++;
                }

                left++;

            }
        }

        if(minL == INT_MAX){
            return "";
        }

        return s.substr(startIndex, minL);
    }
};

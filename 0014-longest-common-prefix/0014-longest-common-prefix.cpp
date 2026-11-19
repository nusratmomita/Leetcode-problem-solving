class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string answer = "";
        for(int i=0;i<strs[0].size();i++){
            char currentChar = strs[0][i];

            bool matched = true;

            for(int j=1;j<strs.size();j++){
                // not matched
                if(strs[j].size() < i || currentChar != strs[j][i]){
                    matched = false;
                    break;
                }
            }
            if(!matched){
                break;
            }
            else{
                answer.push_back(currentChar);
            }
        }
        return answer;
    }
};
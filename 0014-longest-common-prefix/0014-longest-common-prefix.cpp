class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n=strs.size();//no of strings
        if(strs.empty()) return "";

        sort(strs.begin(),strs.end());

        string first=strs[0];
        string last=strs[n-1];
        string common="";

        int limit=min(first.size(),last.size());

        for(int i=0;i<limit;i++){
            if(first[i]==last[i]){
                common+=first[i];
            }
            else{
                break;
            }
        }

        return common;
    }
};
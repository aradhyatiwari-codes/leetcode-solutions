class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n=strs.size();
       string ans="";
       
            for(int j=0;j<strs[0].length();j++){
                char ch=strs[0][j];
                for(int i=0;i<n;i++){
                    if(j>=strs[i].length()||strs[i][j]!=ch){
                        return ans;
                    }
                    
                }
                
            ans=ans+ch;

        }
        return ans;
    }
};
class Solution {
public:
    bool isSubsequence(string s, string t) {
       int i=0;
       int j=0;
       string v="";
       while(j<t.length()){
        if(s[i]==t[j]){
            v=v+t[j];
            i++;
            j++;

        }
        else{
            j++;
        }
       }
       if(s==v){
        return true;
       }
       return false;
    }
};
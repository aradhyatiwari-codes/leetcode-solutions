class Solution {
public:
    void reverse(int i, vector<char>& s) {
        if(i >= s.size()/2) return;

        int n = s.size();
        swap(s[i], s[n-1-i]);

        reverse(i+1, s);
    }

    void reverseString(vector<char>& s) {
        reverse(0, s);
    }
};
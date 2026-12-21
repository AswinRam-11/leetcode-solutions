class Solution {
public:
    void generate(vector<string>& ans, string& pres, int open,int close, int n){
        if(pres.size()==2*n){
            ans.push_back(pres);
            return;
        }
        if(open<n){
            pres+='(';
            generate(ans,pres,open+1,close,n);
            pres.pop_back();
        }
        if(close<open){
            pres+=')';
            generate(ans,pres,open,close+1,n);
            pres.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string pres;
        int open=0, close=0;
        generate(ans, pres,  open,  close, n);
        return ans;
    }
};
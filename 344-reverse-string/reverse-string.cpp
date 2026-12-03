class Solution{	
public:
    void findreverse(vector<char>& s, int st, int end){
        if(st > end){
            return;
        }
        swap(s[st],s[end]);
        findreverse(s,st+1,end-1);
    }		
	vector<char> reverseString(vector<char>& s){
        findreverse(s,0,s.size()-1);
        return s;
	}
};
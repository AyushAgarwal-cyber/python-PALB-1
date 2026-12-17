class Solution {
public:
    string makeGood(string s) {
        stack<char> st;
       for(int i=0;i<s.length();i++){
         if(st.empty()){
            st.push(s[i]);
        }
        else if(abs(int(s[i])-int(st.top()))==32){
            st.pop();
        }
        else{
            st.push(s[i]);
        }
    }
    string ans ="" ;
    while (!st.empty()){
        ans=st.top()+ans;
        st.pop();
    }
    return ans;
    }
    
};
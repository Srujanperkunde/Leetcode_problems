class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int>st;
        for(auto &i:operations){
            if(i=="C") st.pop();
            else if(i=="D"){
                st.push(st.top()*2);
            }else if (i=="+"){
                int f=st.top(); st.pop();
                int se=st.top();
                st.push(f);
                st.push(f+se);
            }
            else {
                st.push(stoi(i));
            }
        }
        int sum=0;
        while(!st.empty()) {
            sum+=st.top();
            st.pop();
        }
        return sum;
    } 
};
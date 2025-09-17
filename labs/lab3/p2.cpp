#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> monotonicJump(const vector<int>& A){
    int n = A.size();
    stack<int> st;
    vector<int> ans(n);

    for (int i = 0; i < n; i++)
    {
        if(st.size()==0 || A[i]<=A[st.top()]){
            st.push(i);
        }else{
            while(st.size()>0 && A[i]>st.top()){
                int x = st.top();
                ans[x] = i;
                st.pop();
            }
            st.push(i);
        }
    }
    while(st.size() > 0){
        ans[st.top()] = -1;
        st.pop();
    }

    return ans;
}


int main(){
    vector<int> vec = {4,5,2,10,8};
    vector<int> ans = monotonicJump(vec);
    for (int i = 0; i < ans.size(); i++){
        cout << ans[i] << ' ';
    };
}
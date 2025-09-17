#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> collisionSimulator(const vector<int>& A){
    int n = A.size();
    stack<int> st;
    
    for (int i = 0; i < n; i++){
        if (st.size() > 0 && A[i] < 0 && st.top() > 0){
            int s = st.top() + A[i];
            if (s > 0)
            {}
            else if(s==0){
                st.pop();
            }else{
                st.pop();
                i--;
            }
        }else{
            st.push(A[i]);
        }
    }
    
    vector<int> ans(st.size());
    while (st.size() > 0)
    {

        ans[st.size() - 1] = st.top();
        st.pop();
    }
    
    return ans;
}


int main(){
    vector<int> vec = {5, 10, -5, 8, -8};
    vector<int> ans = collisionSimulator(vec);
    for (int i = 0; i < ans.size(); i++){
        cout << ans[i] << ' ';
    };
}
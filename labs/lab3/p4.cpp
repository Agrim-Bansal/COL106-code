#include <iostream>
#include <vector>
#include <queue>
using namespace std;


// void printQueue(queue<char> q){
//     queue<char> qu = q;
//     while (qu.size() > 0)
//     {
//         cout << qu.front();
//         qu.pop();
//     }
//     cout << '\n';
// }

string predictPolicyVictory(string& parliament) {
    int n = parliament.size();
    queue<char> pq;
    queue<char> new_pq;
    int countL = 0;
    int countJ = 0;
    int banJ = 0;
    int banL = 0;
    for (int i = 0; i < n; i++)
    {
        pq.push(parliament[i]);
        if(parliament[i]=='L'){
            countL++;
        }else{
            countJ++;
        }
    }


    while(pq.size()>0){
        // printQueue(pq);
        cout << countJ << ' ' << countL << ' ' << banL << ' ' << banJ << '\n';

        if(pq.front() == 'L'){
            if(banL > 0){
                pq.pop();
                banL--;
                countL--;
            }
            else{
                pq.push('L');
                pq.pop();
                banJ++;
            }
        }else{
            if(banJ > 0){
                pq.pop();
                banJ--;
                countJ--;
            }
            else{
                pq.push('J');
                pq.pop();
                banL++;
            }
        }

        if (countJ==0 || countL==0)
            break;
    }

    if (countJ==0){
        return "L";
    }else
        return "J";
}

int main(){
    string senate = "JLJLJJ";
    string winner = predictPolicyVictory(senate);
    cout << winner;
    queue<char> q;
}
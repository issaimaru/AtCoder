#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <cmath>

using namespace std;

int main(void){
    string S;
    string T;
    cin >> S;
    cin >> T;

    string S_re_A = S;
    string T_re_A = T;
    S_re_A.erase(remove(S_re_A.begin(), S_re_A.end(), 'A'), S_re_A.end());
    T_re_A.erase(remove(T_re_A.begin(), T_re_A.end(), 'A'), T_re_A.end());
    if(S_re_A != T_re_A){
        cout << -1;
        return 0;
    }

    vector<int> count_S_A(S_re_A.size() + 1);
    vector<int> count_T_A(T_re_A.size() + 1);
    int min_count = 0;

    int block_counter = 0;
    for(int i = 0; i < S.size(); i++){
        if(S[i] == 'A'){
            count_S_A[block_counter]++;
        }
        else if(S[i] == S_re_A[block_counter]){
            block_counter ++;
        }
    }
    block_counter = 0;
    for(int i = 0; i < T.size(); i++){
        if(T[i] == 'A'){
            count_T_A[block_counter]++;
        }
        else if(T[i] == T_re_A[block_counter]){
            block_counter ++;
        }
    }

    for(int i = 0; i < count_S_A.size(); i++){
        min_count += abs(count_S_A[i] - count_T_A[i]);
    }

    cout << min_count;

    return 0;
}
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

#define N 101

using namespace std;

string compose_find(string S, int size, int* counter){
    string compose;
    *counter = 0;
    for(int i = 0; i < size; i++){
        char match_flag = 0;
        for(int j = 0; j < compose.size(); j++){
            if(compose[j] == S[i]){
                match_flag = 1;
            }
        }
        if(match_flag == 0){
            compose.push_back(S[i]);
            (*counter) ++;
        }
    }
    return compose;
}

int max_str(string S, string compose, int size){
    int max = 0;
    int cnt = 0;
    for(int i = 0; i < compose.size(); i++){
        cnt = count(S.begin(), S.end(), compose[i]);
        if(cnt >= max){
            max = cnt;
        }
    }
    return max;
}

string erase_char(string S, int size, string compose, int erase_num){
    int cnt;
    for(int i = 0; i < size; i++){
        cnt = count(S.begin(), S.end(), compose[i]);
        if(cnt == erase_num){
            S.erase(remove(S.begin(), S.end(), compose[i]), S.end());
        }
    }
    return S;
}

int main(void){
    string S;
    cin >> S;
    
    string compose;
    int counter = 0;
    compose = compose_find(S, S.size(), &counter);
    int max = 0;
    max = max_str(S, compose, compose.size());
    string result;
    result = erase_char(S, compose.size(), compose, max);
    cout << result;

    return 0;
}
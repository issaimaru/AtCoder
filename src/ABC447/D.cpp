#include <iostream>
#include <string>

using namespace std;

int main(void){
    string S;
    cin >> S;

    int a_count = 0;
    int ab_count = 0;
    int result = 0;

    for(int i = 0; i < S.size(); i++){
        if(S[i] == 'A'){
            a_count++;
        } 
        else if(S[i] == 'B'){
            if(a_count > 0){
                a_count--;
                ab_count++;
            }
        } 
        else if(S[i] == 'C'){
            if(ab_count > 0){
                ab_count--;
                result++;
            }
        }
    }

    cout << result << endl;

    return 0;
}
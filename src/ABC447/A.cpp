#include <iostream>

using namespace std;

int main(void){
    int N, M;
    cin >> N >> M;

    int max = (N + 1) / 2;
    if(max >= M){
        cout << "Yes";
    }else{
        cout << "No";
    }

    return 0;
}
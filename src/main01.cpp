#include <iostream>
using namespace std;

int main() {
  
  	// Variable to store data given by cin
    int to_sum;
    int sum;
    int summand;
    while((cin >> to_sum) ){
        if(to_sum == 0) break;
        sum = 0;
        for(int i = 0; i < to_sum; i++) {
            cin >> summand;
            sum += summand;
        }
        cout << sum << '\n';
    }
    
    return 0;
}
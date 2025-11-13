#include <iostream>
#include <vector>
using namespace std;
typedef long long ll;

int main(){
    
    vector<ll> input_sizes = { 10, 100, 200, 500, 700, 1000, 2000, 3000, 5000, 9000 };

    for( ll& n: input_sizes ){
        ll start = clock();

        // n2
        for( int i = 0; i < n; i++ ){
            for( int j = 0; j < n; j++ ){
                
            }
        }

        ll end = clock();

        ll time_taken = end - start;

        cout << "n: " << n << "    -> time taken: " << time_taken << endl;
    }

    return 0;
}
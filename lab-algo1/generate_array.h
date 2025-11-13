#ifndef GENERATE_ARRAY
#define GENERATE_ARRAY
#include <vector>
#include <random>

using namespace std;

vector<int> generateArray(int n){
    vector<int> res;
    
    if (n <= 0) return res;
    
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(0, n - 1);
    res.reserve(n);

    for (int i = 0; i < n; ++i) res.push_back(dist(gen));
    
    return res;
}


#endif
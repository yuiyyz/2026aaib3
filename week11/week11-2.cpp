// week11-2.cpp SOIT108_Advance_009
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int N;
    cin >> N;
    vector<int> a;
    for (int i=0; i<N; i++) {
        int now;
        cin >> now;
        if (now % 2 == 1) a.push_back(now);
    }
    for (int i=a.size()-1; i>=0; i--) {
        cout << a[i] << " ";
    }
}

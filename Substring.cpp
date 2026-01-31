#include <iostream>
#include <vector>

using namespace std;

vector<int> constructSequence(int n) {
    vector<int> sequence;
    int current_num = 1;

    for (int i = 1; i <= n; ++i) {
        while (true) {
            bool is_valid = true;
            for (int j = 0; j < i; ++j) { // Note: iterate up to i-1, not i
                if (current_num % i == sequence[j] % (j + 1)) {
                    is_valid = false;
                    break;
                }
            }
            if (is_valid) {
                sequence.push_back(current_num);
                break;
            }
            current_num++;
        }
    }

    return sequence;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> result = constructSequence(n);
        for (int num : result) {
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}

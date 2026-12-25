
#include <bits/stdc++.h>
using namespace std;

int max_substring(string s, int k) {
    int i = 0, j = 0;
    int max_str = 0;
    map<char, int> mp;

    while (j < s.size()) {
        mp[s[j]]++;

        if (mp.size() < k) {
            j++;
        }
        else if (mp.size() == k) {
            max_str = max(max_str, j - i + 1);
            j++;
        }
        else {  // mp.size() > k
            while (mp.size() > k) {
                mp[s[i]]--;

                if (mp[s[i]] == 0) {
                    mp.erase(s[i]);
                }

                i++;  // Move the left pointer 
            }
            j++;
        }
    }

    return max_str;
}

int main() {
    string s;

    cout << "Enter the string: ";
    getline(cin, s);

    int k = 3;

    cout << "Unique elements allowed in substring: " << k << '\n';

    int ans = max_substring(s, k);

    cout << "Maximum substring length with "
         << k << " unique elements: " << ans << '\n';

    return 0;
}

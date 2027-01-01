#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int findApartment(vector<long long>& apartments, long long application, long long k) {
    long long target = application - k;

    
    auto it = lower_bound(apartments.begin(), apartments.end(), target);

    if (it != apartments.end() && *it <= application + k) {
        apartments.erase(it);
        return 1;
    }

    return 0;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, m, k;
    cin >> n >> m >> k;

    vector<long long> applications(n);
    vector<long long> apartments(m);

    for (long long i = 0; i < n; i++) cin >> applications[i];
    for (long long i = 0; i < m; i++) cin >> apartments[i];

    sort(applications.begin(), applications.end());
    sort(apartments.begin(), apartments.end());

    long long numberOfFoundApartments = 0;
    for (long long i = 0; i < n; i++) {
        numberOfFoundApartments += findApartment(apartments, applications[i], k);
    }

    cout << numberOfFoundApartments << '\n';
    return 0;
}
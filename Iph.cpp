#include <algorithm>
#include <iostream>
using namespace std;

int main() 
{
    int a[3], d[2];
    cin >> a[0] >> a[1] >> a[2];
    cin >> d[0] >> d[1];
    sort(begin(a), end(a));
    sort(begin(d), end(d));
    cout << (d[0] >= a[0] && d[1] >= a[1] ? "YES" : "NO");
	return 0;
}

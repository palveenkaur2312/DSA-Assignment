#include <iostream>
using namespace std;
int countInversions(int A[], int n) {
 int count = 0;
 for (int i = 0; i < n - 1; i++) {
 for (int j = i + 1; j < n; j++) {
 if (A[i] > A[j]) {
 count++;
 }
 }
 }
 return count;
}
int main() {
 int n;
 cout << "Enter size of array: ";
 cin >> n;
 int A[n];
 cout << "Enter " << n << " elements:\n";
 for (int i = 0; i < n; i++) {
 cin >> A[i];
 }
 int result = countInversions(A, n);
 cout << "Number of inversions = " << result << endl;
 return 0;
}

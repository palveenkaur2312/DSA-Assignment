#include <iostream>
#include <vector>
using std::vector;
using std::cout;

class Diagonal {
 int n;
 vector<int> A; // store only n elements
public:
 Diagonal(int n) : n(n), A(n,0) {}
 void set(int i,int j,int x) {
 if(i==j) A[i-1]=x;
 }
 int get(int i,int j) {
 if(i==j) return A[i-1];
 return 0;
 }
 void display() {
 for(int i=1;i<=n;i++) {
 for(int j=1;j<=n;j++) {
 cout << get(i,j) << " ";
 }
 cout << "\n";
 }
 }
};
int main() {
    Diagonal d(3);
    d.set(1,1,5);
    d.set(2,2,8);
    d.set(3,3,9);

    d.display();
    return 0;
}

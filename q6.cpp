#define MAX 100

void transpose(int mat[MAX][3], int trans[MAX][3]) {
 int rows = mat[0][0], cols = mat[0][1], n = mat[0][2];
 trans[0][0] = cols;
 trans[0][1] = rows;
 trans[0][2] = n;
 int k = 1;
 for (int i = 0; i < cols; i++) {
 for (int j = 1; j <= n; j++) {
 if (mat[j][1] == i) {
 trans[k][0] = mat[j][1];
 trans[k][1] = mat[j][0];
 trans[k][2] = mat[j][2];
 k++;
 }
 }
 }
}

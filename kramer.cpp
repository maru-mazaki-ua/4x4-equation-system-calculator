#include <iostream>
using namespace std;
int det2x2(int ii, int jj, int ij, int ji) {
	return ii * jj - ij * ji;
}
int det3x3(int a11, int a12, int a13, int a21, int a22, int a23, int a31, int a32, int a33) {
	return a11 * det2x2(a22, a33, a23, a32) - a12 * det2x2(a21, a33, a23, a31) + a13 * det2x2(a21, a32, a22, a31);
}
int det4x4(int a11, int a12, int a13, int a14, int a21, int a22, int a23, int a24, int a31, int a32, int a33, int a34, int a41, int a42, int a43, int a44) {
	return a11 * det3x3(a22, a23, a24, a32, a33, a34, a42, a43, a44) - a12 * det3x3(a21, a23, a24, a31, a33, a34, a41, a43, a44) + a13 * det3x3(a21, a22, a24, a31, a32, a34, a41, a42, a44) - a14 * det3x3(a21, a22, a23, a31, a32, a33, a41, a42, a43);
}
int main() {
	int mx[4][4];
	cout << "Welcome to my program that can solve equation systems!" << endl << "It's can solve ones with 4 variables." << endl;
	cout << "Input your matrix. It will represent all coeficients before variables in your system." << endl;
	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			cout << i + 1 << "x" << j + 1 << ": ";
			cin >> mx[i][j];
		}
	}
	cout << endl;
	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			cout << mx[i][j] << " ";
		}
		cout << endl;
	}
	cout << endl;
	int det = det4x4(mx[0][0], mx[0][1], mx[0][2], mx[0][3], mx[1][0], mx[1][1], mx[1][2], mx[1][3], mx[2][0], mx[2][1], mx[2][2], mx[2][3], mx[3][0], mx[3][1], mx[3][2], mx[3][3]);
	cout << "This is a determinant of this matrix: " << det << endl;
	cout << "Good, now input all values for right parts of equations(after the \"=\")." << endl;
	int mx2[4];
	int mx1_clone[4][4];
	int dets[4];
	for (int j = 0; j < 4; j++) {
		cout << j + 1 << ": ";
		cin >> mx2[j];
	}
	cout << endl;
	for (int a = 0; a < 4; a++) {
		for (int i = 0; i < 4; i++) {
			for (int j = 0; j < 4; j++) {
				mx1_clone[i][j] = mx[i][j];
			}
		}
		for (int j = 0; j < 4; j++) {
			mx1_clone[j][a] = mx2[j];
		}
		for (int i = 0; i < 4; i++) {
			for (int j = 0; j < 4; j++) {
				cout << mx1_clone[i][j] << " ";
			}
			cout << endl;
		}
		cout << endl;
		dets[a] = det4x4(mx1_clone[0][0], mx1_clone[0][1], mx1_clone[0][2], mx1_clone[0][3], mx1_clone[1][0], mx1_clone[1][1], mx1_clone[1][2], mx1_clone[1][3], mx1_clone[2][0], mx1_clone[2][1], mx1_clone[2][2], mx1_clone[2][3], mx1_clone[3][0], mx1_clone[3][1], mx1_clone[3][2], mx1_clone[3][3]);
		cout << "det" << a + 1 << " = " << dets[a] << endl << "-----" << endl;
	}
	cout << "These are roots you have after dividing every determinant by determinant of the first matrix: " << endl;
	for (int a = 0; a < 4; a++) {
		cout << dets[a] / det << " ";
	}
	cout << " " << endl;
	cout << "Type something to close the console: ";
	string smth = "nothing";
	cin >> smth;
}
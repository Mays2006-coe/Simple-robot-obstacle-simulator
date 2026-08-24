#include<iostream>
using namespace std;
int main() {
	int steps;
	int place;
	cout << "how many steps ?" << endl;
	cin >> steps;
	for (int i = 1; i <= steps; i++) {
		cout << "step " << i << " enter 0 if its safe and 1 if there is an obstacle" << endl;
		cin >> place;
		if (place == 0) {
			cout << "safe, moving forward..." << endl;
		}
		else if (place == 1) {
			cout << "obstacle detected!" << endl;
			cout << "avoideng obstacle..." << endl;
		}
	}
	
	cout << "simulation finished!" << endl;
	return 0;
}

#include <iostream>
#include <cstdlib>
#include <cmath>
using namespace std;
// Atherton Bunner; ahm more drunked
int main() {
	// random time
	srand(time(0));
	// varorables
	int direction = 0;
	int minutes = 0;
	int people = 1;
	const double AVGSTEP = 1.07298;
	bool runtime = true;
	double average = 0;
	double distance = 0;
	int steps = 0;

	// the imporntant qvestions
	cout << "Enter number of minutes for each drunkard to stagger: ";
	cin >> minutes;
	steps = minutes * 60;

	// loopy via beer
	while (people <= 10000) {
		int x = 0;
		int y = 0;
		for (int i = minutes * 60; i >= 0; i--) {
			direction = rand() % 9 + 1;
			if (direction == 9) { // backward
				y--;
			}
			else if (direction == 8) { // backward and left
				x++;
				y--;
			}
			else if (direction == 7) { // left
				x++;
			}
			else if (direction == 6) { // left and forward
				y++;
				x++;
			}
			else if (direction == 5) { // forward
				y++;
			}
			else if (direction == 4) { // forward and right
				y++;
				x--;
			}
			else if (direction == 3) { // right
				x--;
			}
			else if (direction == 2) { // right and backward
				x--;
				y--;
			}	
			
			
		}
		if (runtime == true) { // the main characters path
			runtime = false;
			distance = sqrt(AVGSTEP*steps);
			cout << "Expected distance: " << distance << endl;
		} // storage of variables
		distance = sqrt(pow(x,2)+pow(y,2));
		average = average + distance;
		people++;
	} // fianl answer
	average = average / 10000;
	cout << "Average distance: " << average;
}
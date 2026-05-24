#include <iostream>
using namespace std;

const int MAX = 50;

void getResult(float marks[], float &total, float &average, char status[]) {
    
	total = 0;
    for (int i = 0; i < 3; i++) {
        cout << "Subject " << i+1 << ": ";
        cin >> marks[i];
        total += marks[i];
    }
    average = total / 3;
    
    if (average >= 50) {
        status[0]='P'; 
    } else {
        status[0]='F'; 
    }
}

void display(char name[], float marks[], float total, float average, char status[]) {
    
	cout << "\n--- " << name << " ---" << endl;
    for (int i = 0; i < 3; i++)
    
        cout << "Subject " << i+1 << ": " << marks[i] << endl;
    cout << "Total: " << total << " | Average: " << average << " | " << status << endl;
}

int main() {
	
    char names[MAX][50];
    float marks[MAX][3], totals[MAX], averages[MAX];
    char statuses[MAX][10];
    int count = 0, choice;

    while (true) {
        
		cout << "\n1.Add  ";
		cout<<"\n2.View All ";  
		cout<<"\n3.Exit";
		cout<<"\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Name: ";
            
            cin.ignore();
            cin.getline(names[count], 50);
            
            getResult(marks[count], totals[count], averages[count], statuses[count]);
            
            display(names[count], marks[count], totals[count], averages[count], statuses[count]);
            
			count++;

        } else if (choice == 2) {
            for (int i = 0; i < count; i++)
                display(names[i], marks[i], totals[i], averages[i], statuses[i]);

        } else break;
    }
    return 0;
}

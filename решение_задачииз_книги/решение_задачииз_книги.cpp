#include <iostream>
#include <ctime>
#include <cstdlib>


using namespace std;

int main(){
	setlocale(LC_ALL, "RU");
	srand(time(0));
	int table_f[10][10];
	for (int i = 0; i < 10; i++) {
		for (int y = 0; y < 10; y++) {
			table_f[i][y] = rand() % 100;
		}
	}
	for (int i = 0; i < 10; i++) {
		for (int y = 0; y < 10; y++) {
			cout << table_f[i][y] << " ";
		}
		cout << endl;
	}
	int stolbec, stroka;
	while (true){
	cout << "\nВведите номер столбца для удаления: "; cin >> stolbec; 
	if (stolbec > 10 or stolbec < 1) {
		cout << "\nОшибка: не подходящее число";
	}
	else break;
    }
	while (true) {
		cout << "\nВведите номер строку для удаления: "; cin >> stroka;
		if (stolbec > 10 or stolbec < 1) {
			cout << "\nОшибка: не подходящее число";
		}
		else break;
	}
	for (int i = 0; i < 10; i++) { //удаление строки
		table_f[stroka - 1][i] = 0;
	}
	for (int i = 0; i < 10; i++) { //удаление столбца
		table_f[i][stolbec - 1] = 0;
	}



	for (int i = 0; i < 10; i++) {
		for (int y = 0; y < 10; y++) {
			cout << table_f[i][y] << " ";
		}
		cout << endl;
	}
}





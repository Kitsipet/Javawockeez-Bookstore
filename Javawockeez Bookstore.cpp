#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <ctime>
#include <algorithm>
#include <stack>
#include <windows.h>
using namespace std;


// Functions
void display();
void mainMenu();
void owner();
void buyer();
int count();
void add();
void edit();
void OwnerSearch();
void del();
void lib();
void sort();
void undoLastOperation();
void buy();
void BuyerSearch();
void exit();

int main() {
	display();
	mainMenu();
	return 0;
}

void gotoxy(int x, int y) {
	COORD coord;
	coord.X = x;
	coord.Y = y;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void display() {
	gotoxy(62, 8);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";
	gotoxy(62, 9);
	cout << "\xB2\xB2\xB2 M I N I   B O O K S T O R E   S Y S T E M \xB2\xB2\xB2";
	gotoxy(62, 10);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";


	gotoxy(40, 15);
	cout << "     \xB2\xB2  \xB2\xB2\xB2\xB2\xB2  \xB2\xB2    \xB2\xB2  \xB2\xB2\xB2\xB2\xB2  \xB2\xB2     \xB2\xB2  \xB2\xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2   \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";
	gotoxy(40, 17);
	cout << "     \xB2\xB2 \xB2\xB2   \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2   \xB2\xB2 \xB2\xB2     \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2      \xB2\xB2  \xB2\xB2  \xB2\xB2      \xB2\xB2         \xB2\xB2\xB2\n";
	gotoxy(40, 19);
	cout << "     \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2  \xB2  \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2      \xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2     \xB2\xB2\xB2\n";
	gotoxy(40, 21);
	cout << "\xB2\xB2   \xB2\xB2 \xB2\xB2   \xB2\xB2  \xB2\xB2  \xB2\xB2  \xB2\xB2   \xB2\xB2 \xB2\xB2 \xB2\xB2\xB2 \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2      \xB2\xB2  \xB2\xB2  \xB2\xB2      \xB2\xB2       \xB2\xB2\xB2\n";
	gotoxy(40, 23);
	cout << " \xB2\xB2\xB2\xB2\xB2  \xB2\xB2   \xB2\xB2   \xB2\xB2\xB2\xB2   \xB2\xB2   \xB2\xB2  \xB2\xB2\xB2 \xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2   \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";

	gotoxy(48, 28);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2   \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";
	gotoxy(48, 30);
	cout << "\xB2\xB2   \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2  \xB2\xB2  \xB2\xB2         \xB2\xB2    \xB2\xB2    \xB2\xB2 \xB2\xB2   \xB2\xB2 \xB2\xB2\n";
	gotoxy(48, 31);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2    \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2\xB2    \xB2\xB2    \xB2\xB2    \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2\xB2\xB2\xB2\n";
	gotoxy(48, 33);
	cout << "\xB2\xB2   \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2  \xB2\xB2       \xB2\xB2    \xB2\xB2    \xB2\xB2    \xB2\xB2 \xB2\xB2   \xB2\xB2 \xB2\xB2\n";
	gotoxy(48, 34);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2   \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2    \xB2\xB2     \xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2   \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";

	gotoxy(82, 40);
	cout << "\xC9\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBB";
	gotoxy(82, 41);
	cout << "\xBA ENTER \xBA";
	gotoxy(82, 42);
	cout << "\xC8\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBC";

	gotoxy(86, 41);
	cin.ignore();
	system("cls");
}

void mainMenu() {
	system("cls");
	gotoxy(62, 15);
	cout << "=================================================\n";
	gotoxy(62, 16);
	cout << ">>> J A V A W O C K E E Z   B O O K S T O R E <<<\n";
	gotoxy(62, 17);
	cout << "=================================================\n";
	gotoxy(62, 18);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2 M A I N   M E N U \xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";
	gotoxy(62, 19);
	cout << "\xB2\xB2                                             \xB2\xB2\n";
	gotoxy(62, 20);
	cout << "\xB2\xB2                  [1] Owner                  \xB2\xB2\n";
	gotoxy(62, 21);
	cout << "\xB2\xB2                  [2] Buyer                  \xB2\xB2\n";
	gotoxy(62, 22);
	cout << "\xB2\xB2                  [3] Exit                   \xB2\xB2\n";
	gotoxy(62, 23);
	cout << "\xB2\xB2                                             \xB2\xB2\n";
	gotoxy(62, 24);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";



	int code;
	while (true) {
		gotoxy(62, 25);
		cout << "\xB2\xB2 Enter Code:                                 \xB2\xB2\n";
		gotoxy(62, 26);
		cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";
		gotoxy(77, 25);
		cin >> code;

		switch (code) {
			case 1:
				system("cls");
				owner();
				break;// Exit after calling owner
			case 2:
				system("cls");
				buyer();
				break;// Exit after calling buyer
			case 3:
				system("cls");
				exit();
			default:
				cout << "Invalid code. Please try again.\n";
				break;
		}
	}
}

// --- List Data Structure implementation ---
struct Book {
	string id;
	string title;
	string author;
	int price;
};

vector<Book> loadBooksFromLibrary() {
	vector<Book> books;
	ifstream file("Library.txt");
	string line;
	while (getline(file, line)) {
		size_t startId = line.find("[ ") + 2;
		size_t endId = line.find(" ]", startId);
		size_t startTitle = line.find("] ") + 2;
		size_t endTitle = line.find(" - ", startTitle);
		size_t startAuthor = endTitle + 3;
		size_t endAuthor = line.find(" - Php", startAuthor);
		size_t startPrice = endAuthor + 6;

		Book book;
		book.id = line.substr(startId, endId - startId);
		book.title = line.substr(startTitle, endTitle - startTitle);
		book.author = line.substr(startAuthor, endAuthor - startAuthor);
		book.price = stoi(line.substr(startPrice));

		books.push_back(book);
	}
	file.close();
	return books;
}

void saveBooksToLibrary(const vector<Book>& books) {
	ofstream file("Library.txt");
	for (const auto& book : books) {
		file << "[ " << book.id << " ]  " << book.title << " - " << book.author << " - Php " << book.price << endl;
	}
	file.close();
}

// --- Linear Search implementation ---
int linearSearchBook(const vector<Book>& books, const string& id) {
	for (size_t i = 0; i < books.size(); i++) {
		if (books[i].id == id) {
			return i; // Book found, return the index
		}
	}
	return -1; // Book not found
}

// --- Bubble Sort implementation ---
void bubbleSortBooks(vector<Book>& books) {
	int n = books.size();
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - i - 1; j++) {
			if(books[j].title > books[j+1].title) {
				swap(books[j], books[j+1]);
			}
		}
	}
}

// --- Stack implementation (for undo operations) ---
stack<vector<Book>> bookHistoryStack;

void pushToHistory(const vector<Book>& books) {
	bookHistoryStack.push(books);
}

void owner() {
	int code;
	system("cls");
	gotoxy(62, 12);
	cout << "=================================================\n";
	gotoxy(62, 13);
	cout << ">>> J A V A W O C K E E Z   B O O K S T O R E <<<\n";
	gotoxy(62, 14);
	cout << "=================================================\n";
	gotoxy(62, 15);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2 O W N E R ' S   M E N U \xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";
	gotoxy(62, 16);
	cout << "\xB2\xB2                                             \xB2\xB2\n";
	gotoxy(62, 17);
	cout << "\xB2\xB2               [1] Add                       \xB2\xB2\n";
	gotoxy(62, 18);
	cout << "\xB2\xB2               [2] Edit                      \xB2\xB2\n";
	gotoxy(62, 19);
	cout << "\xB2\xB2               [3] Search                    \xB2\xB2\n";
	gotoxy(62, 20);
	cout << "\xB2\xB2               [4] Delete                    \xB2\xB2\n";
	gotoxy(62, 21);
	cout << "\xB2\xB2               [5] Library                   \xB2\xB2\n";
	gotoxy(62, 22);
	cout << "\xB2\xB2               [6] Sort Library              \xB2\xB2\n";
	gotoxy(62, 23);
	cout << "\xB2\xB2               [7] Undo                      \xB2\xB2\n";
	gotoxy(62, 24);
	cout << "\xB2\xB2               [8] Back                      \xB2\xB2\n";
	gotoxy(62, 25);
	cout << "\xB2\xB2               [9] Exit                      \xB2\xB2\n";
	gotoxy(62, 26);
	cout << "\xB2\xB2                                             \xB2\xB2\n";
	gotoxy(62, 27);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";
	gotoxy(62, 28);
	cout << "\xB2\xB2 Enter Code:                                 \xB2\xB2\n";
	gotoxy(62, 29);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";


	while (true) {
		gotoxy(77, 28);
		cin >> code;

		switch (code) {
			case 1:
				system("cls");
				add();
				break;// Exit after calling add
			case 2:
				system("cls");
				edit();
				break;// Exit after calling edit
			case 3:
				system("cls");
				OwnerSearch();
				break;// Exit after calling OwnerSearch
			case 4:
				system("cls");
				del();
				break;// Exit after calling del
			case 5:
				system("cls");
				lib();
				break;// Exit after calling lib
			case 6:
				system("cls");
				sort();
				break;
			case 7:
				system("cls");
				undoLastOperation();
				break;
			case 8:
				system("cls");
				mainMenu();
				break;
			case 9:
				system("cls");
				exit();
			default:
				cout << "Invalid code. Please try again.\n";
				break;
		}
	}
}

void buyer() {
	system("cls");
	int code;

	gotoxy(62, 15);
	cout << "=================================================\n";
	gotoxy(62, 16);
	cout << ">>> J A V A W O C K E E Z   B O O K S T O R E <<<\n";
	gotoxy(62, 17);
	cout << "=================================================\n";
	gotoxy(62, 18);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2 C U S T O M E R' S   M E N U \xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";
	gotoxy(62, 19);
	cout << "\xB2\xB2                                             \xB2\xB2\n";
	gotoxy(62, 20);
	cout << "\xB2\xB2               [1] Buy Books                 \xB2\xB2\n";
	gotoxy(62, 21);
	cout << "\xB2\xB2               [2] Search Books              \xB2\xB2\n";
	gotoxy(62, 22);
	cout << "\xB2\xB2               [3] Back                      \xB2\xB2\n";
	gotoxy(62, 23);
	cout << "\xB2\xB2               [4] Exit                      \xB2\xB2\n";
	gotoxy(62, 24);
	cout << "\xB2\xB2                                             \xB2\xB2\n";
	gotoxy(62, 25);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";
	gotoxy(62, 26);
	cout << "\xB2\xB2 Enter Code:                                 \xB2\xB2\n";
	gotoxy(62, 27);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";

	while (true) {
		gotoxy(77, 26);
		cin >> code;

		switch (code) {
			case 1:
				system("cls");
				buy();
				break; // Exit after calling buy
			case 2:
				system("cls");
				BuyerSearch();
				break; // Exit after calling BuyerSearch
			case 3:
				system("cls");
				mainMenu();
				break;
			case 4:
				system("cls");
				exit();
			default:
				cout << "Invalid code. Please try again.\n";
				break;
		}
	}
}

int count() {
	string library;
	int items = 0;
	ifstream File("Library.txt");
	while (getline(File, library)) {
		items++;
	}
	File.close();
	return items;
}

void add() {
	vector<Book> books = loadBooksFromLibrary();
	pushToHistory(books); // Save the current state

	while (true) {
		if (books.size() == 10) {
			gotoxy(50, 16);
			cout << "\xC9";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBB";

			gotoxy(50, 17);
			cout << "\xBA";
			for (int i = 0; i < 70; ++i) {
				cout << " ";
			}
			cout << "\xBA";

			gotoxy(50, 18);
			cout << "\xBA  >>> Maximum number of books reached. Delete books to add more! <<<  \xBA\n";

			gotoxy(50, 19);
			cout << "\xBA";
			for (int i = 0; i < 70; ++i) {
				cout << " ";
			}
			cout << "\xBA";

			gotoxy(50, 20);
			cout << "\xC8";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBC";
			sleep(2);
			gotoxy(65, 22);
			sleep(3);
			owner();
			return;
		}

		string id;
		string title, author;
		int price;

		while (true) {
			gotoxy(62, 3);
			cout << "=================================================\n";
			gotoxy(62, 4);
			cout << ">>> J A V A W O C K E E Z   B O O K S T O R E <<<\n";
			gotoxy(62, 5);
			cout << "=================================================\n";
			gotoxy(50,7);
			cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2 A D D   B O O K \xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";

			gotoxy(50, 9);
			cout << "\xC9";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBB";

			gotoxy(50, 10);
			cout << "\xBA Enter book ID:                                                       \xBA";
			gotoxy(50, 11);
			cout << "\xBA Enter book title:                                                    \xBA";
			gotoxy(50, 12);
			cout << "\xBA Enter book author:                                                   \xBA";
			gotoxy(50, 13);
			cout << "\xBA Enter book price:                                                    \xBA";

			gotoxy(50, 14);
			cout << "\xC8";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBC";

			gotoxy(72, 10);
			cin >> id;
			bool found = false;
			for (const auto& book : books) {
				if (book.id == id) {
					found = true;
					gotoxy(50, 16);
					cout << "\xC9";
					for (int i = 0; i < 70; ++i) {
						cout << "\xCD";
					}
					cout << "\xBB";

					gotoxy(50, 17);
					cout << "\xBA             Book ID already taken. Enter a different ID !            \xBA";

					gotoxy(50, 18);
					cout << "\xC8";
					for (int i = 0; i < 70; ++i) {
						cout << "\xCD";
					}
					cout << "\xBC";
					sleep(2);
					system("cls");
					break;
				}
			}
			if(!found) break;
		}


		gotoxy(72, 11);
		cin.ignore();
		getline(cin, title);
		gotoxy(72, 12);
		getline(cin, author);
		gotoxy(72, 13);
		cin >> price;

		Book newBook;
		newBook.id = id;
		newBook.title = title;
		newBook.author = author;
		newBook.price = price;

		books.push_back(newBook);
		saveBooksToLibrary(books);
		pushToHistory(books);


		gotoxy(50, 16);
		cout << "\xC9";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBB";

		gotoxy(50, 17);
		cout << "\xBA              >>> Book added to library successfully <<<              \xBA";

		gotoxy(50, 18);
		cout << "\xC8";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBC";

		string choice;
		gotoxy(50, 20);
		cout << "\xC9";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBB";

		gotoxy(50, 21);
		cout << "\xBA Add Again? (YES/NO):                                                 \xBA";

		gotoxy(50, 22);
		cout << "\xC8";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBC";

		gotoxy(73, 21);
		cin >> choice;
		if (choice == "NO" || choice == "no") {
			gotoxy(65, 23);
			cout << "Automatically going back to Owner's Menu...\n";
			sleep(2);
			owner();
			return;
		}
		system("cls");
	}
}

void edit() {
	vector<Book> books = loadBooksFromLibrary();
	pushToHistory(books);


	bool editAgain = true;
	while (editAgain) {
		string idToEdit, newId, title, author, price;

		gotoxy(62, 3);
		cout << "=================================================\n";
		gotoxy(62, 4);
		cout << ">>> J A V A W O C K E E Z   B O O K S T O R E <<<\n";
		gotoxy(62, 5);
		cout << "=================================================\n";
		gotoxy(50,7);
		cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2 E D I T I N G   B O O K \xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";
		
		int startX = 50;
		int startY = 8;
		int boxWidth = 70;
		int lineHeight = 1;
		int currentY = startY + 1;
		bool firstLine = true;

		// Draw top border of box
		gotoxy(startX, startY);
		cout << "\xC9";
		for (int i = 0; i < boxWidth; ++i) {
			cout << "\xCD";
		}
		cout << "\xBB";

		vector<string> libraryLines;
		ifstream file("Library.txt");
		string libraryLine;
		while (getline(file, libraryLine)) {
			libraryLines.push_back(libraryLine);
		}
		file.close();

		for (size_t i = 0; i < libraryLines.size(); ++i) {
			gotoxy(startX + 4, currentY + 1);
			cout << libraryLines[i];
			currentY += lineHeight;
			firstLine = false;
		}

		currentY += 1;
		gotoxy(startX, currentY + 1);
		cout << "\xC8";
		for (int i = 0; i < boxWidth; ++i) {
			cout << "\xCD";
		}
		cout << "\xBC";
		
		gotoxy(50, currentY + 2);
		cout << "\xC9";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBB";

		gotoxy(50, currentY + 3);
		cout << "\xBA Enter Book ID to edit:                                               \xBA";

		gotoxy(50, currentY + 4);
		cout << "\xC8";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBC";

		gotoxy(75, currentY + 3);
		cin >> idToEdit;
		int index = linearSearchBook(books, idToEdit);


		if (index != -1) {

			gotoxy(50, currentY + 5);
			cout << "\xC9";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBB";

			gotoxy(50, currentY + 6);
			cout << "\xBA Enter new ID:                                                        \xBA";
			gotoxy(50, currentY + 7);
			cout << "\xBA Enter new title:                                                     \xBA";
			gotoxy(50, currentY + 8);
			cout << "\xBA Enter new author:                                                    \xBA";
			gotoxy(50, currentY + 9);
			cout << "\xBA Enter new price:                                                     \xBA";

			gotoxy(50, currentY + 10);
			cout << "\xC8";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBC";



			gotoxy(70, currentY + 6);
			cin >> newId;
			gotoxy(70, currentY + 7);
			cin.ignore();
			getline(cin, title);
			gotoxy(70, currentY + 8);
			getline(cin, author);
			gotoxy(70, currentY + 9);
			cin >> price;

			books[index].id = newId;
			books[index].title = title;
			books[index].author = author;
			books[index].price = stoi(price);
			saveBooksToLibrary(books); // Save the updated list

			gotoxy(50, currentY + 11);
			cout << "\xC9";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBB";

			gotoxy(50, currentY + 12);
			cout << "\xBA                   >>> Book Edited Successfully <<<                   \xBA";

			gotoxy(50, currentY + 13);
			cout << "\xC8";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBC";

		} else {
			gotoxy(50, currentY + 11);
			cout << "\xC9";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBB";

			gotoxy(50, currentY + 12);
			cout << "\xBA                        !!! Book not Found !!!                        \xBA";

			gotoxy(50, currentY + 13);
			cout << "\xC8";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBC";
		}


		string choice;

		gotoxy(50, currentY + 14);
		cout << "\xC9";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBB";

		gotoxy(50, currentY + 15);
		cout << "\xBA Edit Again? (YES/NO):                                                \xBA";

		gotoxy(50, currentY + 16);
		cout << "\xC8";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBC";

		gotoxy(74, currentY + 15);
		cin >> choice;
		editAgain = (choice == "YES" || choice == "yes" || choice == "Yes");

		if (!editAgain) {

			gotoxy(72, currentY + 18);
			cout << "Returning to Owner's Menu...\n";
			sleep(3);
			owner();
		}
	}
}

void OwnerSearch() {
	string idToSearch;
	bool searchAgain = true;
	vector<Book> books = loadBooksFromLibrary();

	gotoxy(74, 1);
	cout << "\xC9\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBB\n";
	gotoxy(74, 2);
	cout << "\xBA SEARCH FOR BOOKS... \xBA\n";
	gotoxy(74, 3);
	cout << "\xC8\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBC\n";

	gotoxy(62, 5);
	cout << "=================================================\n";
	gotoxy(62, 6);
	cout << ">>> J A V A W O C K E E Z   B O O K S T O R E <<<\n";
	gotoxy(62, 7);
	cout << "=================================================\n\n";

	while (searchAgain) {
		gotoxy(50, 9);
		cout << "\xC9";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBB";

		gotoxy(50, 10);
		cout << "\xBA Enter Book ID to search:                                             \xBA\n";

		gotoxy(50, 11);
		cout << "\xC8";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBC";

		gotoxy(77, 10);
		cin >> idToSearch;

		int index = linearSearchBook(books, idToSearch);
		if (index != -1) {
			gotoxy(50, 13);
			cout << "\xC9";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBB";

			gotoxy(50, 14);
			cout << "\xBA Title:                                                               \xBA";
			gotoxy(61, 14);
			cout << books[index].title;
			gotoxy(50, 15);
			cout << "\xBA Author:                                                              \xBA";
			gotoxy(61, 15);
			cout << books[index].author;
			gotoxy(50, 16);
			cout << "\xBA Price:   Php                                                         \xBA";
			gotoxy(65, 16);
			cout << books[index].price;

			gotoxy(50, 17);
			cout << "\xC8";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBC";
		} else {
			gotoxy(50, 13);
			cout << "\xC9";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBB";

			gotoxy(50, 14);
			cout << "\xBA                                                                      \xBA";
			gotoxy(50, 15);
			cout << "\xBA                        !!! Book not Found !!!                        \xBA";
			gotoxy(50, 16);
			cout << "\xBA                                                                      \xBA";

			gotoxy(50, 17);
			cout << "\xC8";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBC";
		}

		string choice;
		gotoxy(50, 19);
		cout << "\xC9";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBB";

		gotoxy(50, 20);
		cout << "\xBA Search Again? (YES/NO):                                              \xBA";

		gotoxy(50, 21);
		cout << "\xC8";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBC";
		gotoxy(76, 20);
		cin >> choice;
		searchAgain = (choice == "YES" || choice == "yes" || choice == "Yes");

		if (!searchAgain) {
			gotoxy(73, 23);
			cout << "Returning to Owner's Menu...";
			sleep(3);
			owner();
		}
	}
}

void del() { // Delete book
	system("cls");
	gotoxy(62, 3);
	cout << "=================================================\n";
	gotoxy(62, 4);
	cout << ">>> J A V A W O C K E E Z   B O O K S T O R E <<<\n";
	gotoxy(62, 5);
	cout << "=================================================\n";
	gotoxy(50,7);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2 D E L E T E   B O O K \xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";

	vector<Book> books = loadBooksFromLibrary();
	pushToHistory(books);

	int startX = 50;
	int startY = 8;
	int boxWidth = 70;
	int lineHeight = 1;
	int currentY = startY + 1;
	bool firstLine = true;

	// Draw top border of box
	gotoxy(startX, startY);
	cout << "\xC9";
	for (int i = 0; i < boxWidth; ++i) {
		cout << "\xCD";
	}
	cout << "\xBB";

	vector<string> libraryLines;
	ifstream file("Library.txt");
	string libraryLine;
	while (getline(file, libraryLine)) {
		libraryLines.push_back(libraryLine);
	}
	file.close();

	for (size_t i = 0; i < libraryLines.size(); ++i) {
		gotoxy(startX + 4, currentY + 1);
		cout << libraryLines[i];
		currentY += lineHeight;
		firstLine = false;
	}

	currentY += 1;
	gotoxy(startX, currentY + 1);
	cout << "\xC8";
	for (int i = 0; i < boxWidth; ++i) {
		cout << "\xCD";
	}
	cout << "\xBC";

	cout << endl;

	bool deleteAgain = true;
	while (deleteAgain) {
		string idToDelete;

		while (true) {
			gotoxy(72, currentY + 3);
			cout << "\xC9\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBB\n";
			gotoxy(72, currentY + 4);
			cout << "\xBA Book ID to Delete:      \xBA\n";
			gotoxy(72, currentY + 5);
			cout << "\xC8\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBC\n";
			gotoxy(93, currentY + 4);
			cin >> idToDelete;
			int index = linearSearchBook(books, idToDelete);
			if (index != -1) {
				books.erase(books.begin() + index);
				saveBooksToLibrary(books);
				pushToHistory(books);
				gotoxy(63, currentY + 7);
				cout << "\xC9\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBB\n";
				gotoxy(63, currentY + 8);
				cout << "\xBA Book with ID " << idToDelete << " deleted successfully! \xBA\n";
				gotoxy(63, currentY + 9);
				cout << "\xC8\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBC\n";
			} else {
				gotoxy(63, currentY + 7);
				cout << "\xC9\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBB\n";
				gotoxy(63, currentY + 8);
				cout << "\xBA          Book ID does not EXIST!         \xBA\n";
				gotoxy(63, currentY + 9);
				cout << "\xC8\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBC\n";
			}
			break;

		}

		string choice;
		gotoxy(66, currentY + 11);
		cout << "\xC9\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBB\n";
		gotoxy(66, currentY + 12);
		cout << "\xBA Delete another book? (YES/NO):     \xBA\n";
		gotoxy(66, currentY + 13);
		cout << "\xC8\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBC\n";
		gotoxy(99, currentY + 12);
		cin >> choice;
		if (choice == "NO" || choice == "no") {
			deleteAgain = false;
			system("cls");
			owner();
			break;
		}
	}
}

void lib() { // Library
	gotoxy(62, 3);
	cout << "=================================================\n";
	gotoxy(62, 4);
	cout << ">>> J A V A W O C K E E Z   B O O K S T O R E <<<\n";
	gotoxy(62, 5);
	cout << "=================================================\n";


	string libraryLine;
	ifstream file("Library.txt");
	if (!file.is_open()) {
		cerr << "Error: Unable to open Library.txt" << endl;
	}

	gotoxy(50,7);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2 L I B R A R Y \xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";


	int startX = 50;
	int startY = 8;
	int boxWidth = 70;
	int lineHeight = 1;
	int currentY = startY + 1;
	bool firstLine = true;
	// Draw top border of box
	gotoxy(startX, startY);
	cout << "\xC9";
	for (int i = 0; i < boxWidth; ++i) {
		cout << "\xCD";
	}
	cout << "\xBB";

	// Read and display the library content
	while (getline(file, libraryLine)) {
		gotoxy(startX + 4, currentY + 1);
		cout << libraryLine;
		currentY += lineHeight;
		firstLine = false;
	}

	currentY += 1; // Add empty line
	file.close();


	gotoxy(startX, currentY + 1);
	cout << "\xC8";
	for (int i = 0; i < boxWidth; ++i) {
		cout << "\xCD";
	}
	cout << "\xBC";

	cout << endl;

	gotoxy(77, currentY + 5);
	cout << "\xC9\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBB\n";
	gotoxy(77, currentY + 6);
	cout << "\xBA   [1] Back    \xBA\n";
	gotoxy(77, currentY + 7);
	cout << "\xBA   [2] Exit    \xBA\n";
	gotoxy(75, currentY + 8);
	cout << "\xC9\xCD\xCA\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCA\xCD\xBB\n";
	gotoxy(75, currentY + 9);
	cout << "\xBA Enter Code:       \xBA\n";
	gotoxy(75, currentY + 10);
	cout << "\xC8\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBC\n";

	int code;
	while (true) {
		gotoxy(89, currentY + 9);
		cin >> code;

		if (code == 1) {
			system("cls");
			owner();
			break;
		} else if (code == 2) {
			system("cls");
			exit();
		} else {
			cout << "Invalid code. Please try again.\n";
		}
	}
}

void sort() {
	vector<Book> books = loadBooksFromLibrary();
	pushToHistory(books);
	bubbleSortBooks(books);
	saveBooksToLibrary(books);
	pushToHistory(books);
	gotoxy(50, 16);
	cout << "\xC9";
	for (int i = 0; i < 70; ++i) {
		cout << "\xCD";
	}
	cout << "\xBB";

	gotoxy(50, 17);
	cout << "\xBA";
	for (int i = 0; i < 70; ++i) {
		cout << " ";
	}
	cout << "\xBA";

	gotoxy(50, 18);
	cout << "\xBA             >>> Library sorted by title succesfully <<<              \xBA\n";

	gotoxy(50, 19);
	cout << "\xBA";
	for (int i = 0; i < 70; ++i) {
		cout << " ";
	}
	cout << "\xBA";

	gotoxy(50, 20);
	cout << "\xC8";
	for (int i = 0; i < 70; ++i) {
		cout << "\xCD";
	}
	cout << "\xBC";
	sleep(3);
	owner();
}

void undoLastOperation() {
	if (!bookHistoryStack.empty()) {
		bookHistoryStack.pop();
		if(!bookHistoryStack.empty()) {
			saveBooksToLibrary(bookHistoryStack.top());
			gotoxy(50, 16);
			cout << "\xC9";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBB";

			gotoxy(50, 17);
			cout << "\xBA";
			for (int i = 0; i < 70; ++i) {
				cout << " ";
			}
			cout << "\xBA";

			gotoxy(50, 18);
			cout << "\xBA                   >>> Last Operation Undone! <<<                     \xBA\n";

			gotoxy(50, 19);
			cout << "\xBA";
			for (int i = 0; i < 70; ++i) {
				cout << " ";
			}
			cout << "\xBA";

			gotoxy(50, 20);
			cout << "\xC8";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBC";
			sleep(3);
			owner();
		} else {

			gotoxy(50, 16);
			cout << "\xC9";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBB";

			gotoxy(50, 17);
			cout << "\xBA";
			for (int i = 0; i < 70; ++i) {
				cout << " ";
			}
			cout << "\xBA";

			gotoxy(50, 18);
			cout << "\xBA              >>> No more undo operations available <<<               \xBA\n";

			gotoxy(50, 19);
			cout << "\xBA";
			for (int i = 0; i < 70; ++i) {
				cout << " ";
			}
			cout << "\xBA";

			gotoxy(50, 20);
			cout << "\xC8";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBC";
		}
		sleep(3);
		owner();

	} else {

		gotoxy(50, 16);
		cout << "\xC9";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBB";

		gotoxy(50, 17);
		cout << "\xBA";
		for (int i = 0; i < 70; ++i) {
			cout << " ";
		}
		cout << "\xBA";

		gotoxy(50, 18);
		cout << "\xBA                    >>> No operations to undo <<<                     \xBA\n";

		gotoxy(50, 19);
		cout << "\xBA";
		for (int i = 0; i < 70; ++i) {
			cout << " ";
		}
		cout << "\xBA";

		gotoxy(50, 20);
		cout << "\xC8";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBC";
		sleep(3);
		owner();
	}

}

void buy() {

	gotoxy(77, 1);
	cout << "\xC9\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBB\n";
	gotoxy(77, 2);
	cout << "\xBA BUYING BOOKS... \xBA\n";
	gotoxy(77, 3);
	cout << "\xC8\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBC\n";

	gotoxy(62, 5);
	cout << "=================================================\n";
	gotoxy(62, 6);
	cout << ">>> J A V A W O C K E E Z   B O O K S T O R E <<<\n";
	gotoxy(62, 7);
	cout << "=================================================\n";

	string Library;
	ifstream file("Library.txt");
	if (!file.is_open()) {
		cerr << "Error: Unable to open Library.txt" << endl;
	}

	gotoxy(50,9);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2 A V A I L A B L E    B O O K S \xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";


	int startX = 50;
	int startY = 10;
	int boxWidth = 70;
	int lineHeight = 1;
	int currentY = startY + 1;
	bool firstLine = true;

	gotoxy(startX, startY);
	cout << "\xC9";
	for (int i = 0; i < boxWidth; ++i) {
		cout << "\xCD";
	}
	cout << "\xBB";

	// Read and display the library content
	while (getline(file, Library)) {
		gotoxy(startX + 4, currentY + 1);
		cout << Library;
		currentY += lineHeight;
		firstLine = false;
	}

	currentY += 1; //empty line
	file.close();


	gotoxy(startX, currentY + 1);
	cout << "\xC8";
	for (int i = 0; i < boxWidth; ++i) {
		cout << "\xCD";
	}
	cout << "\xBC";

	string purchasedBooks = "";
	int totalPrice = 0;
	vector<Book> books = loadBooksFromLibrary();

	while (true) {
		string idToBuy, title, author, temp;
		int price;

		gotoxy(startX, currentY + 2);
		cout << "\xC9";
		for (int i = 0; i < boxWidth; ++i) {
			cout << "\xCD";
		}
		cout << "\xBB";

		gotoxy(startX, currentY + 3);
		cout << "\xBA Enter Book ID to buy:                                                \xBA\n";

		gotoxy(startX, currentY + 4);
		cout << "\xC8";
		for (int i = 0; i < boxWidth; ++i) {
			cout << "\xCD";
		}
		cout << "\xBC";

		gotoxy(startX + 24, currentY + 3);
		cin >> idToBuy;

		ifstream File("Library.txt");
		bool found = false;

		while (getline(File, Library)) {
			size_t foundPos = Library.find("[ " + idToBuy + " ]");
			if (foundPos != string::npos) {
				size_t startPos = Library.find("] ") + 2;
				size_t endPos = Library.find(" - ", startPos);
				title = Library.substr(startPos, endPos - startPos);

				startPos = endPos + 3;
				endPos = Library.find(" - Php", startPos);
				author = Library.substr(startPos, endPos - startPos);

				startPos = endPos + 6;
				temp = Library.substr(startPos);
				price = stoi(temp);

				gotoxy(startX, currentY + 5);
				cout << "\xC9";
				for (int i = 0; i < boxWidth; ++i) {
					cout << "\xCD";
				}
				cout << "\xBB";

				gotoxy(startX, currentY + 6);
				cout << "\xBA Title:                                                               \xBA";
				gotoxy(startX + 9, currentY + 6);
				cout << title;
				gotoxy(startX, currentY + 7);
				cout << "\xBA Author:                                                              \xBA";
				gotoxy(startX  + 11, currentY + 7);
				cout << author;
				gotoxy(startX, currentY + 8);
				cout << "\xBA Price:   Php                                                         \xBA";
				gotoxy(startX + 15, currentY + 8);
				cout << price;

				gotoxy(startX, currentY + 9);
				cout << "\xC8";
				for (int i = 0; i < boxWidth; ++i) {
					cout << "\xCD";
				}
				cout << "\xBC";
				found = true;
				break;
			}
		}

		if (!found) {
			gotoxy(startX, currentY + 5);
			cout << "\xC9";
			for (int i = 0; i < boxWidth; ++i) {
				cout << "\xCD";
			}
			cout << "\xBB";

			gotoxy(startX, currentY + 6);
			cout << "\xBA                                                                      \xBA";
			gotoxy(startX, currentY + 7);
			cout << "\xBA                        !!! Book not Found !!!                        \xBA";
			gotoxy(startX, currentY + 8);
			cout << "\xBA                                                                      \xBA";

			gotoxy(startX, currentY + 9);
			cout << "\xC8";
			for (int i = 0; i < boxWidth; ++i) {
				cout << "\xCD";
			}
			cout << "\xBC";
		} else {
			string choice;

			gotoxy(startX, currentY + 10);
			cout << "\xC9";
			for (int i = 0; i < boxWidth; ++i) {
				cout << "\xCD";
			}
			cout << "\xBB";

			gotoxy(startX, currentY + 11);
			cout << "\xBA Buy this book? (YES/NO):                                             \xBA";

			gotoxy(startX, currentY + 12);
			cout << "\xC8";
			for (int i = 0; i < boxWidth; ++i) {
				cout << "\xCD";
			}
			cout << "\xBC";

			gotoxy(startX + 27, currentY + 11);
			cin >> choice;

			if (choice == "YES" || choice == "yes") {
				totalPrice += price;
				if (purchasedBooks.empty()) {
					purchasedBooks = "\n\t\t\t\t\t\t\t       Php " + to_string(price) + "    -" + title;
				} else {
					purchasedBooks += "\n\t\t\t\t\t\t\t       Php " + to_string(price) + "    -" + title;
				}
			}
		}

		string buyAnother;
		gotoxy(startX, currentY + 13);
		cout << "\xC9";
		for (int i = 0; i < boxWidth; ++i) {
			cout << "\xCD";
		}
		cout << "\xBB";

		gotoxy(startX, currentY + 14);
		cout << "\xBA Buy another book? (YES/NO):                                          \xBA";

		gotoxy(startX, currentY + 15);
		cout << "\xC8";
		for (int i = 0; i < boxWidth; ++i) {
			cout << "\xCD";
		}
		cout << "\xBC";

		gotoxy(startX + 30, currentY + 14);
		cin >> buyAnother;
		if (buyAnother == "NO" || buyAnother == "no") {
			break;

		}
	}

	time_t now = time(0);
	char* dt = ctime(&now);

	int pay;

	gotoxy(startX, currentY + 16);
	cout << "\xC9";
	for (int i = 0; i < boxWidth; ++i) {
		cout << "\xCD";
	}
	cout << "\xBB";

	gotoxy(startX, currentY + 17);
	cout << "\xBA Total Amount to Pay: Php                                             \xBA";
	gotoxy(startX + 27, currentY + 17);
	cout << totalPrice;
	gotoxy(startX, currentY + 18);
	cout << "\xBA Enter your Payment: Php                                              \xBA";

	gotoxy(startX, currentY + 19);
	cout << "\xC8";
	for (int i = 0; i < boxWidth; ++i) {
		cout << "\xCD";
	}
	cout << "\xBC";

	gotoxy(startX + 26, currentY + 18);
	cin >> pay;

	if (pay >= totalPrice) {
		system ("cls");
		int change = pay - totalPrice;
		gotoxy(62, 5);
		cout << "=================================================\n";
		gotoxy(62, 6);
		cout << ">>> J A V A W O C K E E Z   B O O K S T O R E <<<\n";
		gotoxy(62, 7);
		cout << "=================================================\n\n";
		cout << "\t\t\t\t\t\t\t       ===============================================  \n";
		cout << "\t\t\t\t\t\t\t\t    C u s t o m e r ' s   R e c e i p t :" <<endl;
		cout << "\t\t\t\t\t\t\t       ===============================================  \n";
		cout << "\t\t\t\t\t\t\t       Books Purchased: " << purchasedBooks << endl;
		cout << "\t\t\t\t\t\t\t       -----------------------------------------------  \n";
		cout << "\t\t\t\t\t\t\t       Total Amount to Pay: Php " << totalPrice << endl;
		cout << "\t\t\t\t\t\t\t       -----------------------------------------------  \n";
		cout << "\t\t\t\t\t\t\t       Payment: Php " << pay << endl;
		cout << "\t\t\t\t\t\t\t       -----------------------------------------------  \n";
		cout << "\t\t\t\t\t\t\t       Change: Php " << change << endl;
		cout << "\t\t\t\t\t\t\t       -----------------------------------------------  \n";
		cout << "\t\t\t\t\t\t\t       Time: " << dt;
		cout << "\t\t\t\t\t\t\t       ===============================================  \n";
		cout << "\n\t\t\t\t\t\t\t               ===============================";
		cout << "\n\t\t\t\t\t\t\t               > > Thank You for Buying!!! < <";
		cout << "\n\t\t\t\t\t\t\t               ===============================";
		sleep (7);
		cout << "\n\n\t\t\t\t\t\t\t\t  Automatically going back to Buyer's Menu";
		sleep(1);
		cout << "\n\n\t\t\t\t\t\t\t\t\t\t  *";
		sleep(1);
		cout << " *";
		sleep(1);
		cout << " *";
		sleep(1);
		buyer();


	} else {
		cout << "\n\t\t\t\t\t\t\t\t     ==================================";
		cout << "\n\t\t\t\t\t\t\t\t       ! ! ! Transaction Failed ! ! !";
		cout << "\n\t\t\t\t\t\t\t\t     ==================================";
		cout << "\n\n\t\t\t\t\t\t\t\t  Automatically going back to Buyer's Menu";
		sleep(1);
		cout << "\n\n\t\t\t\t\t\t\t\t\t\t  *";
		sleep(1);
		cout << " *";
		sleep(1);
		cout << " *";
		sleep(1);
		buyer();
	}
}

void BuyerSearch() {
	string idToSearch;
	bool searchAgain = true;
	vector<Book> books = loadBooksFromLibrary();

	gotoxy(74, 1);
	cout << "\xC9\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBB\n";
	gotoxy(74, 2);
	cout << "\xBA SEARCH FOR BOOKS... \xBA\n";
	gotoxy(74, 3);
	cout << "\xC8\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBC\n";

	gotoxy(62, 5);
	cout << "=================================================\n";
	gotoxy(62, 6);
	cout << ">>> J A V A W O C K E E Z   B O O K S T O R E <<<\n";
	gotoxy(62, 7);
	cout << "=================================================\n\n";

	while (searchAgain) {
		gotoxy(50, 9);
		cout << "\xC9";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBB";

		gotoxy(50, 10);
		cout << "\xBA Enter Book ID to search:                                             \xBA\n";

		gotoxy(50, 11);
		cout << "\xC8";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBC";

		gotoxy(77, 10);
		cin >> idToSearch;

		int index = linearSearchBook(books, idToSearch);
		if (index != -1) {
			gotoxy(50, 13);
			cout << "\xC9";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBB";

			gotoxy(50, 14);
			cout << "\xBA Title:                                                               \xBA";
			gotoxy(57, 14);
			cout << books[index].title;
			gotoxy(50, 15);
			cout << "\xBA Author:                                                              \xBA";
			gotoxy(61, 15);
			cout << books[index].author;
			gotoxy(50, 16);
			cout << "\xBA Price:   Php                                                         \xBA";
			gotoxy(65, 16);
			cout << books[index].price;

			gotoxy(50, 17);
			cout << "\xC8";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBC";
		} else {
			gotoxy(50, 13);
			cout << "\xC9";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBB";

			gotoxy(50, 14);
			cout << "\xBA                                                                      \xBA";
			gotoxy(50, 15);
			cout << "\xBA                        !!! Book not Found !!!                        \xBA";
			gotoxy(50, 16);
			cout << "\xBA                                                                      \xBA";

			gotoxy(50, 17);
			cout << "\xC8";
			for (int i = 0; i < 70; ++i) {
				cout << "\xCD";
			}
			cout << "\xBC";
		}

		string choice;
		gotoxy(50, 19);
		cout << "\xC9";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBB";

		gotoxy(50, 20);
		cout << "\xBA Search Again? (YES/NO):                                              \xBA";

		gotoxy(50, 21);
		cout << "\xC8";
		for (int i = 0; i < 70; ++i) {
			cout << "\xCD";
		}
		cout << "\xBC";
		gotoxy(76, 20);
		cin >> choice;
		searchAgain = (choice == "YES" || choice == "yes" || choice == "Yes");

		if (!searchAgain) {
			gotoxy(73, 23);
			cout << "Returning to Buyer's Menu...";
			sleep(3);
			buyer();
		}
	}
}

void exit() {
	gotoxy(62, 2);
	cout << "  T H A N K   Y O U   F O R   U S I N G   O U R ";


	gotoxy(62, 5);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";
	gotoxy(62, 6);
	cout << "\xB2\xB2\xB2 M I N I   B O O K S T O R E   S Y S T E M \xB2\xB2\xB2";
	gotoxy(62, 7);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";


	gotoxy(40, 12);
	cout << "     \xB2\xB2  \xB2\xB2\xB2\xB2\xB2  \xB2\xB2    \xB2\xB2  \xB2\xB2\xB2\xB2\xB2  \xB2\xB2     \xB2\xB2  \xB2\xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2   \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";
	gotoxy(40, 13);
	cout << "     \xB2\xB2 \xB2\xB2   \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2   \xB2\xB2 \xB2\xB2     \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2      \xB2\xB2  \xB2\xB2  \xB2\xB2      \xB2\xB2         \xB2\xB2\xB2\n";
	gotoxy(40, 14);
	cout << "     \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2  \xB2  \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2      \xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2     \xB2\xB2\xB2\n";
	gotoxy(40, 15);
	cout << "\xB2\xB2   \xB2\xB2 \xB2\xB2   \xB2\xB2  \xB2\xB2  \xB2\xB2  \xB2\xB2   \xB2\xB2 \xB2\xB2 \xB2\xB2\xB2 \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2      \xB2\xB2  \xB2\xB2  \xB2\xB2      \xB2\xB2       \xB2\xB2\xB2\n";
	gotoxy(40, 16);
	cout << " \xB2\xB2\xB2\xB2\xB2  \xB2\xB2   \xB2\xB2   \xB2\xB2\xB2\xB2   \xB2\xB2   \xB2\xB2  \xB2\xB2\xB2 \xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2   \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";
	gotoxy(48, 19);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2   \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";
	gotoxy(48, 20);
	cout << "\xB2\xB2   \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2  \xB2\xB2  \xB2\xB2         \xB2\xB2    \xB2\xB2    \xB2\xB2 \xB2\xB2   \xB2\xB2 \xB2\xB2\n";
	gotoxy(48, 21);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2    \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2\xB2    \xB2\xB2    \xB2\xB2    \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2\xB2\xB2\xB2\n";
	gotoxy(48, 22);
	cout << "\xB2\xB2   \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2    \xB2\xB2 \xB2\xB2  \xB2\xB2       \xB2\xB2    \xB2\xB2    \xB2\xB2    \xB2\xB2 \xB2\xB2   \xB2\xB2 \xB2\xB2\n";
	gotoxy(48, 23);
	cout << "\xB2\xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2   \xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2   \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2    \xB2\xB2     \xB2\xB2\xB2\xB2\xB2\xB2  \xB2\xB2   \xB2\xB2 \xB2\xB2\xB2\xB2\xB2\xB2\xB2\n";


	cout << "\n\n\n\t\t\t\t\t\t\t\t    ====================================\n";
	cout << "\t\t\t\t\t\t\t\t     C r e a t o r s : \n";
	cout << "\t\t\t\t\t\t\t\t    ====================================\n";
	cout << "\t\t\t\t\t\t\t\t     K I T C H I E  C.  P E T A L I O\n";
	cout << "\t\t\t\t\t\t\t\t    ------------------------------------\n";
	cout << "\t\t\t\t\t\t\t\t     H A R O L D  C.  P O R T U G A L\n";
	cout << "\t\t\t\t\t\t\t\t    ------------------------------------\n";
	cout << "\t\t\t\t\t\t\t\t     A N G E L  A.  E L C A N O\n";
	cout << "\t\t\t\t\t\t\t\t    ------------------------------------\n";
	cout << "\t\t\t\t\t\t\t\t     M E R V I C  T A P A N\n";
	cout << "\t\t\t\t\t\t\t\t    ------------------------------------\n";
	cout << "\t\t\t\t\t\t\t\t               B S I T - 2 D \n";
	cout << "\t\t\t\t\t\t\t\t    ====================================";

	exit(0);

}

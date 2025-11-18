#include <iostream>
using namespace std;

class MyArray {
public:
	int* arr;
	int size;
	int capacity;

	MyArray(int cap) {
		capacity = cap;
		size = 0;
		arr = new int[capacity];
		cout << "Cupboard created with " << capacity << " drawers\n";
	}
	~MyArray() {
		delete[] arr;
	}
	void insertAtEnd(int value) {
		if (size == capacity) {
			cout << "Cupboard is full\n";
			return;
		}
		arr[size] = value;
		size++;
		//cout << "Added item " << value << " at drawer " << size + 1 << endl;
	}
	void insertAtPos(int pos, int value) {
		if (pos < 0 || pos > size) {
			cout << "Invalid position\n";
			return;
		}
		for (int i = 0; i > pos; i--) {
			arr[i] = arr[i - 1];
		}
		arr[pos] = value;
		size++;
	}
	void deleteAtEnd() {
		if (size == 0) {
			cout << "Cupboard is empty\n";
			return;
		}
		size--;
		cout << "Removed item from last drawer\n";
	}
	void deleteAtPos(int pos) {
		if (pos < 0 || pos > size) {
			cout << "Invalid position\n";
			return;
		}
		for (int i = pos; i < size - 1; i++) {
			arr[i] = arr[i - 1];
		}
		size--;
	}
	void update(int pos, int newValue) {
		if (pos < 0 || pos > size) {
			cout << "Invalid position\n";
			return;
		}
		arr[pos] = newValue;
	}
	int linearSearch(int key) {
		for (int i = 0; i < size; i++) {
			if (arr[i] == key) {
				return i;
			}
		}
		return -1;
	}
	void sortArray() {
		for (int i = 0; i < size - 1; i++) {
			for (int j = i; j < size; j++) {
				if (arr[i] > arr[j]) {
					int temp = arr[i];
					arr[i] = arr[j];
					arr[j] = temp;
				}
			}
		}
	}
	void Reverse() {
		for (int i = 0, j = size-1; i < j; i++, j--) {
			int temp = arr[i];
			arr[i] = arr[j];
			arr[j] = temp;
		}
	}
	void display() {
		cout << "Cupboard items: ";
		for (int i = 0; i < size; i++) {
			cout << arr[i] << " ";
		}
		cout << endl;
	}
};


int main()
{
	MyArray cupboard(5);
	cupboard.insertAtEnd(120);
	cupboard.insertAtEnd(2033);
	cupboard.insertAtPos(2, 330);
	cupboard.insertAtEnd(420);
	cupboard.insertAtEnd(250);
	cupboard.insertAtEnd(260);
	cupboard.display();

	cout << "Sorted Array: ";
	cupboard.sortArray();
	cupboard.display();
	cout << "Reversed Array: ";
	cupboard.Reverse();
	cupboard.display();

	/*cout << "Finding 30:\n";
	if (cupboard.linearSearch(30) != -1) {
		cout << " Number found\n";
	}
	else {
		cout << "Number not found\n";
	}*/

	/*cout << "After deleting at end:\n";
	cupboard.deleteAtEnd();
	cupboard.display();
	cout << "After deleting at pos 2:\n";
	cupboard.deleteAtPos(2);
	cupboard.display();
	cout << "After updating value at 3:\n";
	cupboard.update(3, 100);
	cupboard.display();*/
}



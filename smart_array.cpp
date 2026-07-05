#include <iostream>

class SmartArray {
public:
	SmartArray(int max_size) {
		capacity = max_size;
		smart_arr = new int[capacity];
		size = 0;
	}

	void AddElement(int new_element) {
		if (size >= capacity) {
			throw std::runtime_error("Can't add more elements!");
		}

		smart_arr[size] = new_element;
		size++;
	}

	int GetElement(int index) {
		if (index < 0 || index >= size) {
			throw std::runtime_error("Incorrect index!");
		}

		return smart_arr[index];
	}

	~SmartArray() {
		delete[] smart_arr;
	}

private:
		int* smart_arr;
		int size;
		int capacity;
};

int main() {
	try {
		SmartArray arr(5);
		arr.AddElement(1);
		arr.AddElement(4);
		arr.AddElement(155);
		arr.AddElement(14);
		arr.AddElement(15);
		std::cout << arr.GetElement(1) << std::endl;
	}
	catch (const std::exception& ex) {
		std::cerr << ex.what() << std::endl;
	}

	return 0;
}
#include <iostream>

class SmartArray {
public:
	SmartArray(int max_size) {
		capacity = max_size;
		smart_arr = new int[capacity];
		size = 0;
	}

	SmartArray(const SmartArray& other) {
		capacity = other.capacity;
		size = other.size;
		smart_arr = new int[capacity];
		for (int i = 0; i < size; ++i) {
			smart_arr[i] = other.smart_arr[i];
		}

	}

	SmartArray& operator=(const SmartArray& other) {
		if (this == &other) return *this;
		
		delete[] smart_arr;
		
		capacity = other.capacity;
		size = other.size;
		smart_arr = new int[capacity];
		for (int i = 0; i < size; ++i) {
			smart_arr[i] = other.smart_arr[i];
		}

		return *this;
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
		std::cout << arr.GetElement(0) << std::endl;

		SmartArray new_array(2);
		new_array.AddElement(44);
		new_array.AddElement(34);
		std::cout << new_array.GetElement(0) << std::endl;

		arr = new_array;
		std::cout << arr.GetElement(0) << std::endl;
		std::cout << new_array.GetElement(0) << std::endl;
	}
	catch (const std::exception& ex) {
		std::cerr << ex.what() << std::endl;
	}


	return 0;
}
#include <array>
#include <vector>
#include <iostream>

template <typename T, unsigned long N> int linearSearch(std::array<T, N> arr, T target) {
	for (int i = 0; i < N; i++) {
		if (arr[i] == target) {
			return i;
		}
	}
	return -1;
}
template <typename T, unsigned long N> int linearSearch(std::array<T, N> arr, T target, int k) {
	//write missing code 
	//the function should return the index of the kth occurrence, 
	// -1 if the element does not occur at all 
	// and -2 if it occurs but less than k times.

	int counter = 0;
	for (int i = 0; i < N; i++) {
		if (arr[i] == target) {
			counter++;
		}
		if (counter == k) {
			return i;
		}
	}

	if (counter == 0) {
		return -1;
	}
	else {
		return -2;
	}
}


template <typename T> int linearSearch(std::vector<T> v, T target) {
	for (int i = 0; i < v.size(); i++) {
		if (v[i] == target) {
			return i;
		}
	}
	return -1;
}

template <typename T> int linearSearch(std::vector<T> v, T target, int k) {
	//write missing code 
	//the function should return the index of the kth occurrence, 
	// -1 if the element does not occur at all 
	// and -2 if it occurs but less than k times.

	int counter = 0;
	for (int i = 0; i < v.size(); i++) {
		if (v[i] == target) {
			counter++;
		}
		if (counter == k) {
			return i;
		}
	}

	if (counter == 0) {
		return -1;
	}
	else {
		return -2;
	}
}

template <typename T, unsigned long N>
int binarySearch(std::array<T, N> arr, T target) {
	int left = 0, right = N - 1;
	while (left <= right) {
		int middle = left + (right - left) / 2;
		if (arr[middle] == target) {
			return middle;
		}
		else {
			if (target < arr[middle]) {
				right = middle - 1;
			}
			else {
				left = middle + 1;
			}
		}

	}
	return -1;
}

template <typename T>
int binarySearch(std::vector<T> arr, T target) {
	int left = 0, right = arr.size() - 1;
	while (left <= right) {
		int middle = left + (right - left) / 2;
		if (arr[middle] == target) {
			return middle;
		}
		else {
			if (target < arr[middle]) {
				right = middle - 1;
			}
			else {
				left = middle + 1;
			}
		}

	}
	return -1;
}

template <typename T, unsigned long N>
int binarySearchFirst(std::array<T, N> arr, T target) {
	//write the missing code to find the index of the firs occurance of the target elemenet
	//return -1 if the target element doesnt exists in the data collection

	int left = 0, right = N - 1;
	while (left <= right) {
		
		int middle = left + (right - left) / 2;

		if (arr[middle] == target) {
			if (middle == 0 || arr[middle - 1] != target) {
				return middle;
			}
			else {
				right = middle-1;
			}
		}
		else {
			if (target < arr[middle]) {
				right = middle - 1;
			}
			else {
				left = middle + 1;
			}
		}

	}
	return -1;
}

template <typename T>
int binarySearchFirst(std::vector<T> arr, T target) {
	//write the missing code to find the index of the firs occurance of the target elemenet
	//return -1 if the target element doesnt exists in the data collection

	int left = 0, right = arr.size() - 1;
	while (left <= right) {
		int middle = left + (right - left) / 2;
		if (arr[middle] == target) {
			if (middle == 0 || arr[middle - 1] != target) {
				return middle;
			}
			else {
				right = middle - 1;
			}
		}
		else {
			if (target < arr[middle]) {
				right = middle - 1;
			}
			else {
				left = middle + 1;
			}
		}
	}
	return -1;
}
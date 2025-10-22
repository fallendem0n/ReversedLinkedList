#include <iostream>
#include <list>
#include <iterator>
#include <algorithm>

using namespace std;

int main() {
	list<int> arr{1,2,3,4,5,6};
	auto it = arr.begin();
	auto it2 = prev(arr.end());
	int temp,temp2;

	int half_size = arr.size() / 2;
	for (int i = 0; i < half_size; i++) {
		swap(*it, *it2);
		++it;
		--it2;
	}

	for (int eleman : arr) {
		cout << eleman << " ";
	}


	return 0;
}
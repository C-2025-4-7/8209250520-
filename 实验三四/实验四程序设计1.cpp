#include<iostream>
#include<string>
using namespace std;
int indexOf(const std::string& s1, const std::string& s2) {
	if (s1.empty() || s1.length() > s2.length()) {
		return -1;
	}
	for (int i = 0; i <= static_cast<int>(s2.length() - s1.length()); ++i) {
		bool x = true;
		for (int j = 0; j < static_cast<int>(s1.length()); ++j) {
			if (s2[i + j] != s1[j]) {
				x = false;
				break;
			}
		}
		if (x) {
			return i;
		}
	}
	return -1;
}

int main()
{
	std::string s1, s2;
	std::cout << "Enter the main string (s1): ";
	std::getline(std::cin, s1);
	std::cout << "Enter the main string (s2): ";
	std::getline(std::cin, s2);
	cout << "indexOf(\"" << s1 << "\"" << "\"" << s2 << "\")is" << indexOf(s1, s2);
	return 0;
}
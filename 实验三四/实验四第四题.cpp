#include<iostream>
using namespace std;
void sort(int c[], int len) {
	bool changed = true;
	while (changed) {
		changed = false;
		for (int j = 0; j < len - 1; j++) {
			if (c[j] > c[j + 1]) {
				int temp = c[j];
				c[j] = c[j + 1];
				c[j + 1] = temp;
				changed = true;
			}
		}
	}
}
void merge(const int a[], int n, const int b[], int m, int c[])
{
    int k = 0;
    for (int i = 0; i < n; i++) {
        c[k++] = a[i];
    }
    for (int i = 0; i < m; i++) {
        c[k++] = b[i];
    }
    sort(c, n + m);
}
int main()
{
    int n, m;
    int* a, * b, * c;
    cout << "请输入数组一元素个数: ";
    cin >> n;
    a = new int[n];
    cout << "Enter list1: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << "请输入数组二元素个数: ";
    cin >> m;
    b = new int[m];
    cout << "Enter list2: ";
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }
    c = new int[n + m];
    merge(a, n, b, m, c);
    cout << "The merged list is: ";
    for (int j = 0; j < n + m; j++) {
        cout << c[j] << " ";
    }
    cout << endl;
    delete[] a;
    delete[] b;
    delete[] c;

    return 0;
}
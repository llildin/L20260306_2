#include <iostream>

using namespace std;

int StringLength(char* C)
{
	for (int i = 0;; i++)
	{
		if (C[i] == 0) // 0 = '\0'
		{
			return i;
		}
	}
}

int main()
{
	char C[5] = { 'A', 'B', 'C', '\0', 'E' };

	// cout << &C[0];
	// \0 이 나올때까지 출력
	// cout << (int)C; // 주소값 출력
	// cout << *C; //'A' 출력
	// cout << *(C + 1); //'B' 출력
	
	// int A[5] = { 0,1,2,3,4 };
	// int* PA = A;
	// cout << PA[3]; // 3출력 -> *(PA + 3)

	//char C[12] = "Hello World";
	//cout << C;

	return 0;
}
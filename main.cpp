#include <iostream>

using namespace std;

// call by value 이용한 포인터 참조 연산
void Swap(int* PA, int* PB)
{
	int Temp = *PA;
	*PA = *PB;
	*PB = Temp;
}
// void Swap(); <- 함수를 선언만 한 상태, 코드의 다른 부분에 함수의 내용 작성 필요
// void <- 반환형이 없음

int main()
{
	int A = 10;
	int B = 20;




	int* PA = nullptr;
	// int* <- 주소값을 저장하는 변수형
	// nullptr <- 가르키는 주소값이 없음

	PA = &A; // & <- 해당 변수의 주소값을 가져옴
	// cout << PA << endl; // A의 주소값을 출력
	
	// 포인터형 변수 *PA = A의 주소로 찾아가서 A의 값을 가져온다
	// PA -> A의 주소값
	// *PA -> A의 주소값에 있는 변수의 값 = A의 값

	// sizeof(PA) -> PA는 주소값이므로 PA의 크기는 8바이트(64비트)
	
	




	// 함수 실행 이전 코드에 함수의 선언이 있어야함
	Swap(&A, &B);
	
	cout << A << endl;
	cout << B << endl;

	return 0;
}
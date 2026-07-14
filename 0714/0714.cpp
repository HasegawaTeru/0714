#include <iostream>

struct A
{
	int8_t a;
	int32_t b;
	int8_t c;
	float aa;
	double bb;
	uint32_t d;
	uint64_t cc;
	uint16_t e;
	uint8_t f;
};

struct B
{
	char a;
	char b;
	short d;
	int c;
};

struct C
{
	int a;
	short d;
	char b;
	char c;
};

int main()
{
	std::cout << sizeof(int8_t) << std::endl;
	std::cout << sizeof(uint8_t) << std::endl;
	std::cout << sizeof(int16_t) << std::endl;
	std::cout << sizeof(uint16_t) << std::endl;
	std::cout << sizeof(int32_t) << std::endl;
	std::cout << sizeof(uint32_t) << std::endl;
	std::cout << sizeof(int64_t) << std::endl;
	std::cout << sizeof(uint64_t) << std::endl;
	std::cout << sizeof(float) << std::endl;
	std::cout << sizeof(double) << std::endl;
	std::cout << sizeof(A) << std::endl;
	std::cout << sizeof(B) << std::endl;
	std::cout << sizeof(C) << std::endl;
}

//　変数の並べる順番によってメモリの無駄遣いになる場合がある
//　大きい型から並べると無駄が少ない
//　基本的に4バイト空間に置かれるため8バイトと表記される int, char, char で6バイトではなく8バイトになる
// Operator Overloading.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


class complex_number {
private:
	int real; 
	int img;

public:
	complex_number(int a, int b) {
		real = a;	
		img = b;
	}

	int get_real() {
		return real;
	}

	int get_img() {
		return img;
	}

	complex_number operator+(const complex_number& y) {
		return complex_number(real + y.real, img + y.img);
	}


	complex_number operator+(int a) {
		return complex_number(real + a,img);
	}


	bool operator<(complex_number y) {
		if (real == y.real) {
		return img < y.img;
		}
		else {
			return real < y.real;
		}
	
	}

	bool operator>(complex_number y) {
		if (real == y.real) {
			return img > y.img;
		}
		else {
			return real > y.real;
		}
	}


	bool operator<=(complex_number y) {
		if (real == y.real) {
			return img <= y.img;
		}
		else {
			return real <= y.real;
		}
	}

	bool operator>=(complex_number y) {
		if (real == y.real) {
			return img >= y.img;
		}
		else {
			return real >= y.real;
		}
	}

	bool operator==(complex_number y) {
		return (real == y.real && img == y.img);
	}

	bool operator!=(complex_number y) {
		return !(real == y.real && img == y.img);
	}




	complex_number operator-(complex_number y) {
		return complex_number(real - y.real, img - y.img);

	
	}




	void pretty_print() {
		cout << real << " + " << img << "i" << endl;	
	
	}
};



complex_number operator+(int a, complex_number b) {
	return complex_number(a + b.get_real(), b.get_img());
}


class number {

private:

	int num;


public:
	number(int x) {
		num = x;

	}

	/*
	number add(number b){
		return number(num + b.num);
		}
		*/
	number operator+(const number& b) {
		return number(num + b.num);
	}

	void print() {
		cout << num << endl;
	}
};




int main()
{


	complex_number x = complex_number(2, 3);
	complex_number y = complex_number(4, 5);
	cout << (x < y) << endl;
	cout << (y < x) << endl;	
	
	cout << (x <= y) << endl;	
	cout << (y <= x) << endl;		
	
	cout << (x > y) << endl;
	cout << (y > x) << endl;

	cout << (x >= y) << endl;	
	cout << (y >= x) << endl;	

	cout << (x == y) << endl;	
	
	cout << (x != y) << endl;			
	

	complex_number z = x + y;	
	z.pretty_print();
	
	z = z + 6;
	z.pretty_print();

	z = 7 + z;
	z.pretty_print();

	z = z - x;
	z.pretty_print();

	number a = number(12);
	number b = number(23);
	

number c =	a + b;
c.print();	

}

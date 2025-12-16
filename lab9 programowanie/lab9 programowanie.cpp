#include <iostream>
using namespace std;
//void z1();
//void z2();
void z3();

/*
struct Coordinates 
{
float x = 0.0;
float y = 0.0;
};
*/
/*
struct Rectangle
{
	float a = 0.0;
	float b = 0.0;
};
*/
struct Triangle {
	float a = 0.0;
	float b = 0.0;
	float c = 0.0;
};

int main()
{
	//z1();
	//z2();
	Triangle T1;
	T1.a = 10;
	T1.b = 20;
	T1.c = 40;
	Triangle T2;
	Triangle* ptr = &T2;


}
/*
void z1() {
	Coordinates point;
	point.x = 40.0;
	point.y = 50.0;
	cout << "Wspolrzedna x: " << point.x << endl << "Wspolrzedna y: " << point.y << endl;
}
*/
/*
void z2() {
	Rectangle area;
	cin >> area.a;
	cin >> area.b;
	cout << "Pole prostokata = " << area.a * area.b << endl;
}
*/
void z3(struct Triangle_1, struct Triangle_2) {

}
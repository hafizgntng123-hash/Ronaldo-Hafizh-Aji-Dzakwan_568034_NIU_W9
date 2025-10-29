// Program ini digunakan untuk menghitung radius (jari-jari), diameter, circumference (keliling), dan area (luas) sebuah lingkaran.
// Data yang dimasukkan adalah koordinat titik pusat lingkaran dan satu titik yang terletak pada tepi lingkaran.
#include <iostream>
#include <cmath>
using namespace std;

// konstanta PI untuk menghitung keliling dan luas lingkaran
const double PI = 3.1416;

// deklarasi fungsi sebelum digunakan
double distance(double x1, double y1, double x2, double y2); // menghitung jarak antara dua titik menggunakan rumus
double radius(double x1, double y1, double x2, double y2);
double circumference(double r);
double area(double r);

int main(){
// variabel untuk menyimpan titik pusat, titik di tepi lingkaran, dan hasil perhitungan
   double xCenter, yCenter, xPoint, yPoint;
   double r, d, c, a;

    cout << "This program calculates the radius, diameter, circumference, and area of a circle (x1 y1): ";
    cout << "Enter the coordinates of the first point (x1 y1): ";
    cin >> xCenter >> yCenter;

    cout << "Enter the coordinates of a point on the circle (x2 y2): ";
    cin >> xPoint >> yPoint;

// memanggil fungsi untuk menghitung jari-jari (radius)
    r = radius(xCenter, yCenter, xPoint, yPoint);
// menghitung diameter
    d = 2 * r;
// menghitung keliling dengan fungsi circumference()                
    c = circumference(r);   
// menghitung luas dengan fungsi area()
   
    a = area(r);              

// menampilkan hasil perhitungan
    cout << "\nRadius: " << r << endl;
    cout << "Diameter: " << d << endl;
    cout << "Circumference: " << c << endl; // Menghitung keliling lingkaran
    cout << "Area: " << a << endl; // menghitung luas lingkaran

    return 0;
}
// Tujuan menghitung jarak antara dua titik (x1, y1) dan (x2, y2)
// Rumus sqrt((x2 - x1)^2 + (y2 - y1)^2)
double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

// Tujuan menghitung jari-jari lingkaran
// Jari-jari = jarak antara titik pusat dan titik di tepi lingkaran

double radius(double x1, double y1, double x2, double y2) {
    return distance(x1, y1, x2, y2);
}

// Tujuan menghitung keliling lingkaran
// Rumus 2 * PI * r
double circumference(double r) {
    return 2 * PI * r;
}

// Tujuan menghitung luas lingkaran
//  Rumus PI * r^2
double area(double r) {
    return PI * pow(r, 2);
}
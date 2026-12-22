#include <stdio.h>
#include <math.h>

double dist(double x1, double y1, double x2, double y2) {
    return sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
}

double area(double x1, double y1, double x2, double y2, double x3, double y3) {
    double a = dist(x1, y1, x2, y2);
    double b = dist(x2, y2, x3, y3);
    double c = dist(x3, y3, x1, y1);
    double s = (a + b + c) / 2.0;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

int chk(double x1, double y1, double x2, double y2, double x3, double y3, double x, double y) {
    double a = area(x1, y1, x2, y2, x3, y3);
    double a1 = area(x, y, x2, y2, x3, y3);
    double a2 = area(x1, y1, x, y, x3, y3);
    double a3 = area(x1, y1, x2, y2, x, y);

    if (fabs(a - (a1 + a2 + a3)) < 1e-6) {
        return 1;
    }
    return 0;
}

int main() {
    double x1, y1, x2, y2, x3, y3, x, y;
    scanf("%lf %lf %lf %lf %lf %lf %lf %lf", &x1, &y1, &x2, &y2, &x3, &y3, &x, &y);
    printf("%d\n", chk(x1, y1, x2, y2, x3, y3, x, y));
    return 0;
}
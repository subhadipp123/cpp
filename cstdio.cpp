#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    int a;
    long long b;
    char c;
    float d;
    double e;
    scanf("%d %lld %c %f %lf", &a, &b, &c, &d, &e);
    printf("%d\n", a);
    printf("%lld\n", b);
    printf("%c\n", c);
    printf("%.3f\n", d);
    printf("%.9lf\n", e);
    return 0;
}

// <cstdio> is a C++ header file that provides input/output functions from the C programming language

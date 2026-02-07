#include <iostream>
using namespace std;

int main() {
    // original values
    int i, j, k;
    float x, y, z;
    char a, b, c, d;

    // 1
    i=8; j=5; x=0.005; y=-0.01; c='c'; d='d';
    cout << "1. " << (3*i - 2*j) % (2*d - c) << endl;

    // 2
    i=8; j=5; c='c'; d='d';
    cout << "2. " << 2 * ((i/5) + (4*(j-3)) % (i+j-2)) << endl;

    // 3
    i=8; j=5; x=0.005; y=-0.01; c='c'; d='d';
    cout << "3. " << (i - 3*j) % (c + 2*d) / (x - y) << endl;

    // 4
    i=8; j=5;
    cout << "4. " << -(i+j) << endl;

    // 5
    i=8;
    cout << "5. " << ++i << endl;

    // 6
    i=8;
    cout << "6. " << i++ << endl;

    // 7
    j=5;
    cout << "7. " << --j << endl;

    // 8
    x=0.005;
    cout << "8. " << ++x << endl;

    // 9
    y=-0.01;
    cout << "9. " << y-- << endl;

    // 10
    i=8; j=5;
    cout << "10. " << (i <= j) << endl;

    // 11
    c='c'; d='d';
    cout << "11. " << (c > d) << endl;

    // 12
    x=0.005;
    cout << "12. " << (x >= 0) << endl;

    // 13
    x=0.005; y=-0.01;
    cout << "13. " << (x < y) << endl;

    // 14
    j=5;
    cout << "14. " << (j != 6) << endl;

    // 15
    c='c';
    cout << "15. " << (c == 99) << endl;

    // 16
    i=8; j=5; c='c';
    cout << "16. " << (5*(i+j) > c) << endl;

    // 17
    x=0.005; y=-0.01;
    cout << "17. " << ((2*x + y) == 0) << endl;

    // 18
    x=0.005; y=-0.01;
    cout << "18. " << (2*x + (y == 0)) << endl;

    // 19
    x=0.005; y=-0.01;
    cout << "19. " << (2*x + y == 0) << endl;

    // 20
    i=8; j=5;
    cout << "20. " << !(i <= j) << endl;

    // 21
    c='c';
    cout << "21. " << !(c == 99) << endl;

    // 22
    x=0.005;
    cout << "22. " << !(x > 0) << endl;

    // 23
    i=8; j=5;
    cout << "23. " << ((i > 0) & (j < 5)) << endl;

    // 24
    cout << "24. " << ((i > 0) | (j < 5)) << endl;

    // 25
    x=0.005; y=-0.01; i=8; j=5;
    cout << "25. " << ((x > y) & (i > 0) | (j < 5)) << endl;

    // 26
    cout << "26. " << ((x > y) & (i > 0) & (j < 5)) << endl;

    // 27
    i=8; j=5;
    cout << "27. " << (k = i + j) << endl;

    // 28
    y=-0.01; x=0.005;
    cout << "28. " << (y -= x) << endl;

    // 29
    x=0.005; y=-0.01;
    cout << "29. " << (z = (x + y)) << endl;

    // 30
    x=0.005;
    cout << "30. " << (x *= 2) << endl;

    // 31
    i=8; j=5;
    cout << "31. " << (i = j) << endl;

    // 32
    x=0.005; y=-0.01;
    cout << "32. " << (k = (x + y)) << endl;

    // 33
    i=8; j=5;
    cout << "33. " << (i %= j) << endl;

    // 34
    i=8; j=5;
    cout << "34. " << (i += (j - 2)) << endl;

    // 35
    i=8; j=5;
    cout << "35. " << (z = i / j) << endl;

    // 36
    i=8; j=5;
    cout << "36. " << (k = (j == 5) ? i : j) << endl;

    // 37
    d='d';
    cout << "37. " << (a = b = d) << endl;

    // 38
    i=8; j=5;
    cout << "38. " << (k = (j > 5) ? i : j) << endl;

    // 39
    cout << "39. " << (i = j = 1.1) << endl;

    // 40
    x=0.005;
    cout << "40. " << (z = (x >= 0) ? x : 0) << endl;

    // 41
    x=0.005;
    cout << "41. " << (z = k = x) << endl;

    // 42
    y=-0.01;
    cout << "42. " << (z = (y >= 0) ? y : 0) << endl;

    // 43
    x=0.005;
    cout << "43. " << (k = z = x) << endl;

    // 44
    c='c'; d='d';
    cout << "44. " << (a = (c < d) ? c : d) << endl;

    // 45
    i=8;
    cout << "45. " << (i += 2) << endl;

    // 46
    i=8; j=5;
    cout << "46. " << (i -= (j > 0) ? j : 0) << endl;

    return 0;
}

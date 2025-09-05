#include <iostream>
using namespace std;

// 函数参数使用引用
void swap_by_reference(int& x, int& y) {
    int temp = x;
    x = y;
    y = temp;
}

// 函数参数使用值传递（对比）
void swap_by_value(int x, int y) {
    int temp = x;
    x = y;
    y = temp;
}

// 函数返回引用
int& get_larger(int& a, int& b) {
    return (a > b) ? a : b;
}

int main() {
    // 1. 基本引用使用
    cout << "=== 基本引用使用 ===" << endl;
    int original = 42;
    int& alias = original;  // alias是original的别名
    
    cout << "original = " << original << endl;  // 42
    cout << "alias = " << alias << endl;        // 42
    
    alias = 100;  // 通过别名修改
    cout << "修改alias后:" << endl;
    cout << "original = " << original << endl;  // 100
    cout << "alias = " << alias << endl;        // 100
    
    // 2. 引用传参 vs 值传参
    cout << "\n=== 引用传参 vs 值传参 ===" << endl;
    int a = 10, b = 20;
    int c = 10, d = 20;
    
    cout << "交换前: a=" << a << ", b=" << b << endl;
    swap_by_value(a, b);  // 值传递，不会改变原变量
    cout << "值传递后: a=" << a << ", b=" << b << endl;  // 还是10, 20
    
    cout << "交换前: c=" << c << ", d=" << d << endl;
    swap_by_reference(c, d);  // 引用传递，会改变原变量
    cout << "引用传递后: c=" << c << ", d=" << d << endl;  // 变成20, 10
    
    // 3. 返回引用
    cout << "\n=== 返回引用 ===" << endl;
    int x = 30, y = 50;
    cout << "x=" << x << ", y=" << y << endl;
    
    int& larger = get_larger(x, y);  // 获取较大值的引用
    cout << "较大的值: " << larger << endl;  // 50
    
    larger = 100;  // 通过引用修改
    cout << "修改后: x=" << x << ", y=" << y << endl;  // x=30, y=100
    
    return 0;
}
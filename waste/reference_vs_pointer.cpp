#include <iostream>
using namespace std;

// 演示引用和指针的基本概念
void basic_concepts() {
    cout << "=== 基本概念对比 ===" << endl;
    
    int value = 42;
    
    // 引用：变量的别名
    int& ref = value;
    
    // 指针：存储变量地址的变量
    int* ptr = &value;
    
    cout << "原始值: " << value << endl;
    cout << "引用值: " << ref << endl;
    cout << "指针值: " << *ptr << endl;
    cout << "指针地址: " << ptr << endl;
    cout << "value的地址: " << &value << endl;
    cout << "ref的地址: " << &ref << endl;
    
    // 修改值
    ref = 100;
    cout << "\n通过引用修改后:" << endl;
    cout << "value = " << value << endl;
    cout << "ref = " << ref << endl;
    cout << "*ptr = " << *ptr << endl;
    
    *ptr = 200;
    cout << "\n通过指针修改后:" << endl;
    cout << "value = " << value << endl;
    cout << "ref = " << ref << endl;
    cout << "*ptr = " << *ptr << endl;
}

// 演示初始化和重新绑定的区别
void initialization_and_rebinding() {
    cout << "\n=== 初始化和重新绑定 ===" << endl;
    
    int a = 10, b = 20;
    
    // 引用：必须初始化，不能重新绑定
    int& ref = a;  // 必须初始化
    cout << "ref = " << ref << endl;  // 10
    
    ref = b;  // 这不是重新绑定！这是把b的值赋给a
    cout << "ref = b 后:" << endl;
    cout << "a = " << a << endl;  // 20
    cout << "b = " << b << endl;  // 20
    cout << "ref = " << ref << endl;  // 20
    
    // 指针：可以不初始化，可以重新指向
    int* ptr = &a;  // 指向a
    cout << "\nptr指向a: *ptr = " << *ptr << endl;  // 20
    
    ptr = &b;  // 重新指向b
    cout << "ptr重新指向b: *ptr = " << *ptr << endl;  // 20
    
    // 引用不能为空，指针可以为空
    int* null_ptr = nullptr;  // 指针可以为空
    // int& null_ref;  // 错误！引用不能为空
}

// 演示函数参数传递的区别
void function_parameters() {
    cout << "\n=== 函数参数传递 ===" << endl;
    
    int x = 5, y = 10;
    
    // 通过引用传递
    auto swap_by_ref = [](int& a, int& b) {
        int temp = a;
        a = b;
        b = temp;
    };
    
    // 通过指针传递
    auto swap_by_ptr = [](int* a, int* b) {
        int temp = *a;
        *a = *b;
        *b = temp;
    };
    
    cout << "交换前: x=" << x << ", y=" << y << endl;
    
    swap_by_ref(x, y);
    cout << "引用交换后: x=" << x << ", y=" << y << endl;
    
    swap_by_ptr(&x, &y);
    cout << "指针交换后: x=" << x << ", y=" << y << endl;
}

// 演示数组和引用的关系
void array_and_references() {
    cout << "\n=== 数组和引用 ===" << endl;
    
    int arr[5] = {1, 2, 3, 4, 5};
    
    // 数组名是指向第一个元素的指针
    int* ptr = arr;  // 等价于 int* ptr = &arr[0];
    
    // 引用数组元素
    int& ref = arr[2];  // ref是arr[2]的引用
    
    cout << "arr[2] = " << arr[2] << endl;
    cout << "ref = " << ref << endl;
    cout << "*(ptr + 2) = " << *(ptr + 2) << endl;
    
    ref = 100;
    cout << "\n修改ref后:" << endl;
    cout << "arr[2] = " << arr[2] << endl;
    cout << "ref = " << ref << endl;
    cout << "*(ptr + 2) = " << *(ptr + 2) << endl;
}

// 演示const引用和const指针
void const_references_and_pointers() {
    cout << "\n=== const引用和const指针 ===" << endl;
    
    int value = 42;
    const int& const_ref = value;  // 不能通过const_ref修改value
    const int* const_ptr = &value;  // 不能通过const_ptr修改value
    
    cout << "value = " << value << endl;
    cout << "const_ref = " << const_ref << endl;
    cout << "*const_ptr = " << *const_ptr << endl;
    
    // const_ref = 100;  // 错误！不能修改const引用
    // *const_ptr = 100;  // 错误！不能通过const指针修改值
    
    value = 100;  // 但可以通过原变量修改
    cout << "\n通过原变量修改后:" << endl;
    cout << "value = " << value << endl;
    cout << "const_ref = " << const_ref << endl;
    cout << "*const_ptr = " << *const_ptr << endl;
}

// 演示引用和指针的内存占用
void memory_usage() {
    cout << "\n=== 内存占用对比 ===" << endl;
    
    int value = 42;
    int& ref = value;
    int* ptr = &value;
    
    cout << "sizeof(value) = " << sizeof(value) << " bytes" << endl;
    cout << "sizeof(ref) = " << sizeof(ref) << " bytes" << endl;
    cout << "sizeof(ptr) = " << sizeof(ptr) << " bytes" << endl;
    cout << "sizeof(&value) = " << sizeof(&value) << " bytes" << endl;
    
    // 引用不占用额外内存，它只是原变量的别名
    // 指针占用指针大小的内存（通常是4或8字节）
}

int main() {
    basic_concepts();
    initialization_and_rebinding();
    function_parameters();
    array_and_references();
    const_references_and_pointers();
    memory_usage();
    
    cout << "\n=== 总结 ===" << endl;
    cout << "1. 引用是别名，指针是地址变量" << endl;
    cout << "2. 引用必须初始化，指针可以不初始化" << endl;
    cout << "3. 引用不能重新绑定，指针可以重新指向" << endl;
    cout << "4. 引用不能为空，指针可以为空" << endl;
    cout << "5. 引用不占用额外内存，指针占用指针大小的内存" << endl;
    cout << "6. 引用语法更简洁，指针需要解引用" << endl;
    
    return 0;
} 
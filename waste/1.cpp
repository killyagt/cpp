#include <iostream>;
using namespace std;
//命名空间就是给名字（变量、函数、类）
//“加个标签”或“放到一个箱子里”，用来避免名字冲突”。
class Person{
    public:
    string name;
    int age ;

    void say(){
        cout << "im your" << name << ", and i am " << age << " years old." << endl;

    }
};

int main(){
    Person p;
    p.name="min";
    p.age=5;
    p.say();
    int day;
    cin >> day;
    switch(day){
        case 1:
            cout << "mon" << endl;
            break;
        case 2:
            cout << "tu" << endl;
        default:
            cout << "other" << endl;
    }int arr[5]={1,2,3,4,5};
    cout << arr[0] << endl;;
    cin >> arr[0];
    cout << arr[0] << endl;



}

/*#include <iostream>
using namespace std;


//重载（overload） = 同一个名字，可以对应多个不同的函数/运算。
//编译器会根据“参数类型”来选择合适的那个。

int main() {
    cout << "hello world" << endl;
    int num;
    cin >> num;
    cout << "your num is: " << num << endl;
    cin >>  num;
    cout << "your num is" << num << ", nice!" << endl;
    //printf("your num is %d, nice!\n", num);

    return 0;
}
*/
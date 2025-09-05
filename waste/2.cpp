#include <iostream>
using namespace std;

int main(){
    /*int arr[5]={1,2,3,4,5};
    cin >> arr[0];
    cout << arr[0] << endl;
    int arr2[3][4];
    arr2[2][3]=1;
    cout << arr2[2][3] << endl;*/
    /*int a=10;
    int* p=&a;
    cout << p << endl;
    cout << *p << endl;
    int arr[5]={1,2,3,4,5};
    int* q=arr;
    cout << *(q+3)<<endl;*/
    //for(int *j=arr;j<arr+5;j++)
    int * m=new int ;//new 返回的是 指针，所以必须用 *p 访问值
    *m=10;
    delete m;
    int* arr=new int[5];
    for(int i=0;i<5;i++) arr[i]=i*2;
    for(int i=0;i<5;i++) cout << arr[i] << ' ' ;
    delete[] arr;//delete[]用于数组

    //动态二维数组
    int rows=3,cols=4;
    int** matrix=new int*[rows];//先创建行指针数组；
    for (int i=0;i<rows;i++){
        matrix[i]=new int[cols];
    }
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            matrix[i][j]=i*cols+j;
            cout << matrix[i][j] << ' ';
        }
        cout << endl;
    }
    //释放内存
    for(int i=0;i<rows;i++){
        delete[] matrix[i];//先释放每行
    }
    delete[] matrix;//再释放行指针数组

    return 0;
}

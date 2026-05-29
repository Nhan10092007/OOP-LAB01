#include<iostream>

int main(){
    std::cout<<"Chuong trinh tim ra so lon nhat giua 3 so:\n";

    int a = 0;
    std::cout<<"Nhap vao so nguyen dau tien: ";
    std::cin>>a;

    int max_value = a;

    int b = 0;
    std::cout<<"Nhap vao so nguyen thu hai: ";
    std::cin>>b;
    if(b > max_value){
        max_value = b;
    }

    int c = 0;
    std::cout<<"Nhap vao so nguyen thu ba: ";
    std::cin>>c;
    if(c > max_value){
        max_value = c;
    } 

    std::cout<<"So nguyen lon nhat trong 3 so vua nhap la: "<<max_value;
    return 0;
}
// #include<iostream>
// #include<print>
// #include<vector>
// #include<algorithm>
// #include<cstdlib>
// #include<ctime>
// #include<cmath>
// void printOddEven(const std::vector<int> &v, int n){
//     int oddcount = 0;
//     int evecount = 0;
//     for(int i = 0; i < n; i++){
//         if(v[i] % 2 == 0){
//             ++evecount;
//         }
//         else{
//             ++oddcount;
//         }
//     }
//     std::println("The number of even numbers in vector is {}", evecount);
//     std::println("The number of odd numbers in vector is {}", oddcount);
// }
// bool isPrime(int n){
//     if(n <= 1){
//         return false;
//     }
//     if(n == 2 || n == 3){
//         return true;
//     }
//     if(n % 2 == 0){
//         return false;
//     }
//     int stop = std::sqrt(n);
//     for(int i = 3; i <= stop; i+=2){
//         if(n % i == 0){
//             return false;
//         }
//     }
    
//     return true;
// }
// int main(){
//     std::println("Random numbers generator - RandomIntegers Program: ");
//     std::srand(std::time(nullptr));
//     int min_val = 10;
//     int max_val = 20;
//     int n = std::rand() % (max_val - min_val + 1) + min_val;
//     std::println("The number of element is {}", n);
//     std::vector<int> v;
//     v.reserve(n);
//     min_val = 1;
//     max_val = 100;
//     for(int i = n; i > 0; --i){
//         int temp = std::rand() % (max_val - min_val + 1) + min_val; 
//         v.push_back(temp);
//     }
//     std::println("All of the element in the vector: ");
//     for(int i = 0; i < n; ++i){
//         if(i == n - 1){
//             std::println("{}", v[i]);
//             break;
//         }
//         std::print("{}, ", v[i]);
//     }
//     printOddEven(v, n);
//     std::println("The prime number in the vector: ");
//     for(int i = 0; i < n; ++i){
//         if(isPrime(v[i])){
//             if(i == n-1){
//                 std::print("{}", v[i]);
//                 break;
//             }
//             std::print("{} ", v[i]);
//         }
//     }
//     return 0;
// }

// // n = rand() % (max - min + 1) + min
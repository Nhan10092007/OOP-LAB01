// #include<iostream>
// #include<string>
// #include<print>

// int main(){
//     std::println("Entering password too many times - WrongPassword Program:");
    
//     const std::string password = "Nhan1009@";
//     std::string userInput = "";
//     int times = 3;
    
//     while(times > 0){
//         std::print("Enter your password: ");
//         std::getline(std::cin, userInput);
        
//         if(userInput.empty()){
//             std::println("Error: Empty password, please try again. You have {} times left.", times);
//             continue;
//         }
        
//         if(userInput.size() < 8){
//             std::println("Error: Password is too short, it must have over 7 characters. You have {} times left.", times);
//             continue;
//         }
//         else if(userInput.size() > 25){
//             std::println("Error: Password is too long, it must have less than 26 characters. You have {} times left.", times);
//             continue;
//         }
        
//         if(userInput == password){
//             std::println("Correct password!");
//             break;
//         }
//         else{
//             times--;
//             if(times == 0){
//                 std::println("Incorrect password! You have approach the limitation. Plesase try again after 1 days.");
//                 return 0;
//             }
//             std::println("Incorrect password!, You have {} times left.", times);
//             continue;
//         }

//     }
//     std::println("Welcome to program!");
    
//     return 0;
// }
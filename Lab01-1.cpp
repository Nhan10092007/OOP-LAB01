// #include<iostream>
// #include<string>
// #include<stdexcept>
// #include<print>

// bool isValidNumber(const std::string &userInput){
//     if(userInput.empty()){
//         return false;
//     }
//     else{
//         for (const char &d : userInput){
//             if(!std::isdigit(d)){
//                 return false;
//             }
//         }
//     }
//     return true;
// }
// int main(){
//     std::println("Getting an integer till death - DeathLoop, Program:");
    
//     std::string userInput = "";
//     int number = 0;
    
//     while(true){
//         std::print("Please enter an integer in the range [1, 10]: ");
//         std::getline(std::cin, userInput);
        
//         // Solve empty input:
//         if(userInput.empty()){
//             std::println("Error: Input value is empty. Please try again.");
//             continue;
//         }
        
//         // Solve enormous input:
//         if(userInput.size() > 10){
//             std::println("Error: Input is too long! Value is way out of domain [1, 10].");
//             continue;
//         }
        
//         // Check if input is all digits:
//         if(!isValidNumber(userInput)){
//             std::println("Error: Invalid format. Please enter digits only.");
//             continue;
//         }
        
//         // Check out of range error:
//         try{
//             number = std::stoi(userInput);
//         }
//         catch (const std::out_of_range& e){
//             std::println("Error: Number is too large for an integer type!");
//             continue;
//         }
//         catch (const std::invalid_argument &e){
//             std::println("Error: Invalid argument.");
//             continue;
//         }
        
//         if(number < 1 || number > 10){
//             std::println("Error: Value is out of domain. Must be between 1 and 10.");
//             continue;
//         }
//         break;
//     }
//     std::println("Success! You entered a valid number: {}", number);
//     return 0;
// }
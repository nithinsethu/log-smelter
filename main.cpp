#include <iostream>
#include <cstdlib>
#include <format>
#include <string>
#include <string_view>

int main(int argc, char* argv[]) {
    std::string usage_message = "Usage: logsmelter --version\n";
    if(argc<=1){
        std::cerr << "Error: Missing required argument.\n"<<usage_message;
        return EXIT_FAILURE;
    }
     auto command = std::string_view(argv[1]);
    if(command=="--version"){
        std::cout<<"0.0.0\n";
        return EXIT_SUCCESS;
    }
    else{
         std::cerr << std::format("Error: Unknown command \"{}\".\n", command)<<usage_message;
         return EXIT_FAILURE;
    }
    

    return EXIT_SUCCESS;
}
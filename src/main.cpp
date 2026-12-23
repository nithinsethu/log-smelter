#include <iostream>
#include <cstdlib>
#include <format>
#include <string>
#include <string_view>
#include "logsmelter/version.hpp"
int main(int argc, char* argv[]) {
    std::string usage_message = "Usage: logsmelter --version\n";
    if(argc<=1){
        std::cerr << "Error: Missing required argument.\n"<<usage_message;
        return EXIT_FAILURE;
    }
    auto command = std::string_view(argv[1]);
    if(command=="--version"){
        std::cout<<logsmelter::version()<<std::endl;
        return EXIT_SUCCESS;
    }
    else{
         std::cerr << std::format("Error: Unknown command \"{}\".\n", command)<<usage_message;
         return EXIT_FAILURE;
    }
}
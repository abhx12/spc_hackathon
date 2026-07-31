#include "../include/console.hpp"
#include <iostream>

void console::console_logic(){
    std::cout<<"...\n";
    std::cout<<"$ ./chronicle\n";
    while(1){
        std::cout<<"ironhold> ";
        std::cin>>x;
        obj.get_input(x);
        if(x[0]=='.'){
            if(x==".help"){
                std::cout<<".quit       Shut down the world engine\n.help       Show this message\n.version    Show engine version\n.status     Show world status\n";
            }
            else if(x==".version"){
                std::cout<<"Chronicle v0.1 — Ironhold World Engine\n";
            }
            else if(x==".status"){
                std::cout<<"World: offline\n";
            }
            else if(x==".quit"){
                std::cout<<"$\n";
                std::cout<<"...\n";
                break;
            }
            else{
                std::cout<<"AppState::UNKNOWN\n";
                std::cout<<"Try .help\n";
            }
        }
        else{
            std::cout<<"[World command queued: "+x+" ]\n";
        }
    }
}
#include <ftxui/screen/screen.hpp>
#include <ftxui/screen/color.hpp>
#include <thread>
#include <chrono>
#include <iostream>
#include <Dibujo.hpp>
#include <GestorDibujos.hpp>
using namespace ftxui;

int main()
{
   
    auto screen = Screen::Create(
        Dimension::Fixed(80),
        Dimension::Fixed(24));

    const std::vector<std::u32string> nave = {
        U"       ___",
        U"   ___/   \\__",
        U"  /   '---'   \\ ",
        U" '--_______--'",
    };

    const std::vector<std::u32string> alien = {
        U"     )-(",     
        U"    (O O)",    
        U"     \\=/ ",    
        U"    .- -.",    
        U"   //\\ /\\\\ ",   
        U" _// / \\ \\\\_",
        U"=./ {,-.} \\.=",
        U"    || ||",    
        U"    || ||",    
        U"  __|| ||__", 
        U" `---" "---'"
    }; 

    const std::vector<std::u32string> mundo = {
       U"                .                                            .            ",
U"     *   .                  .              .        .   *          .      ",
U"  .         .                     .       .           .      .        .   ",
U"        o                             .                   .               ",
U"         .              .                  .           .                  ",
U"          0     .                                                         ",
U"                 .          .                 ,                ,    ,     ",
U" .          \\          .                         .                        ",
U"     .      \\   ,                                                         ",
U"   .          o     .                 .                   .            .  ",
U"     .         \\                 ,             .                .         ",
U"               #\\##\\#      .                              .        .      ",
U"             #  #O##\\###                .                        .        ",
U"   .        #*#  #\\##\\###                       .                     ,   ",
U"        .   ##*#  #\\##\\##               .                     .           ",
U"      .      ##*#  #o##\\#         .                             ,       . ",
U"          .     *#  #\\#     .                    .             .          ",
U"                     \\          .                         .               ",
U"____^/\\___^--____/\\____O______________/\\/\\---/\\___________---_____________",
U"   /\\^   ^  ^    ^                  ^^ ^  '\\ ^          ^       ---       ",
U"         --           -            --  -      -         ---  __       ^   ",
U"   --  __                      ___--  ^  ^                         --  __ "
};


    GestorDibujos gestor;
    gestor.Agregar(Dibujo(5, 4, nave, ftxui::Color::Grey0));     
    gestor.Agregar(Dibujo(40, 8, alien, ftxui::Color::Green));     
    gestor.Agregar(Dibujo(1, 8, alien, ftxui::Color::Green));      
    gestor.Agregar(Dibujo(60, 8, alien, ftxui::Color::Green));     
    gestor.Agregar(Dibujo(30, 8, nave, ftxui::Color::Grey0));    
    gestor.Agregar(Dibujo(0, 0, mundo, ftxui::Color::White));

    int frames = 120;
    for (int frame = 0; frame < frames; ++frame)
    {
      
        screen.Clear();

        
        gestor.dibujos[0].x = 45 + (frame % 20);  
        gestor.dibujos[2].x = 60 + (frame % 25); 
        gestor.dibujos[3].x = 5 - (frame % 22);  

        gestor.DibujarTodos(screen);

        
        std::cout << screen.ToString();
        std::cout << screen.ResetPosition();
        std::cout << std::flush;

        std::this_thread::sleep_for(std::chrono::milliseconds(120));
    }
    return 0;
}
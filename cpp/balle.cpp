#include "../hpp/balle.hpp"
#include <SFML/Graphics/RenderWindow.hpp>

Balle::Balle(){
    balle.setFillColor(Color::Black);
    balle.setPosition(350,0);
    balle.setRadius(10);
}

void Balle::draw(RenderWindow &window){
    window.draw(balle);
}
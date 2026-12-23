#include "../hpp/perso.hpp"
#include <SFML/Graphics/Rect.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Vector2.hpp>

Plateforme::Plateforme(){
    vie = 3;
    plateforme.setSize(Vector2f(100.f,25.f));
    plateforme.setFillColor(Color::Red);
    plateforme.setPosition(350, 550);
};

void Plateforme::draw(RenderWindow &window){
    window.draw(plateforme);
}

void Plateforme::setvie(int nbrvie){
    vie = nbrvie;
}

int Plateforme::getvie(){
    return vie;
}

void Plateforme::deplacer(int x, int y){
    if (!(plateforme.getPosition().x + x > 700 || plateforme.getPosition().x + x < 0)){
        plateforme.move(x,y);
    }
}

FloatRect Plateforme::getGlobalBounds(){
    return plateforme.getGlobalBounds();
}
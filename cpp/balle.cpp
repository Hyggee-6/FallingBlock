#include "../hpp/balle.hpp"
#include "../hpp/perso.hpp"
#include <SFML/Graphics/RenderWindow.hpp>



Balle::Balle(){
    balle.setFillColor(Color::Black);
    balle.setPosition(350,10);
    balle.setRadius(10);
    vitesseX = 10;
    vitesseY = 10;
}

void Balle::draw(RenderWindow &window){
    window.draw(balle);
}

void Balle::setVitesseX(int x){
    vitesseX = x;
} 

void Balle::setVitesseY(int y){
    vitesseY = y;
} 

void Balle::deplacer(float deltatime, Plateforme &plateforme){
    if(balle.getPosition().y > 590 || balle.getPosition().y < 10){
        vitesseY = -vitesseY;
    }
    if(balle.getPosition().x > 790 || balle.getPosition().x < 10){
        vitesseX = -vitesseX;
    }
    if(collision(plateforme)){
        vitesseY = -vitesseY;
    }
    balle.move(vitesseX*deltatime,vitesseY*deltatime);
}

bool Balle::collision(Plateforme &plateforme){
    return balle.getGlobalBounds().intersects(plateforme.getGlobalBounds());
}
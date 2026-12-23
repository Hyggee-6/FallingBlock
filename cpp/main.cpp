
#include "../hpp/main.hpp"
#include "../hpp/balle.hpp"
#include "../hpp//input.hpp"
#include "../hpp//perso.hpp"
#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/System/Clock.hpp>
#include <SFML/Window/Context.hpp>
#include <SFML/Window/ContextSettings.hpp>
#include <SFML/Window/Window.hpp>
#include <SFML/Window/WindowStyle.hpp>
#include <SFML/System.hpp>

Font font;
RenderWindow window;
Input input;
Balle balle;
Plateforme plateforme;
Clock horloge;

int main()
{
    ContextSettings options;
    options.antialiasingLevel = 4;

    window.create(sf::VideoMode(largeur,hauteur),"ma fenetre",Style::Default,options);
    window.setVerticalSyncEnabled(true);

    float deltatime = horloge.restart().asSeconds();

    importpolice();

    while (window.isOpen()){

        Event event;

        while(window.pollEvent(event)){
            input.gestioninput(event,window);
            checkbtn();
        }
        balle.deplacer(deltatime,plateforme);
        window.clear(Color::Cyan);
        plateforme.draw(window);
        balle.draw(window);
        window.display();
    }

    return 0;
}


void importpolice(){
    if(!font.loadFromFile("../ressources/police.ttf")){
        cout << "erreur de l'import de la police" << endl;
    }
}

void checkbtn(){
    if(input.GetButton().left == true){
        plateforme.deplacer(-10,0);
    };
    if(input.GetButton().right == true){
        plateforme.deplacer(10, 0);
    };
};
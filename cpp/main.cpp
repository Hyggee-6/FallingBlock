
#include "../hpp/main.hpp"
#include "../hpp/balle.hpp"
#include "../hpp//input.hpp"
#include "../hpp//perso.hpp"
#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Window/Context.hpp>
#include <SFML/Window/ContextSettings.hpp>
#include <SFML/Window/Window.hpp>
#include <SFML/Window/WindowStyle.hpp>

Font font;
RenderWindow window;
Input input;
Balle balle;
Plateforme plateforme;
int x = 350;

int main()
{
    ContextSettings options;
    options.antialiasingLevel = 4;

    window.create(sf::VideoMode(largeur,hauteur),"ma fenetre",Style::Default,options);
    window.setVerticalSyncEnabled(true);

    importpolice();

    while (window.isOpen()){

        Event event;

        while(window.pollEvent(event)){
            input.gestioninput(event,window);
            checkbtn();
        }
        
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
        plateforme.deplacer(x,POSITIONPLATEFORME);
        x -= 10;
        if (x<0){
            x = 0;
        }
    };
    if(input.GetButton().right == true){
        plateforme.deplacer(x, POSITIONPLATEFORME);
        x += 10;
        if (x>700){
            x = 700;
        }
    };
};
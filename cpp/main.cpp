
#include "../hpp/main.hpp"
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/Text.hpp>

using namespace sf;
using namespace std;

void gestioninput(Event event, RenderWindow &window);
void importpolice();
void writetext(Text &txt);

Font font;

int main()
{
    RenderWindow window;
    window.create(sf::VideoMode(largeur,hauteur),"ma fenetre");
    window.setVerticalSyncEnabled(true);

    importpolice();
    Text txt;
    writetext(txt);

    while (window.isOpen()){

        Event event;

        while(window.pollEvent(event)){
            gestioninput(event,window);
        }

        window.clear(Color::Cyan);
        window.draw(txt);
        window.display();
    }

    return 0;
}



void gestioninput(Event event, RenderWindow &window){
    if(event.type == Event::Closed){
        window.close();
    }
}

void importpolice(){
    if(!font.loadFromFile("../ressources/police.ttf")){
        cout << "erreur de l'import de la police" << endl;
    }
}

void writetext(Text &txt){
    txt.setFont(font);
    txt.setString("Hello world");
    txt.setCharacterSize(50);
    txt.setFillColor(Color::Magenta);
    txt.setOrigin(-400,-300);
}
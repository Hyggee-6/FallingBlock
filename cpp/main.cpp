
#include "../hpp/main.hpp"
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/Text.hpp>
#include <SFML/Window/Keyboard.hpp>

using namespace sf;
using namespace std;

void gestioninput(Event event, RenderWindow &window);
void importpolice();
void writetext(Text &txt, String str);

Font font;
Text txt;

int main()
{
    RenderWindow window;
    window.create(sf::VideoMode(largeur,hauteur),"ma fenetre");
    window.setVerticalSyncEnabled(true);

    importpolice();
    string str = "bonjour";
    writetext(txt,str);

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
    if(event.type == Event::KeyPressed){
        if (event.key.code == Keyboard::Space){
            window.close();
        }
    }
    if(event.type == Event::MouseButtonPressed){
        if (event.mouseButton.button == Mouse::Left){
            writetext(txt, "clic gauche");
        }
    }
    if(event.type == Event::MouseButtonPressed){
        if (event.mouseButton.button == Mouse::Right){
            writetext(txt, "clic right");
        }
    }
    if(Keyboard::isKeyPressed(Keyboard::Up)){
        writetext(txt, "on va en haut");
    }
}


void importpolice(){
    if(!font.loadFromFile("../ressources/police.ttf")){
        cout << "erreur de l'import de la police" << endl;
    }
}

void writetext(Text &txt, String str){
    txt.setFont(font);
    txt.setString(str);
    txt.setCharacterSize(50);
    txt.setFillColor(Color::Magenta);
    txt.setPosition(400,300);
}
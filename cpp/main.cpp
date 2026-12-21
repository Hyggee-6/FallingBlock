
#include "../hpp/main.hpp"
#include "../hpp//input.hpp"
#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Window/Context.hpp>
#include <SFML/Window/ContextSettings.hpp>
#include <SFML/Window/Window.hpp>
#include <SFML/Window/WindowStyle.hpp>

Font font;
Text txt;
RenderWindow window;
Input input;
CircleShape circle(100);
int x = 0;
int y = 0;

int main()
{
    ContextSettings options;
    options.antialiasingLevel = 8;
    window.create(sf::VideoMode(largeur,hauteur),"ma fenetre",Style::Default,options);
    window.setVerticalSyncEnabled(true);
    circle.setFillColor(Color(100,50,200));
    circle.setOrigin(-200,-200);

    importpolice();
    string str = "bonjour";
    writetext(txt,str);

    while (window.isOpen()){

        Event event;

        while(window.pollEvent(event)){
            input.gestioninput(event,window);
            checkbtn();
        }
        
        window.clear(Color::Cyan);
        window.draw(txt);
        window.draw(circle);
        window.display();
    }

    return 0;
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
    txt.setPosition(x,y);
}

void deplacercercle(CircleShape &circle){
    circle.setPosition(x,y);
}

void checkbtn(){
    if(input.GetButton().left == true){
        writetext(txt, "gauche");
        deplacercercle(circle);
        x -= 10;
    };
    if(input.GetButton().right == true){
        writetext(txt, "droite");
        deplacercercle(circle);
        x += 10;
        if (x>600){
            x = 600;
        }
    };
    if(input.GetButton().up == true){
        writetext(txt, "haut");
        y -= 10;
    };
    if(input.GetButton().down == true){
        writetext(txt, "bas");
        y += 10;
    };
};
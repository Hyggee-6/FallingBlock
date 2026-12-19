
#include "../hpp/main.hpp"

using namespace sf;

int main()
{
    RenderWindow window;
    window.create(sf::VideoMode(largeur,hauteur),"ma fenetre");
    window.setVerticalSyncEnabled(true);

    while (window.isOpen()){

        Event event;

        while(window.pollEvent(event)){
            if(event.type == Event::Closed){
                window.close();
            }
        }
    }

    return 0;
}

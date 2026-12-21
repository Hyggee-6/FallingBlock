#include "../hpp/input.hpp"
#include <SFML/Window/Keyboard.hpp>

Input::Input(){
    btn.left = btn.right = btn.up = btn.escape = btn.down = btn.attack = false;
}

Input::Button Input::GetButton() const {
    return btn;
}

void Input::gestioninput(Event event, RenderWindow &window){
    if(event.type == Event::Closed){
        window.close();
    }
    if (event.type == Event::KeyPressed){
        switch(event.key.code){
            case Keyboard::Escape:
                btn.escape = true;
                break;
            case Keyboard::Left:
                btn.left = true;
                break;
            case Keyboard::Right:
                btn.right= true;
                break;
            case Keyboard::Up:
                btn.up = true;
                break;
            case Keyboard::Down:
                btn.down = true;
                break;         
        };
    };
    if (event.type == Event::KeyReleased){
        switch(event.key.code){
            case Keyboard::Escape:
                btn.escape = false;
                break;
            case Keyboard::Left:
                btn.left = false;
                break;
            case Keyboard::Right:
                btn.right= false;
                break;
            case Keyboard::Up:
                btn.up = false;
                break;
            case Keyboard::Down:
                btn.down = false;
                break;         
        };
    };
    if (event.type == Event::MouseButtonPressed){
        if (event.mouseButton.button == Mouse::Left){
            btn.attack = true;
        };
    };
    if (event.type == Event::MouseButtonPressed){
        if (event.mouseButton.button == Mouse::Right){
            btn.attack = false;
        };
    }; 
};
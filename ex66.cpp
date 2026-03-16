#include <SFML/Graphics.hpp>
#include <vector>
#include <iostream>

using namespace std;

int main() {

    sf::RenderWindow window(sf::VideoMode(800,600),"Arkanoid");

    // TEXTURES
    sf::Texture texBarra;
    sf::Texture texPilota;
    sf::Texture texBloc;

    if(!texBarra.loadFromFile("barra.png")) return -1;
    if(!texPilota.loadFromFile("pilota.png")) return -1;
    if(!texBloc.loadFromFile("bloc.png")) return -1;

    // SPRITES
    sf::Sprite barra(texBarra);
    sf::Sprite pilota(texPilota);

    barra.setPosition(350,550);
    pilota.setPosition(390,530);

    float velX = 0.3;
    float velY = -0.3;

    bool inici = false;

    // BLOCS
    vector<sf::Sprite> blocs;

    for(int i=0;i<5;i++){
        for(int j=0;j<10;j++){
            sf::Sprite bloc(texBloc);
            bloc.setPosition(60 + j*70 , 50 + i*35);
            blocs.push_back(bloc);
        }
    }

    while(window.isOpen()){

        sf::Event event;

        while(window.pollEvent(event)){
            if(event.type == sf::Event::Closed)
                window.close();

            if(event.type == sf::Event::KeyPressed){
                if(event.key.code == sf::Keyboard::Space)
                    inici = true;
            }
        }

        // MOVIMENT BARRA
        if(sf::Keyboard::isKeyPressed(sf::Keyboard::Left))
            barra.move(-0.6,0);

        if(sf::Keyboard::isKeyPressed(sf::Keyboard::Right))
            barra.move(0.6,0);

        // MOVIMENT PILOTA
        if(inici)
            pilota.move(velX,velY);

        // COL·LISIÓ PARETS
        if(pilota.getPosition().x <= 0 || pilota.getPosition().x >= 780)
            velX = -velX;

        if(pilota.getPosition().y <= 0)
            velY = -velY;

        // COL·LISIÓ BARRA
        if(pilota.getGlobalBounds().intersects(barra.getGlobalBounds()))
            velY = -velY;

        // COL·LISIÓ BLOCS
        for(int i=0;i<blocs.size();i++){
            if(pilota.getGlobalBounds().intersects(blocs[i].getGlobalBounds())){
                velY = -velY;
                blocs.erase(blocs.begin()+i);
                break;
            }
        }

        window.clear();

        window.draw(barra);
        window.draw(pilota);

        for(auto &b : blocs)
            window.draw(b);

        window.display();
    }

    return 0;
}
#include <iostream>
#include <raylib.h>
#ifndef ALIEN_HPP
#define ALIEN_HPP
class Alien {
private:
    int x;
    int y;
    int largura;
    int altura;
    Texture2D textura;

public:
    void inicializaInimigo(int sprite, int posi_x, int posi_y, int w = 64, int h = 64) {
        x = posi_x;
        y = posi_y;
        largura = w;
        altura = h;

        switch (sprite) {
            case 1:
                textura = LoadTexture("assets/alien1.png");
                break;
        }
    }

    void desenhaInimigo() {
        Rectangle origem = { 0.0f, 0.0f, (float)textura.width, (float)textura.height };
        Rectangle destino = { (float)x, (float)y, (float)largura, (float)altura };
        Vector2 origemRotacao = { 0.0f, 0.0f };

        DrawTexturePro(textura, origem, destino, origemRotacao, 0.0f, RAYWHITE);
    }
};
#endif
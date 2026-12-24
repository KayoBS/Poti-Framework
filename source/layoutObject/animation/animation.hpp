#pragma once

#include <raylib.h>
#include <string>
#include "../layoutObject.hpp"

class Animation : public LayoutObject {
  private:
    Texture2D spriteSheet;

    Vector2 tileSize;

    int framesPerRow;

    int startFrame;
    int endFrame;
    int currentFrame;

    float speed;
    float durationLeft;

    //bool pingPong
    //bool looping

    //special
    void animationUpdate();
    Rectangle animationFrame( int framesPerRow );

  public:
    Animation();
    ~Animation();

    void init( std::string spriteSheetPath, Vector2 position, Vector2 size, Vector2 tileSize, int startFrame, int endFrame, float speed, float durationLeft );

    //TODO: adicionar outros métodos
    //getters
    Texture2D getSpriteSheet();
    float getSpeed();
    
    //setters
    void setSpeed(float speed);

    //special
    void play();
};

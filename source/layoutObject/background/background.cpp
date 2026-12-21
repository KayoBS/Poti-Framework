#include "./background.hpp"
#include <string>


Background::Background() {}
Background::Background(std::string path) {
	this->image = LoadTexture(path.c_str());
}

void Background::setImage(std::string path) {
	this->image = LoadTexture(path.c_str());
}
Texture2D Background::getImage(){
	return this->image;
}

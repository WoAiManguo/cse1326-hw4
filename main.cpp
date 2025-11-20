#include <string>
#include <Fl/Fl.H>
#include <Fl/Fl_Window.H>
#include <Fl/Fl_Button.H>
#include <Fl/fl_draw.H>
#include "lights.hpp"


int main(int argv, char* argc[])
{
    Fl_Window* window = new Fl_Window(400, 300, "Red Light Green Light");
    Fl_Button* red_button = new Fl_Button(50,50,50,50,"R");
    Fl_Button* yellow_button = new Fl_Button(50,110,50,50,"Y");
    Fl_Button* green_button = new Fl_Button(50,170,50,50,"G");

    Light* red_light = new Light(150, 50, 50, 50, 0, FL_RED);
    Light* yellow_light = new Light(150, 110, 50, 50, 0, FL_YELLOW);
    Light* green_light = new Light(150, 170, 50, 50, 0, FL_GREEN);

    LightSystem* system = new LightSystem{red_light, yellow_light, green_light};

    red_button->callback(switchLightCallback, system);
    yellow_button->callback(switchLightCallback, system);
    green_button->callback(switchLightCallback, system);

    window->end();
    window->show();
    return Fl::run();
}
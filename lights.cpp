#include "lights.hpp"


void Light::draw()
{
    (on) ? fl_color(color) : fl_color(FL_BLACK);
    fl_pie(x(), y(), w(), h(), 0, 360);
}

void Light::turnOn()
{
    on = true;
    redraw();
}

void Light::turnOff()
{
    on = false;
    redraw();
}

void switchLightCallback(Fl_Widget* w, void* data) {
    LightSystem* system = (LightSystem*)data;

    system->r->turnOff();
    system->y->turnOff();
    system->g->turnOff();

    const char* label = w->label();

    if (label[0] == 'R') system->r->turnOn();
    if (label[0] == 'Y') system->y->turnOn();
    if (label[0] == 'G') system->g->turnOn();
}
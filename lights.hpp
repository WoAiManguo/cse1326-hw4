#pragma once
#include <Fl/fl_draw.h>

class Light : public Fl_Widget {
public:
    Fl_Color color;
    bool on;

    Light(int x, int y, int w, int h, const char* L = 0, Fl_Color c = 0) : Fl_Widget(x, y, w, h, L), color(c) {}

    void draw() override;

    void turnOn();
    void turnOff();
};

struct LightSystem {
    Light* r;
    Light* y;
    Light* g;
};

void switchLightCallback(Fl_Widget* w, void* data);
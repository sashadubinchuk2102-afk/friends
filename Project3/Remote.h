#pragma once
class TV;

class Remote
{
    TV* tv = nullptr;

public:
    Remote(TV* tv = nullptr);
    void chooseTV(TV* tv);

    void power();
    void operator++();
    void operator--();
    void operator+();
    void operator-();

    void goChannel(size_t ch);
};


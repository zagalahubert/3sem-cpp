#ifndef COFFEMAKER_H
#define COFFEMAKER_H

class CoffeeMaker{
    private:

    int id;
    bool state;
    float capacity;
    float coffee;
    float consumption;

    public:

    void MaxCapacity();
    void SetID(int i);
    void SetState(bool x);
    void SetCapacity(float f);
    void SetConsumption(float f);
    void SetCoffee(float f);
    void Presentation();
    void Make(int i);
    void Start();
    void Reload(float f);
    void Stop();
};

#endif
#ifndef SNOWCANNON_H
#define SNOWCANNON_H

class SnowCannon{
    private:
    int id = 0;
    bool state = false;
    float capacity = 0.0;
    float consumption = 0.0;
    float water = 0.0;
    
    public:
    void SetID(int i);
    void SetState(bool s);
    void SetCapacity(float f);
    void SetConsumption(float f);
    void SetWater(float f);
    
    void Presentation();
    void Make(float f);
    void Start();
    void Reload(float f);
    void Stop(); 
    void Max();
};

#endif

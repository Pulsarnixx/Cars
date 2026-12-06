#ifndef PETROL_CAR_HPP
#define PETROL_CAR_HPP

#include "PetrolEngine.hpp"
#include "Car.hpp"

class PetrolCar : virtual public Car
{
public:
    PetrolCar(PetrolEngine* engine);
    virtual ~PetrolCar();

    void refill() override { refuel(); }
    
private:
    void refuel();
    PetrolEngine* engine_;
};

#endif // PETROL_CAR_HPP

#ifndef HYBRID_CAR_HPP
#define HYBRID_CAR_HPP

#include "ElectricEngine.hpp"
#include "PetrolEngine.hpp"

#include "ElectricCar.hpp"
#include "PetrolCar.hpp"

class HybridCar : public PetrolCar,
                  public ElectricCar
                  
{
public:
    HybridCar(PetrolEngine* petrolEng, ElectricEngine* electricEng);
    ~HybridCar();

    void refill() override;
};

#endif // HYBRID_CAR_HPP

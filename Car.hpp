#ifndef CAR_HPP
#define CAR_HPP

class Car {
public:
  virtual ~Car();

  void turnLeft();
  void turnRight();
  void brake();
  void accelerate(int speed);

  virtual void refill() = 0;
};

#endif // CAR_HPP

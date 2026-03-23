#ifndef GAME_ENVIRONMENT_H
#define GAME_ENVIRONMENT_H

/* =====================================================
   WEATHER STRATEGY
   ===================================================== */

class WeatherCondition
{
public:
    virtual ~WeatherCondition() = default;
    virtual void applyEffect() = 0;
};

class Rain : public WeatherCondition
{
public:
    void applyEffect();
};

class Wind : public WeatherCondition
{
public:
    void applyEffect();
};

class Snow : public WeatherCondition
{
public:
    void applyEffect();
};

class ClearWeather : public WeatherCondition
{
public:
    void applyEffect();
};

/* =====================================================
   STADIUM PRESSURE STRATEGY
   ===================================================== */

class StadiumPressure
{
public:
    virtual ~StadiumPressure() = default;
    virtual void affectGameplay() = 0;
};

class LowCrowdNoise : public StadiumPressure
{
public:
    void affectGameplay();
};

class MediumCrowdNoise : public StadiumPressure
{
public:
    void affectGameplay();
};

class HighCrowdNoise : public StadiumPressure
{
public:
    void affectGameplay();
};

/* =====================================================
   FIELD CONDITION STRATEGY
   ===================================================== */

class FieldCondition
{
public:
    virtual ~FieldCondition() = default;
    virtual void affectMovement() = 0;
};

class DryField : public FieldCondition
{
public:
    void affectMovement();
};

class WetField : public FieldCondition
{
public:
    void affectMovement();
};

class SnowField : public FieldCondition
{
public:
    void affectMovement();
};

/* =====================================================
   MAIN GAME ENVIRONMENT CLASS
   ===================================================== */

class GameEnvironment
{
private:
    WeatherCondition* weatherCondition;
    StadiumPressure* stadiumPressure;
    FieldCondition* fieldCondition;

public:
    // Initializes environment with default conditions
    GameEnvironment();

    // Sets current weather strategy at runtime
    void setWeatherCondition(WeatherCondition* wc);

    // Sets stadium pressure strategy
    void setStadiumPressure(StadiumPressure* sp);

    // Sets field condition strategy
    void setFieldCondition(FieldCondition* fc);

    // Applies individual environmental effects
    void applyWeatherEffect();
    void applyCrowdEffect();
    void applyFieldEffect();

    // Applies all environmental effects together
    void applyAllEffects();

    // Updates environment dynamically during gameplay
    void updateEnvironment();
};

#endif
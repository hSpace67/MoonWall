#include "radar_proc.hpp"
#include <iostream>
#include <cmath>

RadarProcessor::RadarProcessor() {}

std::vector<DetectedTarget> RadarProcessor::getLatestTargets() {
    std::vector<DetectedTarget> targets;

    // TEST SENARYOSU: 2 tane hedef oluşturalım
    
    // Hedef 1: Hızlı yaklaşan potansiyel düşman
    DetectedTarget t1;
    t1.target_id = 101;
    t1.distance = 1200.5; // 1.2 km
    t1.velocity = 850.0;  // 850 km/h (Jet hızı)
    t1.signal_strength = 0.85;
    t1.is_hostile = false; // Henüz IFF karar vermedi
    targets.push_back(t1);

    // Hedef 2: Yavaş, üsse yakın (İHA olabilir)
    DetectedTarget t2;
    t2.target_id = 202;
    t2.distance = 450.0;
    t2.velocity = 45.0;   // 45 km/h
    t2.signal_strength = 0.30;
    t2.is_hostile = false;
    targets.push_back(t2);

    return targets;
}
#ifndef RADAR_PROC_HPP
#define RADAR_PROC_HPP

#include <vector>
#include <string>

// Hedef nesnesinin tüm özelliklerini barındıran struct
struct DetectedTarget {
    int target_id;          // Her hedefe benzersiz bir ID
    double distance;        // Üsse olan mesafe (metre)
    double velocity;        // Hedefin hızı (km/h)
    double signal_strength; // Sinyal gücü (Düşman tipini belirlemek için kullanılabilir)
    bool is_hostile;        // Başlangıçta false, IFF sisteminde karar verilecek
};

class RadarProcessor {
public:
    RadarProcessor();
    // Simüle edilmiş veya gerçek radar verilerini döndürür
    std::vector<DetectedTarget> getLatestTargets();
};

#endif
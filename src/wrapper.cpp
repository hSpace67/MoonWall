#include <pybind11/pybind11.h>
#include <pybind11/stl.h> // std::vector'ü Python listesine otomatik çevirir
#include "core/radar_proc.hpp"

namespace py = pybind11;

PYBIND11_MODULE(radar_module, m) {
    m.doc() = "Askeri Radar Otomasyonu C++ Veri Modülü";

    // DetectedTarget struct'ını Python'a tanıtıyoruz
    py::class_<DetectedTarget>(m, "DetectedTarget")
        .def_readwrite("target_id", &DetectedTarget::target_id)
        .def_readwrite("distance", &DetectedTarget::distance)
        .def_readwrite("velocity", &DetectedTarget::velocity)
        .def_readwrite("signal_strength", &DetectedTarget::signal_strength)
        .def_readwrite("is_hostile", &DetectedTarget::is_hostile);

    // RadarProcessor sınıfını Python'a tanıtıyoruz
    py::class_<RadarProcessor>(m, "RadarProcessor")
        .def(py::init<>())
        .def("get_targets", &RadarProcessor::getLatestTargets);
}
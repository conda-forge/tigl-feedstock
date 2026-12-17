// Uses the internal C++ API: includes headers that pull in boost and OpenCASCADE
// and calls C++ symbols exported from the tigl3 shared library.
#include <CCPACSConfigurationManager.h>
#include <CTiglPoint.h>
#include <tigl.h>

#include <cmath>
#include <cstdio>

int main()
{
    tigl::CCPACSConfigurationManager& manager = tigl::CCPACSConfigurationManager::GetInstance();
    const bool validHandle = manager.IsValid(-1);

    const tigl::CTiglPoint p(3., 4., 0.);
    const double norm = p.norm2();

    std::printf("TiGL version: %s, |(3,4,0)| = %g\n", tiglGetVersion(), norm);
    return (!validHandle && std::fabs(norm - 5.) < 1e-12) ? 0 : 1;
}

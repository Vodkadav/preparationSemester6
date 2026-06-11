#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

// Smoke test so the build is green before you write anything (S0 check).
TEST_CASE("toolchain works") {
    CHECK(1 + 1 == 2);
}

// TODO(C1+): add real tests here as you build each corelib component.
// #include "corelib/vec2.hpp"
// TEST_CASE("Vec2 addition") { ... }

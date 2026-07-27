#pragma once

#ifdef MATHLIB_EXPORTS
#define MATHLIB_API __declspec(dllexport)
#else
#define MATHLIB_API __declspec(dllimport)
#endif

const float PI = 3.14159265359;
extern "C" {
    MATHLIB_API float add(float a, float b);
    MATHLIB_API float subtract(float a, float b);
    MATHLIB_API float circle(float r);
    MATHLIB_API float quadrant(float a, float b);
}
#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
float cosineF(float);
float sinf(float);

/* Builds a row-major 3x3 rotation matrix into out from the three Euler angles in angles (radians). */ /* Builds a row-major 3x3 rotation matrix into out from Euler angles in angles (X, Y, Z order, radians). */ void eulerToMatrix3x3(float *out, float *angles) {
    float cosX;
    float sinX;
    float cosY;
    float sinY;
    float cosZ;
    float sinZ;
    float sinYSinX;

    cosX = cosineF(angles[0]);
    sinX = sinf(angles[0]);
    cosY = cosineF(angles[1]);
    sinY = sinf(angles[1]);
    cosZ = cosineF(angles[2]);
    sinZ = sinf(angles[2]);

    sinYSinX = sinY * sinX;
    out[0] = (cosY * cosZ) - (sinYSinX * sinZ);
    out[3] = (cosY * sinZ) + (sinYSinX * cosZ);
    out[4] = cosX * cosZ;
    out[6] = -sinY * cosX;
    out[1] = -cosX * sinZ;
    out[8] = cosY * cosX;
    out[7] = sinX;
    sinYSinX = cosY * sinX;
    out[2] = (sinY * cosZ) + (sinYSinX * sinZ);
    out[5] = (sinY * sinZ) - (sinYSinX * cosZ);
}


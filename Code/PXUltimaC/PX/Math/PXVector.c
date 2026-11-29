#include "PXVector.h"

#include <PX/Math/PXMath.h>

#include <float.h> // FLT_EPSILON

PXF32 PXAPI PXVector2LengthSquared_F32(const PXVector2_F32 PXREF pxVector2)
{
    return
        pxVector2->X * pxVector2->X +
        pxVector2->Y * pxVector2->Y;
}

PXF32 PXAPI PXVector3LengthSquared_F32(const PXVector3_F32 PXREF pxVector3)
{
    return
        pxVector3->X * pxVector3->X +
        pxVector3->Y * pxVector3->Y +
        pxVector3->Z * pxVector3->Z;
}

PXF32 PXAPI PXVector4LengthSquared_F32(const PXVector4_F32 PXREF pxVector4)
{
    return 
        pxVector4->X * pxVector4->X +
        pxVector4->Y * pxVector4->Y +
        pxVector4->Z * pxVector4->Z + 
        pxVector4->W * pxVector4->W;
}

PXF32 PXAPI PXVector2Length_F32(const PXVector2_F32 PXREF pxVector2)
{
    const PXF32 lengthSquared = PXVector2LengthSquared_F32(pxVector2);
    const PXF32 length = PXMathSqrt_F32(lengthSquared);

    return length;
}

PXF32 PXAPI PXVector3Length_F32(const PXVector3_F32 PXREF vector)
{
    const PXF32 lengthSquared = PXVector3LengthSquared_F32(vector);
    const PXF32 length = PXMathSqrt_F32(lengthSquared);

    return length;
}

PXF32 PXAPI PXVector4Length_F32(const PXVector4_F32 PXREF pxVector4)
{
    const PXF32 lengthSquared = PXVector4LengthSquared_F32(pxVector4);
    const PXF32 length = PXMathSqrt_F32(lengthSquared);

    return length;
}

PXF32 PXAPI PXVector2LengthRcp_F32(const PXVector2_F32 PXREF pxVector2)
{
    const PXF32 lengthSquared = PXVector2LengthSquared_F32(pxVector2);
    const PXF32 length = PXMathSinRcpRAD_F32(lengthSquared);

    return length;
}

PXF32 PXAPI PXVector3LengthRcp_F32(const PXVector3_F32 PXREF pxVector3)
{
    const PXF32 lengthSquared = PXVector3LengthSquared_F32(pxVector3);
    const PXF32 length = PXMathSinRcpRAD_F32(lengthSquared);

    return length;
}

PXF32 PXAPI PXVector4LengthRcp_F32(const PXVector4_F32 PXREF pxVector4)
{
    const PXF32 lengthSquared = PXVector4LengthSquared_F32(pxVector4);
    const PXF32 length = PXMathSinRcpRAD_F32(lengthSquared);

    return length;
}

void PXAPI PXVector3CrossProduct_F32(PXVector3_F32 PXREF vectorResult, const PXVector3_F32 PXREF vectorA, const PXVector3_F32 PXREF vectorB)
{
    vectorResult->X = vectorA->Y * vectorB->Z - vectorA->Z * vectorB->Y;
    vectorResult->Y = vectorA->Z * vectorB->X - vectorA->X * vectorB->Z;
    vectorResult->Z = vectorA->X * vectorB->Y - vectorA->Y * vectorB->X;
}

void PXAPI PXVector3CrossProductScaled_F32
(
    PXVector3_F32 PXREF vectorResult, 
    const PXVector3_F32 PXREF r, 
    const PXVector3_F32 PXREF p,
    const PXF32 scalar
)
{
    vectorResult->X = scalar * (r->Y * p->Z - r->Z * p->Y);
    vectorResult->Y = scalar * (r->Z * p->X - r->X * p->Z);
    vectorResult->Z = scalar * (r->X * p->Y - r->Y * p->X);
}

PXF32 PXAPI PXVector2DotProduct_F32(const PXVector2_F32 PXREF vectorA, const PXVector2_F32 PXREF vectorB)
{
    // a · b = ax × bx + ay × by
    return vectorA->X * vectorB->X + vectorA->Y * vectorB->Y;
}

PXF32 PXAPI PXVector3DotProduct_F32(const PXVector3_F32 PXREF vectorA, const PXVector3_F32 PXREF vectorB)
{
    return 
        vectorA->X * vectorB->X + 
        vectorA->Y * vectorB->Y + 
        vectorA->Z * vectorB->Z;
}

PXF32 PXAPI PXVector4DotProduct_F32(const PXVector4_F32 PXREF vectorA, const PXVector4_F32 PXREF vectorB)
{
    return
        vectorA->X * vectorB->X +
        vectorA->Y * vectorB->Y +
        vectorA->Z * vectorB->Z + 
        vectorA->W * vectorB->W;
}

void PXAPI PXVector3Set_F32(PXVector3_F32 PXREF pxVector3, const PXVector3_F32 PXREF pxVector3F32Source)
{
    pxVector3->X = pxVector3F32Source->X;
    pxVector3->Y = pxVector3F32Source->Y;
    pxVector3->Z = pxVector3F32Source->Z;
}

void PXAPI PXVector2Set_I32S(PXVector2_I32S PXREF vector2, const PXVector2_I32S PXREF pxVectorData)
{
    vector2->X = pxVectorData->X;
    vector2->Y = pxVectorData->Y;
}

void PXAPI PXVector2Set_F32(PXVector2_F32 PXREF vector2, const PXVector2_F32 PXREF vectorSet)
{
    vector2->X = vectorSet->X;
    vector2->Y = vectorSet->Y;
}

void PXAPI PXVector2SetXY_F32(PXVector2_F32 PXREF vector2, const PXF32 x, const PXF32 y)
{
    vector2->X = x;
    vector2->Y = y;
}

void PXAPI PXVector2Add_I32S(PXVector2_I32S PXREF vector2, const PXVector2_I32S PXREF pxVectorData)
{
    vector2->X += pxVectorData->X;
    vector2->Y += pxVectorData->Y;
}

void PXAPI PXVector2Add_F32(PXVector2_F32 PXREF vector2, const PXVector2_F32 PXREF pxVectorData)
{
    vector2->X += pxVectorData->X;
    vector2->Y += pxVectorData->Y;
}

void PXAPI PXVector2AddScalar_F32(PXVector2_F32 PXREF vector2, const PXF32 scalar)
{
    vector2->X += scalar;
    vector2->Y += scalar;
}

void PXAPI PXVector2AddXY_F32(PXVector2_F32 PXREF vector2, const PXF32 x, const PXF32 y)
{
    vector2->X += x;
    vector2->Y += y;
}

void PXAPI PXVector2Mul_F32(PXVector2_F32 PXREF vector, const PXVector2_F32 PXREF pxVectorData)
{
    vector->X *= pxVectorData->X;
    vector->Y *= pxVectorData->Y;
}

void PXAPI PXVector2MulXY_F32(PXVector2_F32 PXREF vector2, const PXF32 x, const PXF32 y)
{
    vector2->X *= x;
    vector2->Y *= y;
}

void PXAPI PXVector3SetXYZ_F32(PXVector3_F32 PXREF vector, const PXF32 x, const PXF32 y, const PXF32 z)
{
    vector->X = x;
    vector->Y = y;
    vector->Z = z;
}

void PXAPI PXVector4Set_F32(PXVector4_F32 PXREF pxVector4, const PXVector4_F32 PXREF pxVector3Source)
{
    pxVector4->X = pxVector3Source->X;
    pxVector4->Y = pxVector3Source->Y;
    pxVector4->Z = pxVector3Source->Z;
    pxVector4->W = pxVector3Source->W;
}

void PXAPI PXVector3Absolute_F32(PXVector3_F32 PXREF pxVector3)
{
    pxVector3->X = PXMathAbsolute(pxVector3->X);
    pxVector3->Y = PXMathAbsolute(pxVector3->Y);
    pxVector3->Z = PXMathAbsolute(pxVector3->Z);
}

void PXAPI PXVector4SetXYZW_F32(PXVector4_F32 PXREF vector, const PXF32 x, const PXF32 y, const PXF32 z, const PXF32 w)
{
    vector->X = x;
    vector->Y = y;
    vector->Z = z;
    vector->W = w;
}

void PXAPI PXVector2Sub_F32(PXVector2_F32 PXREF pxVector2, const PXVector2_F32 PXREF pxVector2Input)
{
    pxVector2->X -= pxVector2Input->X;
    pxVector2->Y -= pxVector2Input->Y;
}

void PXAPI PXVector2Sub_I32S(PXVector2_I32S PXREF pxVector2, const PXVector2_I32S PXREF pxVector2Input)
{
    pxVector2->X -= pxVector2Input->X;
    pxVector2->Y -= pxVector2Input->Y;
}

void PXAPI PXVector2SubScalar_I32S(PXVector2_I32S PXREF pxVector2, const PXI32S scalar)
{
    pxVector2->X -= scalar;
    pxVector2->Y -= scalar;
}

void PXAPI PXVector2SubScalar_F32(PXVector2_F32 PXREF pxVector2, const PXF32 scalar)
{
    pxVector2->X -= scalar;
    pxVector2->Y -= scalar;
}

void PXAPI PXVector3Sub_F32(PXVector3_F32 PXREF pxVector3, const PXVector3_F32 PXREF pxVector3Input)
{
    pxVector3->X -= pxVector3Input->X;
    pxVector3->Y -= pxVector3Input->Y;
    pxVector3->Z -= pxVector3Input->Z;
}

void PXAPI PXVector3SubScalar_F32(PXVector3_F32 PXREF pxVector3, const PXF32 scalar)
{
    pxVector3->X -= scalar;
    pxVector3->Y -= scalar;
    pxVector3->Z -= scalar;
}

void PXAPI PXVector4Sub_F32(PXVector4_F32 PXREF pxVector4, const PXVector4_F32 PXREF pxVector4Input)
{
    pxVector4->X -= pxVector4Input->X;
    pxVector4->Y -= pxVector4Input->Y;
    pxVector4->Z -= pxVector4Input->Z;
    pxVector4->W -= pxVector4Input->W;
}

void PXAPI PXVector4SubScalar_F32(PXVector4_F32 PXREF pxVector4, const PXF32 scalar)
{
    pxVector4->X -= scalar;
    pxVector4->Y -= scalar;
    pxVector4->Z -= scalar;
    pxVector4->W -= scalar;
}

void PXAPI PXVector3Mul_F32(PXVector3_F32 PXREF vector, PXVector3_F32 PXREF vectorResult)
{
    vectorResult->X *= vector->X;
    vectorResult->Y *= vector->Y;
    vectorResult->Z *= vector->Z;
}

void PXAPI PXVector3MulXYZ_F32(PXVector3_F32 PXREF pxVector3, const PXF32 x, const PXF32 y, const PXF32 z)
{
    pxVector3->X *= x;
    pxVector3->Y *= y;
    pxVector3->Z *= z;
}

void PXAPI PXVector3MulScalar_F32(PXVector3_F32 PXREF vector, const PXF32 scalar)
{
    vector->X *= scalar;
    vector->Y *= scalar;
    vector->Z *= scalar;
}

void PXAPI PXVector4Mul_F32(PXVector4_F32 PXREF pxVector4, const PXVector4_F32 PXREF pxVector4Source)
{
    pxVector4->X *= pxVector4Source->X;
    pxVector4->Y *= pxVector4Source->Y;
    pxVector4->Z *= pxVector4Source->Z;
    pxVector4->W *= pxVector4Source->W;
}

void PXAPI PXVector4MulXYZW_F32(PXVector4_F32 PXREF pxVector4, const PXF32 x, const PXF32 y, const PXF32 z, const PXF32 w)
{
    pxVector4->X *= x;
    pxVector4->Y *= y;
    pxVector4->Z *= z;
    pxVector4->W *= w;
}

void PXAPI PXVector4MulScalar_F32(PXVector4_F32 PXREF pxVector4, const PXF32 scalar)
{
    pxVector4->X *= scalar;
    pxVector4->Y *= scalar;
    pxVector4->Z *= scalar;
    pxVector4->W *= scalar;
}

void PXAPI PXVector3Div_F32(PXVector3_F32 PXREF pxVector3, const PXVector3_F32 PXREF vectorB)
{
    pxVector3->X /= vectorB->X;
    pxVector3->Y /= vectorB->Y;
    pxVector3->Z /= vectorB->Z;
}

void PXAPI PXVector3DivScalar_F32(PXVector3_F32 PXREF pxVector3, const PXF32 scalar)
{
    pxVector3->X /= scalar;
    pxVector3->Y /= scalar;
    pxVector3->Z /= scalar;
}

void PXAPI PXVector2Normalize_F32(PXVector2_F32 PXREF pxVector2)
{
    const PXF32 invertedLength = PXVector2LengthRcp_F32(pxVector2);

    pxVector2->X *= invertedLength;
    pxVector2->Y *= invertedLength;
}

void PXAPI PXVector3Normalize_F32(PXVector3_F32 PXREF pxVector3)
{
    const PXF32 invertedLength = PXVector3LengthRcp_F32(pxVector3);

    pxVector3->X *= invertedLength;
    pxVector3->Y *= invertedLength;
    pxVector3->Z *= invertedLength;
}

void PXAPI PXVector4Normalize_F32(PXVector4_F32 PXREF pxVector4)
{
    const PXF32 invertedLength = PXVector4LengthRcp_F32(pxVector4);

    pxVector4->X *= invertedLength;
    pxVector4->Y *= invertedLength;
    pxVector4->Z *= invertedLength;
    pxVector4->W *= invertedLength;
}

void PXAPI PXVector3Add_F32(PXVector3_F32 PXREF pxVector3, const PXVector3_F32 PXREF vectorB)
{
    pxVector3->X += vectorB->X;
    pxVector3->Y += vectorB->Y;
    pxVector3->Z += vectorB->Z;
}

void PXAPI PXVector3AddScalar_F32(PXVector3_F32 PXREF pxVector3, const PXF32 scalar)
{
    pxVector3->X += scalar;
    pxVector3->Y += scalar;
    pxVector3->Z += scalar;
}

void PXAPI PXVector3AddXYZ_F32(PXVector3_F32 PXREF pxVector3, const PXF32 x, const PXF32 y, const PXF32 z)
{
    pxVector3->X += x;
    pxVector3->Y += y;
    pxVector3->Z += z;
}

void PXAPI PXVector4Add_F32(PXVector4_F32 PXREF pxVector4, const PXVector4_F32 PXREF pxVector4Source)
{
    pxVector4->X += pxVector4Source->X;
    pxVector4->Y += pxVector4Source->Y;
    pxVector4->Z += pxVector4Source->Z;
    pxVector4->W += pxVector4Source->W;
}

void PXAPI PXVector4AddScalar_F32(PXVector4_F32 PXREF pxVector4, const PXF32 scalar)
{
    pxVector4->X += scalar;
    pxVector4->Y += scalar;
    pxVector4->Z += scalar;
    pxVector4->W += scalar;
}

void PXAPI PXVector4AddXYZW_F32(PXVector4_F32 PXREF pxVector4, const PXF32 x, const PXF32 y, const PXF32 z, const PXF32 w)
{
    pxVector4->X += x;
    pxVector4->Y += y;
    pxVector4->Z += z;
    pxVector4->W += w;
}

void PXAPI PXVector2Lerp_F32(PXVector2_F32 PXREF vectorA, const PXVector2_F32 PXREF vectorB, const PXF32 t)
{
    vectorA->X = PXMathBlendLinear_F32(vectorA->X, vectorB->X, t);
    vectorA->Y = PXMathBlendLinear_F32(vectorA->Y, vectorB->Y, t);
}

void PXAPI PXVector3Lerp_F32(PXVector3_F32 PXREF vectorA, const PXVector3_F32 PXREF vectorB, const PXF32 t)
{
    vectorA->X = PXMathBlendLinear_F32(vectorA->X, vectorB->X, t);
    vectorA->Y = PXMathBlendLinear_F32(vectorA->Y, vectorB->Y, t);
    vectorA->Z = PXMathBlendLinear_F32(vectorA->Z, vectorB->Z, t);
}

void PXAPI PXVector4Lerp_F32(PXVector4_F32 PXREF vectorA, const PXVector4_F32 PXREF vectorB, const PXF32 t)
{
    vectorA->X = PXMathBlendLinear_F32(vectorA->X, vectorB->X, t);
    vectorA->Y = PXMathBlendLinear_F32(vectorA->Y, vectorB->Y, t);
    vectorA->Z = PXMathBlendLinear_F32(vectorA->Z, vectorB->Z, t);
    vectorA->W = PXMathBlendLinear_F32(vectorA->W, vectorB->W, t);
}

void PXAPI PXVector2Demote_F32(const PXVector2_F32 PXREF pxVectorIn, PXF32 PXREF pxVectorOut, const PXF32 distance)
{
    const PXF32 dy = 1.0f / (distance - pxVectorIn->Y);

    *pxVectorOut = pxVectorIn->X * dy;
}

void PXAPI PXVector3Demote_F32(const PXVector3_F32 PXREF pxVectorIn, PXVector2_F32* pxVectorOut, const PXF32 distance)
{
    const PXF32 dz = 1.0f / (distance - pxVectorIn->Z);

    pxVectorOut->X = pxVectorIn->X * dz;
    pxVectorOut->Y = pxVectorIn->Y * dz;
}

void PXAPI PXVector4Demote_F32(const PXVector4_F32 PXREF pxVectorIn, PXVector3_F32* pxVectorOut, const PXF32 distance)
{
    const PXF32 dw = 1.0f / (distance - pxVectorIn->W);

    pxVectorOut->X = pxVectorIn->X * dw;
    pxVectorOut->Y = pxVectorIn->Y * dw;
    pxVectorOut->Z = pxVectorIn->Z * dw;
}

void PXAPI PXVector1Promote_F32(const PXF32 pxVectorIn, PXVector2_F32 PXREF pxVectorOut, const PXF32 distance, const PXF32 targetDepth)
{
    const PXF32 scaleFactor = distance - targetDepth;

    pxVectorOut->X = pxVectorIn * scaleFactor;
    pxVectorOut->Y = targetDepth;
}

void PXAPI PXVector2Promote_F32(const PXVector2_F32 PXREF pxVectorIn, PXVector3_F32 PXREF pxVectorOut, const PXF32 distance, const PXF32 targetDepth)
{
    const PXF32 scaleFactor = distance - targetDepth;

    pxVectorOut->X = pxVectorIn->X * scaleFactor;
    pxVectorOut->Y = pxVectorIn->Y * scaleFactor;
    pxVectorOut->Z = targetDepth;
}

void PXAPI PXVector3Promote_F32(const PXVector3_F32 PXREF pxVectorIn, PXVector4_F32 PXREF pxVectorOut, const PXF32 distance, const PXF32 targetDepth)
{
    const PXF32 scaleFactor = distance - targetDepth;

    pxVectorOut->X = pxVectorIn->X * scaleFactor;
    pxVectorOut->Y = pxVectorIn->Y * scaleFactor;
    pxVectorOut->Z = pxVectorIn->Z * scaleFactor;
    pxVectorOut->W = targetDepth;
}

PXF32 PXAPI PXVector2DistanceSq_F32(PXVector2_F32 PXREF vectorA, PXVector2_F32 PXREF vectorB)
{
    return
        vectorA->X * vectorB->X +
        vectorA->Y * vectorB->Y;
}

PXF32 PXAPI PXVector3DistanceSq_F32(PXVector3_F32 PXREF vectorA, PXVector3_F32 PXREF vectorB)
{
    return
        vectorA->X * vectorB->X +
        vectorA->Y * vectorB->Y +
        vectorA->Z * vectorB->Z;
}

PXF32 PXAPI PXVector4DistanceSq_F32(PXVector4_F32 PXREF vectorA, PXVector4_F32 PXREF vectorB)
{
    return
        vectorA->X * vectorB->X +
        vectorA->Y * vectorB->Y +
        vectorA->Z * vectorB->Z + 
        vectorA->W * vectorB->W;
}

PXF32 PXAPI PXVector2Distance_F32(PXVector2_F32 PXREF vectorA, PXVector2_F32 PXREF vectorB)
{
    return PXMathSqrt_F64(PXVector2DistanceSq_F32(vectorA, vectorB));
}

PXF32 PXAPI PXVector3Distance_F32(PXVector3_F32 PXREF vectorA, PXVector3_F32 PXREF vectorB)
{
    return PXMathSqrt_F64(PXVector3DistanceSq_F32(vectorA, vectorB));
}

PXF32 PXAPI PXVector4Distance_F32(PXVector4_F32 PXREF vectorA, PXVector4_F32 PXREF vectorB)
{
    return PXMathSqrt_F64(PXVector4DistanceSq_F32(vectorA, vectorB));
}

PXF32 PXAPI PXVector2Sum_F32(PXVector2_F32 PXREF pxVector2)
{
    return
        pxVector2->X +
        pxVector2->Y;
}

PXF32 PXAPI PXVector3Sum_F32(PXVector3_F32 PXREF pxVector3)
{
    return
        pxVector3->X +
        pxVector3->Y + 
        pxVector3->Z;
}

PXF32 PXAPI PXVector4Sum_F32(PXVector4_F32 PXREF pxVector4)
{
    return
        pxVector4->X +
        pxVector4->Y + 
        pxVector4->Z + 
        pxVector4->W;
}

void PXAPI PXVector3Normal_F32
(
    PXVector3_F32 PXREF res,
    const PXVector3_F32 PXREF a,
    const PXVector3_F32 PXREF b, 
    const PXVector3_F32 PXREF c
)
{
    PXVector3_F32 u = { b->X - a->X, b->Y - a->Y, b->Z - a->Z };
    PXVector3_F32 v = { c->X - a->X, c->Y - a->Y, c->Z - a->Z };

    res->X = u.Y * v.Z - u.Z * v.Y;
    res->Y = u.Z * v.X - u.X * v.Z;
    res->Z = u.X * v.Y - u.Y * v.X;

    PXVector3Normalize_F32(res);
}

void PXAPI PXVector4Normal_F32
(
    PXVector3_F32 PXREF res,
    const PXVector4_F32 PXREF a,
    const PXVector4_F32 PXREF b,
    const PXVector4_F32 PXREF c,
    const PXF32 distance
)
{
    PXVector3_F32 data[3];

    PXVector4Demote_F32(a, &data[0], distance);
    PXVector4Demote_F32(b, &data[1], distance);
    PXVector4Demote_F32(c, &data[2], distance);

    PXVector3Normal_F32(res, &data[0], &data[1], &data[2]);
}

void PXAPI PXVector2Zero_F32(PXVector2_F32 PXREF pxVector2)
{
    pxVector2->X = 0;
    pxVector2->Y = 0;
}

void PXAPI PXVector3Zero_F32(PXVector3_F32 PXREF pxVector3)
{
    pxVector3->X = 0;
    pxVector3->Y = 0;
    pxVector3->Z = 0;
}

void PXAPI PXVector4Zero_F32(PXVector4_F32 PXREF pxVector4)
{
    pxVector4->X = 0;
    pxVector4->Y = 0;
    pxVector4->Z = 0;
    pxVector4->W = 0;
}

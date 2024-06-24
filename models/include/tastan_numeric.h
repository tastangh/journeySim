/*************************************************************************
PURPOSE: ( Tastan Numeric Model )
**************************************************************************/

#ifndef TASTAN_NUMERIC_H
#define TASTAN_NUMERIC_H

#include "tastan.h"

#ifdef __cplusplus
extern "C" {
#endif
int tastan_integ(TASTAN *);
int tastan_deriv(TASTAN *);
double journey_impact(TASTAN *);

#ifdef __cplusplus
}
#endif
#endif
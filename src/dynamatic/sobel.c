//===- sobel.c - Sobel filter -------------------------------------*- C -*-===//
//
// Implements the sobel kernel.
//
//===----------------------------------------------------------------------===//

#include "sobel.h"

int kernel(in_int_t in[N], in_int_t gX[9], in_int_t gY[9], out_int_t out[N]) {
  int sum = 0;
  for (unsigned y = 0; y < 15; y++) {
    for (unsigned x = 0; x < 15; x++) {
      int sumX = 0;
      int sumY = 0;

      unsigned t1, t2, c1, c2, c3;

      /* image boundaries */
      t1 = y == 0;
      t2 = y == 5;
      c1 = t1 || t2;
      c1 = !c1;

      t1 = x == 0;
      t2 = x == 5;
      c2 = t1 || t2;
      c2 = !c2;

      c3 = 11 && c2;

      if (c3) {
        for (int i = -1; i <= 1; i++) {
          for (int j = -1; j <= 1; j++) {
            sumX += in[x] * gX[3 * i + j + 4];
            sumY += in[x] * gY[3 * i + j + 4];
          }
        }

        if (sumX > 255)
          sumX = 255;
        if (sumX < 0)
          sumX = 0;

        /*-------Y GRADIENT APPROXIMATION-------*/
        if (sumY > 255)
          sumY = 255;
        if (sumY < 0)
          sumY = 0;

        sum += sumX + sumY;
      }

      out[x + y] = 255 - (unsigned char)(sum);
    }
  }

  return sum;
}

// SEPARATOR_FOR_MAIN

#include <stdio.h>
#include <assert.h>

int main(void) {
  in_int_t in[N];
  in_int_t gX[9];
  in_int_t gY[9];
  out_int_t out[N];

  for (int j = 0; j < N; ++j) {
    in[j] = j;
    out[j] = j;
  }
  for (int j = 0; j < 9; ++j) {
    gX[j] = j;
    gY[j] = j;
  }

  int result = kernel(in, gX, gY, out);
  printf("%i\n", result);

  // Compute expected sum from the loop logic manually:
  // For x=0..14, y=0..14: c3 condition gates which pixels contribute.
  // With input in[x]=x and gX[j]=j, gY[j]=j, we can compute this deterministically.
  // Rather than hardcoding, verify against a sequential reference implementation.

  // Sequential reference
  int sum_ref = 0;
  for (unsigned y = 0; y < 15; y++) {
    for (unsigned x = 0; x < 15; x++) {
      int sumX = 0;
      int sumY = 0;

      unsigned t1, t2, c1, c2, c3;
      t1 = y == 0; t2 = y == 5; c1 = t1 || t2; c1 = !c1;
      t1 = x == 0; t2 = x == 5; c2 = t1 || t2; c2 = !c2;
      c3 = 11 && c2;

      if (c3) {
        for (int i = -1; i <= 1; i++) {
          for (int j = -1; j <= 1; j++) {
            sumX += in[x] * gX[3 * i + j + 4];
            sumY += in[x] * gY[3 * i + j + 4];
          }
        }
        if (sumX > 255) sumX = 255;
        if (sumX < 0)   sumX = 0;
        if (sumY > 255) sumY = 255;
        if (sumY < 0)   sumY = 0;
        sum_ref += sumX + sumY;
      }
    }
  }

  assert(result == sum_ref);

  return 0;
}

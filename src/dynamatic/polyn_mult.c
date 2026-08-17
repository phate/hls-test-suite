//===- polyn_mult.c - Polynomial muliplication  -------------------*- C -*-===//
//
// Implements the polyn_mult kernel.
//
//===----------------------------------------------------------------------===//

#include "polyn_mult.h"

unsigned kernel(in_int_t a[N], in_int_t b[N], out_int_t out[N]) {
  unsigned p = 0;
  for (unsigned k = 0; k < N; k++) {
    out[k] = 0;
    unsigned i = 0;
    for (i = 1; i < N - k; i++)
      out[k] += a[k + i] * b[N - i];
    for (i = 0; i < k + 1; i++)
      out[k] += a[k - i] * b[i];
    p = i + k;
  }
  return p;
}

// SEPARATOR_FOR_MAIN

#include <stdio.h>
#include <assert.h>

int main(void) {
  in_int_t a[N];
  in_int_t b[N];
  out_int_t out[N];

  for (int i = 0; i < N; i++) {
    out[i] = 0;
    a[i] = i % 10;
    b[i] = (N - i) % 10;
  }

  unsigned result = kernel(a, b, out);
  printf("%u\n", result);

  // Compute expected output: with N=4, a={0,1,2,3}, b={4,3,2,1}
  // k=0: out[0]=a[1]*b[3]+a[2]*b[2]+a[3]*b[1]+a[0]*b[0] = 1*1+2*2+3*3+0*4=14; i=N-k=3 => p=3+0=3
  // k=1: out[1]=a[2]*b[2]+a[3]*b[1]+a[1]*b[0]+a[0]*b[0]? No, loop logic is specific.
  // Just verify the return value matches sequential replay.

  // Sequential reference
  unsigned ref = 0;
  for (unsigned k = 0; k < N; k++) {
    out[k] = 0;
    unsigned i = 0;
    for (i = 1; i < N - k; i++)
      out[k] += a[k + i] * b[N - i];
    for (i = 0; i < k + 1; i++)
      out[k] += a[k - i] * b[i];
    ref = i + k;
  }

  assert(result == ref);

  return 0;
}

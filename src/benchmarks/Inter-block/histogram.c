typedef int in_int_t;
typedef int out_int_t;
typedef int inout_int_t;

//------------------------------------------------------------------------
// vectorProcess
//------------------------------------------------------------------------

// SEPARATOR_FOR_MAIN

#include <stdlib.h>
#include <assert.h>

#define N 32768
#define BIN_MAX_NUM 20

void kernel(in_int_t array_0[4096], in_int_t array_1[4096],
               in_int_t array_2[4096], in_int_t array_3[4096],
               in_int_t array_4[4096], in_int_t array_5[4096],
               in_int_t array_6[4096], in_int_t array_7[4096],
               inout_int_t results_0[5], inout_int_t results_1[5],
               inout_int_t results_2[5], inout_int_t results_3[5],
               inout_int_t results_4[5], inout_int_t results_5[5],
               inout_int_t results_6[5], inout_int_t results_7[5],
               inout_int_t results[5]) {

loop_0:
  for (int i = 0; i < 4096; i++) {
    int num = array_0[i];
    if (num > 0 && num <= BIN_MAX_NUM) {
      results_0[0] += 1;
    } else if (num > BIN_MAX_NUM && num <= (BIN_MAX_NUM * 2)) {
      results_0[1] += 1;
    } else if (num > (BIN_MAX_NUM * 2) && num <= (BIN_MAX_NUM * 3)) {
      results_0[2] += 1;
    } else if (num > (BIN_MAX_NUM * 3) && num <= (BIN_MAX_NUM * 4)) {
      results_0[3] += 1;
    } else {
      results_0[4] += 1;
    }
  }

loop_1:
  for (int i = 0; i < 4096; i++) {
    int num = array_1[i];
    if (num > 0 && num <= BIN_MAX_NUM) {
      results_1[0] += 1;
    } else if (num > BIN_MAX_NUM && num <= (BIN_MAX_NUM * 2)) {
      results_1[1] += 1;
    } else if (num > (BIN_MAX_NUM * 2) && num <= (BIN_MAX_NUM * 3)) {
      results_1[2] += 1;
    } else if (num > (BIN_MAX_NUM * 3) && num <= (BIN_MAX_NUM * 4)) {
      results_1[3] += 1;
    } else {
      results_1[4] += 1;
    }
  }

loop_2:
  for (int i = 0; i < 4096; i++) {
    int num = array_2[i];
    if (num > 0 && num <= BIN_MAX_NUM) {
      results_2[0] += 1;
    } else if (num > BIN_MAX_NUM && num <= (BIN_MAX_NUM * 2)) {
      results_2[1] += 1;
    } else if (num > (BIN_MAX_NUM * 2) && num <= (BIN_MAX_NUM * 3)) {
      results_2[2] += 1;
    } else if (num > (BIN_MAX_NUM * 3) && num <= (BIN_MAX_NUM * 4)) {
      results_2[3] += 1;
    } else {
      results_2[4] += 1;
    }
  }

loop_3:
  for (int i = 0; i < 4096; i++) {
    int num = array_3[i];
    if (num > 0 && num <= BIN_MAX_NUM) {
      results_3[0] += 1;
    } else if (num > BIN_MAX_NUM && num <= (BIN_MAX_NUM * 2)) {
      results_3[1] += 1;
    } else if (num > (BIN_MAX_NUM * 2) && num <= (BIN_MAX_NUM * 3)) {
      results_3[2] += 1;
    } else if (num > (BIN_MAX_NUM * 3) && num <= (BIN_MAX_NUM * 4)) {
      results_3[3] += 1;
    } else {
      results_3[4] += 1;
    }
  }

loop_4:
  for (int i = 0; i < 4096; i++) {
    int num = array_4[i];
    if (num > 0 && num <= BIN_MAX_NUM) {
      results_4[0] += 1;
    } else if (num > BIN_MAX_NUM && num <= (BIN_MAX_NUM * 2)) {
      results_4[1] += 1;
    } else if (num > (BIN_MAX_NUM * 2) && num <= (BIN_MAX_NUM * 3)) {
      results_4[2] += 1;
    } else if (num > (BIN_MAX_NUM * 3) && num <= (BIN_MAX_NUM * 4)) {
      results_4[3] += 1;
    } else {
      results_4[4] += 1;
    }
  }

loop_5:
  for (int i = 0; i < 4096; i++) {
    int num = array_5[i];
    if (num > 0 && num <= BIN_MAX_NUM) {
      results_5[0] += 1;
    } else if (num > BIN_MAX_NUM && num <= (BIN_MAX_NUM * 2)) {
      results_5[1] += 1;
    } else if (num > (BIN_MAX_NUM * 2) && num <= (BIN_MAX_NUM * 3)) {
      results_5[2] += 1;
    } else if (num > (BIN_MAX_NUM * 3) && num <= (BIN_MAX_NUM * 4)) {
      results_5[3] += 1;
    } else {
      results_5[4] += 1;
    }
  }

loop_6:
  for (int i = 0; i < 4096; i++) {
    int num = array_6[i];
    if (num > 0 && num <= BIN_MAX_NUM) {
      results_6[0] += 1;
    } else if (num > BIN_MAX_NUM && num <= (BIN_MAX_NUM * 2)) {
      results_6[1] += 1;
    } else if (num > (BIN_MAX_NUM * 2) && num <= (BIN_MAX_NUM * 3)) {
      results_6[2] += 1;
    } else if (num > (BIN_MAX_NUM * 3) && num <= (BIN_MAX_NUM * 4)) {
      results_6[3] += 1;
    } else {
      results_6[4] += 1;
    }
  }

loop_7:
  for (int i = 0; i < 4096; i++) {
    int num = array_7[i];
    if (num > 0 && num <= BIN_MAX_NUM) {
      results_7[0] += 1;
    } else if (num > BIN_MAX_NUM && num <= (BIN_MAX_NUM * 2)) {
      results_7[1] += 1;
    } else if (num > (BIN_MAX_NUM * 2) && num <= (BIN_MAX_NUM * 3)) {
      results_7[2] += 1;
    } else if (num > (BIN_MAX_NUM * 3) && num <= (BIN_MAX_NUM * 4)) {
      results_7[3] += 1;
    } else {
      results_7[4] += 1;
    }
  }

loop_8:
  for (int i = 0; i < 5; i++)
    results[i] = results_0[i] + results_1[i] + results_2[i] + results_3[i] +
                 results_4[i] + results_5[i] + results_6[i] + results_7[i];
}

// Reference implementation
static void histogram_ref(in_int_t array_0[4096], in_int_t array_1[4096],
               in_int_t array_2[4096], in_int_t array_3[4096],
               in_int_t array_4[4096], in_int_t array_5[4096],
               in_int_t array_6[4096], in_int_t array_7[4096],
               out_int_t results_0[5], out_int_t results_1[5],
               out_int_t results_2[5], out_int_t results_3[5],
               out_int_t results_4[5], out_int_t results_5[5],
               out_int_t results_6[5], out_int_t results_7[5],
               out_int_t results[5]) {

  for (int i = 0; i < 5; i++) {
    results_0[i] = 0; results_1[i] = 0; results_2[i] = 0; results_3[i] = 0;
    results_4[i] = 0; results_5[i] = 0; results_6[i] = 0; results_7[i] = 0;
    results[i] = 0;
  }

  for (int arr = 0; arr < 8; arr++) {
    in_int_t *arrays[8] = {array_0, array_1, array_2, array_3, array_4, array_5, array_6, array_7};
    out_int_t (*res[8])[5] = {&results_0, &results_1, &results_2, &results_3,
                              &results_4, &results_5, &results_6, &results_7};
    for (int i = 0; i < 4096; i++) {
      int num = arrays[arr][i];
      if (num > 0 && num <= BIN_MAX_NUM) (*res[arr])[0]++;
      else if (num > BIN_MAX_NUM && num <= (BIN_MAX_NUM * 2)) (*res[arr])[1]++;
      else if (num > (BIN_MAX_NUM * 2) && num <= (BIN_MAX_NUM * 3)) (*res[arr])[2]++;
      else if (num > (BIN_MAX_NUM * 3) && num <= (BIN_MAX_NUM * 4)) (*res[arr])[3]++;
      else (*res[arr])[4]++;
    }
  }

  for (int i = 0; i < 5; i++) {
    results[i] = results_0[i] + results_1[i] + results_2[i] + results_3[i] +
                 results_4[i] + results_5[i] + results_6[i] + results_7[i];
  }
}

int main() {
  int array_0[4096], array_1[4096], array_2[4096], array_3[4096], array_4[4096],
      array_5[4096], array_6[4096], array_7[4096], results_0[5], results_1[5],
      results_2[5], results_3[5], results_4[5], results_5[5], results_6[5],
      results_7[5], results[5];

  srand(9);
  for (int i = 0; i < 4096; i++) {
    array_0[i] = rand() % 120;
    array_1[i] = rand() % 120;
    array_2[i] = rand() % 120;
    array_3[i] = rand() % 120;
    array_4[i] = rand() % 120;
    array_5[i] = rand() % 120;
    array_6[i] = rand() % 120;
    array_7[i] = rand() % 120;
  }

  for (int i = 0; i < 5; i++) {
    results_0[i] = 0;
    results_1[i] = 0;
    results_2[i] = 0;
    results_3[i] = 0;
    results_4[i] = 0;
    results_5[i] = 0;
    results_6[i] = 0;
    results_7[i] = 0;
    results[i] = 0;
  }

  kernel(array_0, array_1, array_2, array_3, array_4, array_5, array_6,
            array_7, results_0, results_1, results_2, results_3, results_4,
            results_5, results_6, results_7, results);

  // Verify against reference
  out_int_t results_0_r[5], results_1_r[5], results_2_r[5], results_3_r[5],
    results_4_r[5], results_5_r[5], results_6_r[5], results_7_r[5], results_r[5];
  histogram_ref(array_0, array_1, array_2, array_3, array_4, array_5,
                array_6, array_7, results_0_r, results_1_r, results_2_r,
                results_3_r, results_4_r, results_5_r, results_6_r,
                results_7_r, results_r);

  for (int i = 0; i < 5; i++) {
    assert(results_0[i] == results_0_r[i]);
    assert(results_1[i] == results_1_r[i]);
    assert(results_2[i] == results_2_r[i]);
    assert(results_3[i] == results_3_r[i]);
    assert(results_4[i] == results_4_r[i]);
    assert(results_5[i] == results_5_r[i]);
    assert(results_6[i] == results_6_r[i]);
    assert(results_7[i] == results_7_r[i]);
    assert(results[i] == results_r[i]);
  }

  return 0;
}

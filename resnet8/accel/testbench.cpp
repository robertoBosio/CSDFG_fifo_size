/*
* This file was automatically generated using csnake v0.4.0.
*
* This file should not be edited directly, any changes will be
* overwritten next time the script is run.
*
* Source code for csnake is available at:
* https://gitlab.com/andrejr/csnake
*
* csnake is also available on PyPI, at :
* https://pypi.org/project/csnake
*/
#include "ap_int.h"
#include "hls_stream.h"
#include "hls_vector.h"
#include "ap_axi_sdata.h"
#include <array>

extern void resnet8(std::array<std::array<ap_int<8>, 3>, 4> in_data[256],
                    const ap_int<8> node_StreamingConv_0_weights[48][1][9],
                    const ap_int<16> node_StreamingConv_0_biases[16][1][1],
                    const ap_int<8> node_StreamingConv_2_weights[256][1][9],
                    const ap_int<16> node_StreamingConv_2_biases[16][1][1],
                    const ap_int<8> node_StreamingConv_4_weights[256][1][9],
                    const ap_int<16> node_StreamingConv_4_biases[16][1][1],
                    const ap_int<8> node_StreamingConv_8_weights[512][1][1],
                    const ap_int<16> node_StreamingConv_8_biases[32][1][1],
                    const ap_int<8> node_StreamingConv_7_weights[256][2][9],
                    const ap_int<16> node_StreamingConv_7_biases[16][2][1],
                    const ap_int<8> node_StreamingConv_10_weights[512][2][9],
                    const ap_int<16> node_StreamingConv_10_biases[32][1][1],
                    const ap_int<8> node_StreamingConv_14_weights[1024][2][1],
                    const ap_int<16> node_StreamingConv_14_biases[32][2][1],
                    const ap_int<8> node_StreamingConv_13_weights[1024][2][9],
                    const ap_int<16> node_StreamingConv_13_biases[32][2][1],
                    const ap_int<8> node_StreamingConv_16_weights[1024][4][9],
                    const ap_int<16> node_StreamingConv_16_biases[16][4][1],
                    const ap_int<8> node_StreamingConv_20_weights[640][1][1],
                    const ap_int<16> node_StreamingConv_20_biases[10][1][1],
                    std::array<std::array<ap_int<8>, 1>, 1> out_data[10]);
int main(int argc, char **argv) {
  std::array<std::array<ap_int<8>, 3>, 4> in_data[256];
  const ap_int<8> node_StreamingConv_0_weights[48][1][9];
  const ap_int<16> node_StreamingConv_0_biases[16][1][1];
  const ap_int<8> node_StreamingConv_2_weights[256][1][9];
  const ap_int<16> node_StreamingConv_2_biases[16][1][1];
  const ap_int<8> node_StreamingConv_4_weights[256][1][9];
  const ap_int<16> node_StreamingConv_4_biases[16][1][1];
  const ap_int<8> node_StreamingConv_8_weights[512][1][1];
  const ap_int<16> node_StreamingConv_8_biases[32][1][1];
  const ap_int<8> node_StreamingConv_7_weights[256][2][9];
  const ap_int<16> node_StreamingConv_7_biases[16][2][1];
  const ap_int<8> node_StreamingConv_10_weights[512][2][9];
  const ap_int<16> node_StreamingConv_10_biases[32][1][1];
  const ap_int<8> node_StreamingConv_14_weights[1024][2][1];
  const ap_int<16> node_StreamingConv_14_biases[32][2][1];
  const ap_int<8> node_StreamingConv_13_weights[1024][2][9];
  const ap_int<16> node_StreamingConv_13_biases[32][2][1];
  const ap_int<8> node_StreamingConv_16_weights[1024][4][9];
  const ap_int<16> node_StreamingConv_16_biases[16][4][1];
  const ap_int<8> node_StreamingConv_20_weights[640][1][1];
  const ap_int<16> node_StreamingConv_20_biases[10][1][1];
  std::array<std::array<ap_int<8>, 1>, 1> out_data[10];
  resnet8(in_data, node_StreamingConv_0_weights, node_StreamingConv_0_biases,
          node_StreamingConv_2_weights, node_StreamingConv_2_biases,
          node_StreamingConv_4_weights, node_StreamingConv_4_biases,
          node_StreamingConv_8_weights, node_StreamingConv_8_biases,
          node_StreamingConv_7_weights, node_StreamingConv_7_biases,
          node_StreamingConv_10_weights, node_StreamingConv_10_biases,
          node_StreamingConv_14_weights, node_StreamingConv_14_biases,
          node_StreamingConv_13_weights, node_StreamingConv_13_biases,
          node_StreamingConv_16_weights, node_StreamingConv_16_biases,
          node_StreamingConv_20_weights, node_StreamingConv_20_biases,
          out_data);
  return 0;
}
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

extern void resnet20(std::array<std::array<ap_int<8>, 3>, 4> in_data[256],
                     const ap_int<8> node_StreamingConv_0_weights[24][2][9],
                     const ap_int<16> node_StreamingConv_0_biases[8][2][1],
                     const ap_int<8> node_StreamingConv_2_weights[64][4][9],
                     const ap_int<16> node_StreamingConv_2_biases[4][4][1],
                     const ap_int<8> node_StreamingConv_4_weights[256][1][9],
                     const ap_int<16> node_StreamingConv_4_biases[16][1][1],
                     const ap_int<8> node_StreamingConv_7_weights[128][2][9],
                     const ap_int<16> node_StreamingConv_7_biases[16][1][1],
                     const ap_int<8> node_StreamingConv_9_weights[128][2][9],
                     const ap_int<16> node_StreamingConv_9_biases[16][1][1],
                     const ap_int<8> node_StreamingConv_12_weights[64][4][9],
                     const ap_int<16> node_StreamingConv_12_biases[4][4][1],
                     const ap_int<8> node_StreamingConv_14_weights[256][1][9],
                     const ap_int<16> node_StreamingConv_14_biases[16][1][1],
                     const ap_int<8> node_StreamingConv_18_weights[256][2][1],
                     const ap_int<16> node_StreamingConv_18_biases[16][2][1],
                     const ap_int<8> node_StreamingConv_17_weights[512][1][9],
                     const ap_int<16> node_StreamingConv_17_biases[32][1][1],
                     const ap_int<8> node_StreamingConv_20_weights[512][2][9],
                     const ap_int<16> node_StreamingConv_20_biases[32][1][1],
                     const ap_int<8> node_StreamingConv_23_weights[512][2][9],
                     const ap_int<16> node_StreamingConv_23_biases[16][2][1],
                     const ap_int<8> node_StreamingConv_25_weights[256][4][9],
                     const ap_int<16> node_StreamingConv_25_biases[8][4][1],
                     const ap_int<8> node_StreamingConv_28_weights[256][4][9],
                     const ap_int<16> node_StreamingConv_28_biases[16][2][1],
                     const ap_int<8> node_StreamingConv_30_weights[256][4][9],
                     const ap_int<16> node_StreamingConv_30_biases[16][2][1],
                     const ap_int<8> node_StreamingConv_34_weights[2048][1][1],
                     const ap_int<16> node_StreamingConv_34_biases[64][1][1],
                     const ap_int<8> node_StreamingConv_33_weights[2048][1][9],
                     const ap_int<16> node_StreamingConv_33_biases[64][1][1],
                     const ap_int<8> node_StreamingConv_36_weights[1024][4][9],
                     const ap_int<16> node_StreamingConv_36_biases[32][2][1],
                     const ap_int<8> node_StreamingConv_39_weights[1024][4][9],
                     const ap_int<16> node_StreamingConv_39_biases[16][4][1],
                     const ap_int<8> node_StreamingConv_41_weights[1024][4][9],
                     const ap_int<16> node_StreamingConv_41_biases[32][2][1],
                     const ap_int<8> node_StreamingConv_44_weights[1024][4][9],
                     const ap_int<16> node_StreamingConv_44_biases[16][4][1],
                     const ap_int<8> node_StreamingConv_46_weights[2048][2][9],
                     const ap_int<16> node_StreamingConv_46_biases[64][1][1],
                     const ap_int<8> node_StreamingConv_50_weights[640][1][1],
                     const ap_int<16> node_StreamingConv_50_biases[10][1][1],
                     std::array<std::array<ap_int<8>, 10>, 1> out_data[1]);

int main(int argc, char** argv)
{
  std::array<std::array<ap_int<8>, 3>, 4> in_data[256];
  std::array<std::array<ap_int<8>, 10>, 1> out_data[1];
  const ap_int<8> node_StreamingConv_0_weights[24][2][9];
  const ap_int<16> node_StreamingConv_0_biases[8][2][1];
  const ap_int<8> node_StreamingConv_2_weights[64][4][9];
  const ap_int<16> node_StreamingConv_2_biases[4][4][1];
  const ap_int<8> node_StreamingConv_4_weights[256][1][9];
  const ap_int<16> node_StreamingConv_4_biases[16][1][1];
  const ap_int<8> node_StreamingConv_7_weights[128][2][9];
  const ap_int<16> node_StreamingConv_7_biases[16][1][1];
  const ap_int<8> node_StreamingConv_9_weights[128][2][9];
  const ap_int<16> node_StreamingConv_9_biases[16][1][1];
  const ap_int<8> node_StreamingConv_12_weights[64][4][9];
  const ap_int<16> node_StreamingConv_12_biases[4][4][1];
  const ap_int<8> node_StreamingConv_14_weights[256][1][9];
  const ap_int<16> node_StreamingConv_14_biases[16][1][1];
  const ap_int<8> node_StreamingConv_18_weights[256][2][1];
  const ap_int<16> node_StreamingConv_18_biases[16][2][1];
  const ap_int<8> node_StreamingConv_17_weights[512][1][9];
  const ap_int<16> node_StreamingConv_17_biases[32][1][1];
  const ap_int<8> node_StreamingConv_20_weights[512][2][9];
  const ap_int<16> node_StreamingConv_20_biases[32][1][1];
  const ap_int<8> node_StreamingConv_23_weights[512][2][9];
  const ap_int<16> node_StreamingConv_23_biases[16][2][1];
  const ap_int<8> node_StreamingConv_25_weights[256][4][9];
  const ap_int<16> node_StreamingConv_25_biases[8][4][1];
  const ap_int<8> node_StreamingConv_28_weights[256][4][9];
  const ap_int<16> node_StreamingConv_28_biases[16][2][1];
  const ap_int<8> node_StreamingConv_30_weights[256][4][9];
  const ap_int<16> node_StreamingConv_30_biases[16][2][1];
  const ap_int<8> node_StreamingConv_34_weights[2048][1][1];
  const ap_int<16> node_StreamingConv_34_biases[64][1][1];
  const ap_int<8> node_StreamingConv_33_weights[2048][1][9];
  const ap_int<16> node_StreamingConv_33_biases[64][1][1];
  const ap_int<8> node_StreamingConv_36_weights[1024][4][9];
  const ap_int<16> node_StreamingConv_36_biases[32][2][1];
  const ap_int<8> node_StreamingConv_39_weights[1024][4][9];
  const ap_int<16> node_StreamingConv_39_biases[16][4][1];
  const ap_int<8> node_StreamingConv_41_weights[1024][4][9];
  const ap_int<16> node_StreamingConv_41_biases[32][2][1];
  const ap_int<8> node_StreamingConv_44_weights[1024][4][9];
  const ap_int<16> node_StreamingConv_44_biases[16][4][1];
  const ap_int<8> node_StreamingConv_46_weights[2048][2][9];
  const ap_int<16> node_StreamingConv_46_biases[64][1][1];
  const ap_int<8> node_StreamingConv_50_weights[640][1][1];
  const ap_int<16> node_StreamingConv_50_biases[10][1][1];
  resnet20(in_data,
            node_StreamingConv_0_weights,
            node_StreamingConv_0_biases,
            node_StreamingConv_2_weights,
            node_StreamingConv_2_biases,
            node_StreamingConv_4_weights,
            node_StreamingConv_4_biases,
            node_StreamingConv_7_weights,
            node_StreamingConv_7_biases,
            node_StreamingConv_9_weights,
            node_StreamingConv_9_biases,
            node_StreamingConv_12_weights,
            node_StreamingConv_12_biases,
            node_StreamingConv_14_weights,
            node_StreamingConv_14_biases,
            node_StreamingConv_18_weights,
            node_StreamingConv_18_biases,
            node_StreamingConv_17_weights,
            node_StreamingConv_17_biases,
            node_StreamingConv_20_weights,
            node_StreamingConv_20_biases,
            node_StreamingConv_23_weights,
            node_StreamingConv_23_biases,
            node_StreamingConv_25_weights,
            node_StreamingConv_25_biases,
            node_StreamingConv_28_weights,
            node_StreamingConv_28_biases,
            node_StreamingConv_30_weights,
            node_StreamingConv_30_biases,
            node_StreamingConv_34_weights,
            node_StreamingConv_34_biases,
            node_StreamingConv_33_weights,
            node_StreamingConv_33_biases,
            node_StreamingConv_36_weights,
            node_StreamingConv_36_biases,
            node_StreamingConv_39_weights,
            node_StreamingConv_39_biases,
            node_StreamingConv_41_weights,
            node_StreamingConv_41_biases,
            node_StreamingConv_44_weights,
            node_StreamingConv_44_biases,
            node_StreamingConv_46_weights,
            node_StreamingConv_46_biases,
            node_StreamingConv_50_weights,
            node_StreamingConv_50_biases,
            out_data);
  return 0;
}
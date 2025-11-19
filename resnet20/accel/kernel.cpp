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
#include "StreamingDepthwiseConv.hpp"
#include "StreamingPad.hpp"
#include "StreamingGlobalAveragePool.hpp"
#include "StreamingConv.hpp"
#include "DequantQuant.hpp"
#include "TensorDuplicator.hpp"
#include "ReLU.hpp"
#include "StreamingWindowSelector.hpp"
#include "StreamToNHWC.hpp"
#include "StreamingMemory.hpp"
#include "StreamingAdd.hpp"
#include "NHWCToStream.hpp"
#include "BandwidthAdjust.hpp"
#include "utils/stream_utils.hpp"

void resnet20(std::array<std::array<ap_int<8>, 3>, 4> in_data[256],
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
              std::array<std::array<ap_int<8>, 10>, 1> out_data[1]) {
#pragma HLS TOP
#pragma HLS DATAFLOW disable_start_propagation

    hls::stream<std::array<ap_int<8>, 3>> Quant_45_out0_stream[4];
    #pragma HLS STREAM variable=Quant_45_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_45_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_45_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_45_out0_stream[3] depth=2
    hls::stream<std::array<ap_int<8>, 1>> Quant_45_out0_bwch_stream[4];
    #pragma HLS STREAM variable=Quant_45_out0_bwch_stream[0] depth=5
    #pragma HLS STREAM variable=Quant_45_out0_bwch_stream[1] depth=6
    #pragma HLS STREAM variable=Quant_45_out0_bwch_stream[2] depth=8
    #pragma HLS STREAM variable=Quant_45_out0_bwch_stream[3] depth=8
    hls::stream<std::array<ap_int<8>, 1>> Quant_45_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_45_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[0] depth=109
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[1] depth=109
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[2] depth=109
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[3] depth=109
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[4] depth=109
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[5] depth=109
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[6] depth=109
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[7] depth=109
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[8] depth=109
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[0] depth=195
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[1] depth=199
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[2] depth=190
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[3] depth=103
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[4] depth=102
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[5] depth=97
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[6] depth=10
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[7] depth=7
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_46_out0_stream[1];
    #pragma HLS STREAM variable=Quant_46_out0_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_47_out0_stream[1];
    #pragma HLS STREAM variable=Quant_47_out0_stream[0] depth=6
    hls::stream<std::array<ap_int<8>, 2>> Quant_48_out0_stream[1];
    #pragma HLS STREAM variable=Quant_48_out0_stream[0] depth=819
    hls::stream<std::array<ap_int<8>, 1>> Quant_47_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_47_out0_bwch_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_2_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[0] depth=810
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[1] depth=810
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[2] depth=810
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[3] depth=810
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[4] depth=810
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[5] depth=810
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[6] depth=810
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[7] depth=810
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[8] depth=810
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_2_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[0] depth=1027
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[1] depth=1044
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[2] depth=996
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[3] depth=532
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[4] depth=531
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[5] depth=500
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[6] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[7] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_2_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_49_out0_stream[1];
    #pragma HLS STREAM variable=Quant_49_out0_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_49_out0_bww_stream[4];
    #pragma HLS STREAM variable=Quant_49_out0_bww_stream[0] depth=6
    #pragma HLS STREAM variable=Quant_49_out0_bww_stream[1] depth=6
    #pragma HLS STREAM variable=Quant_49_out0_bww_stream[2] depth=6
    #pragma HLS STREAM variable=Quant_49_out0_bww_stream[3] depth=5
    hls::stream<std::array<ap_int<8>, 1>> Quant_49_out0_bwch_stream[4];
    #pragma HLS STREAM variable=Quant_49_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_49_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_49_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_49_out0_bwch_stream[3] depth=2
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_4_window_stream[18];
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[0] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[1] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[2] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[3] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[4] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[5] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[6] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[7] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[8] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[9] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[10] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[11] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[12] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[13] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[14] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[15] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[16] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[17] depth=152
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_4_window_stream_prepad[18];
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[0] depth=259
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[1] depth=275
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[2] depth=275
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[3] depth=275
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[4] depth=276
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[5] depth=228
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[6] depth=148
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[7] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[8] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[9] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[10] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[11] depth=116
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[12] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[13] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[14] depth=21
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[15] depth=21
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[16] depth=21
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream_prepad[17] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_4_streaming_linebuffer_buffer_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_4_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_4_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_4_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_4_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_4_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_4_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_4_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_4_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_4_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_4_streaming_linebuffer_buffer_stream[9] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_4_streaming_linebuffer_buffer_stream[10] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_4_streaming_linebuffer_buffer_stream[11] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_4_streaming_linebuffer_buffer_stream[12] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_4_streaming_linebuffer_buffer_stream[13] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_50_out0_stream[4];
    #pragma HLS STREAM variable=Quant_50_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_50_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_50_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_50_out0_stream[3] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_50_out0_bwch_stream[4];
    #pragma HLS STREAM variable=Quant_50_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_50_out0_bwch_stream[1] depth=10
    #pragma HLS STREAM variable=Quant_50_out0_bwch_stream[2] depth=10
    #pragma HLS STREAM variable=Quant_50_out0_bwch_stream[3] depth=10
    hls::stream<std::array<ap_int<8>, 2>> Quant_50_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_50_out0_bww_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_51_out0_stream[1];
    #pragma HLS STREAM variable=Quant_51_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_52_out0_stream[1];
    #pragma HLS STREAM variable=Quant_52_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_53_out0_stream[1];
    #pragma HLS STREAM variable=Quant_53_out0_stream[0] depth=595
    hls::stream<std::array<ap_int<8>, 2>> Quant_52_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_52_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_52_out0_bww_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_7_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[0] depth=143
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[1] depth=143
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[2] depth=143
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[3] depth=143
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[4] depth=143
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[5] depth=143
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[6] depth=143
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[7] depth=143
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[8] depth=143
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[9] depth=143
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[10] depth=143
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[11] depth=143
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_7_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[0] depth=259
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[1] depth=267
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[2] depth=268
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[3] depth=244
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[4] depth=140
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[5] depth=139
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[6] depth=139
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[7] depth=124
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[8] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[9] depth=12
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[10] depth=12
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[11] depth=5
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_7_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[8] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[9] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_54_out0_stream[2];
    #pragma HLS STREAM variable=Quant_54_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_54_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_54_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_54_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_54_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_9_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[0] depth=136
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[1] depth=136
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[2] depth=136
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[3] depth=136
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[4] depth=136
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[5] depth=136
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[6] depth=136
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[7] depth=136
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[8] depth=136
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[9] depth=136
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[10] depth=136
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream[11] depth=136
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_9_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream_prepad[0] depth=259
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream_prepad[1] depth=267
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream_prepad[2] depth=268
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream_prepad[3] depth=244
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream_prepad[4] depth=140
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream_prepad[5] depth=139
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream_prepad[6] depth=139
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream_prepad[7] depth=124
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream_prepad[8] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream_prepad[9] depth=12
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream_prepad[10] depth=13
    #pragma HLS STREAM variable=node_StreamingConv_9_window_stream_prepad[11] depth=5
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_9_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_9_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_9_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_9_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_9_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_9_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_9_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_9_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_9_streaming_linebuffer_buffer_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_9_streaming_linebuffer_buffer_stream[8] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_9_streaming_linebuffer_buffer_stream[9] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_55_out0_stream[2];
    #pragma HLS STREAM variable=Quant_55_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_55_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_55_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_55_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_55_out0_bwch_stream[1] depth=10
    hls::stream<std::array<ap_int<8>, 2>> Quant_55_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_55_out0_bww_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_56_out0_stream[1];
    #pragma HLS STREAM variable=Quant_56_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_57_out0_stream[1];
    #pragma HLS STREAM variable=Quant_57_out0_stream[0] depth=7
    hls::stream<std::array<ap_int<8>, 2>> Quant_58_out0_stream[1];
    #pragma HLS STREAM variable=Quant_58_out0_stream[0] depth=627
    hls::stream<std::array<ap_int<8>, 1>> Quant_57_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_57_out0_bwch_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_12_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream[0] depth=422
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream[1] depth=422
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream[2] depth=422
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream[3] depth=422
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream[4] depth=422
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream[5] depth=422
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream[6] depth=422
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream[7] depth=422
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream[8] depth=422
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_12_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream_prepad[0] depth=1027
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream_prepad[1] depth=1044
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream_prepad[2] depth=996
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream_prepad[3] depth=532
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream_prepad[4] depth=531
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream_prepad[5] depth=500
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream_prepad[6] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream_prepad[7] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_12_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_12_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_12_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_12_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_12_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_12_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_12_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_12_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_12_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_12_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_59_out0_stream[1];
    #pragma HLS STREAM variable=Quant_59_out0_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_59_out0_bww_stream[4];
    #pragma HLS STREAM variable=Quant_59_out0_bww_stream[0] depth=6
    #pragma HLS STREAM variable=Quant_59_out0_bww_stream[1] depth=6
    #pragma HLS STREAM variable=Quant_59_out0_bww_stream[2] depth=6
    #pragma HLS STREAM variable=Quant_59_out0_bww_stream[3] depth=5
    hls::stream<std::array<ap_int<8>, 1>> Quant_59_out0_bwch_stream[4];
    #pragma HLS STREAM variable=Quant_59_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_59_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_59_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_59_out0_bwch_stream[3] depth=2
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_14_window_stream[18];
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[0] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[1] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[2] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[3] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[4] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[5] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[6] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[7] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[8] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[9] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[10] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[11] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[12] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[13] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[14] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[15] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[16] depth=152
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[17] depth=152
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_14_window_stream_prepad[18];
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[0] depth=259
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[1] depth=275
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[2] depth=275
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[3] depth=275
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[4] depth=276
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[5] depth=228
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[6] depth=148
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[7] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[8] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[9] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[10] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[11] depth=116
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[12] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[13] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[14] depth=21
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[15] depth=21
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[16] depth=21
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream_prepad[17] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_14_streaming_linebuffer_buffer_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_14_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_14_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_14_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_14_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_14_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_14_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_14_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_14_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_14_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_14_streaming_linebuffer_buffer_stream[9] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_14_streaming_linebuffer_buffer_stream[10] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_14_streaming_linebuffer_buffer_stream[11] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_14_streaming_linebuffer_buffer_stream[12] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_14_streaming_linebuffer_buffer_stream[13] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_60_out0_stream[4];
    #pragma HLS STREAM variable=Quant_60_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_60_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_60_out0_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_60_out0_stream[3] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_60_out0_bwch_stream[4];
    #pragma HLS STREAM variable=Quant_60_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_60_out0_bwch_stream[1] depth=10
    #pragma HLS STREAM variable=Quant_60_out0_bwch_stream[2] depth=10
    #pragma HLS STREAM variable=Quant_60_out0_bwch_stream[3] depth=10
    hls::stream<std::array<ap_int<8>, 2>> Quant_60_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_60_out0_bww_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_61_out0_stream[1];
    #pragma HLS STREAM variable=Quant_61_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_62_out0_stream[1];
    #pragma HLS STREAM variable=Quant_62_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_63_out0_stream[1];
    #pragma HLS STREAM variable=Quant_63_out0_stream[0] depth=15
    hls::stream<std::array<ap_int<8>, 2>> Quant_62_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_62_out0_bww_stream[0] depth=10
    #pragma HLS STREAM variable=Quant_62_out0_bww_stream[1] depth=6
    hls::stream<std::array<ap_int<8>, 1>> Quant_63_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_63_out0_bwch_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 1>> Quant_62_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_62_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_62_out0_bwch_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_18_window_stream[1];
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[0] depth=142
    hls::stream<std::array<ap_int<8>, 2>> Quant_64_out0_stream[1];
    #pragma HLS STREAM variable=Quant_64_out0_stream[0] depth=482
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_17_window_stream[15];
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[0] depth=74
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[1] depth=74
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[2] depth=74
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[3] depth=74
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[4] depth=74
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[5] depth=74
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[6] depth=74
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[7] depth=74
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[8] depth=74
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[9] depth=74
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[10] depth=74
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[11] depth=74
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[12] depth=74
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[13] depth=74
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream[14] depth=74
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_17_window_stream_prepad[15];
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[0] depth=132
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[1] depth=140
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[2] depth=136
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[3] depth=133
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[4] depth=133
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[5] depth=117
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[6] depth=133
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[7] depth=133
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[8] depth=133
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[9] depth=133
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[10] depth=21
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[11] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[12] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[13] depth=6
    #pragma HLS STREAM variable=node_StreamingConv_17_window_stream_prepad[14] depth=6
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_17_streaming_linebuffer_buffer_stream[13];
    #pragma HLS STREAM variable=node_StreamingConv_17_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_17_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_17_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_17_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_17_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_17_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_17_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_17_streaming_linebuffer_buffer_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_17_streaming_linebuffer_buffer_stream[8] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_17_streaming_linebuffer_buffer_stream[9] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_17_streaming_linebuffer_buffer_stream[10] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_17_streaming_linebuffer_buffer_stream[11] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_17_streaming_linebuffer_buffer_stream[12] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_65_out0_stream[2];
    #pragma HLS STREAM variable=Quant_65_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_65_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_65_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_65_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_65_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_20_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[0] depth=156
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[1] depth=156
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[2] depth=156
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[3] depth=156
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[4] depth=156
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[5] depth=156
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[6] depth=156
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[7] depth=156
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[8] depth=156
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[9] depth=156
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[10] depth=156
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[11] depth=156
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_20_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[0] depth=259
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[1] depth=275
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[2] depth=276
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[3] depth=228
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[4] depth=148
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[5] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[6] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[7] depth=116
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[8] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[9] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[10] depth=21
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[11] depth=5
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_20_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[8] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[9] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_66_out0_stream[2];
    #pragma HLS STREAM variable=Quant_66_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_66_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_66_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_66_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_66_out0_bwch_stream[1] depth=18
    hls::stream<std::array<ap_int<8>, 2>> Quant_66_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_66_out0_bww_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_67_out0_stream[1];
    #pragma HLS STREAM variable=Quant_67_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_68_out0_stream[1];
    #pragma HLS STREAM variable=Quant_68_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_69_out0_stream[1];
    #pragma HLS STREAM variable=Quant_69_out0_stream[0] depth=643
    hls::stream<std::array<ap_int<8>, 2>> Quant_68_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_68_out0_bww_stream[0] depth=18
    #pragma HLS STREAM variable=Quant_68_out0_bww_stream[1] depth=10
    hls::stream<std::array<ap_int<8>, 1>> Quant_68_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_68_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_68_out0_bwch_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_23_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream[0] depth=302
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream[1] depth=302
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream[2] depth=302
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream[3] depth=302
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream[4] depth=302
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream[5] depth=302
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream[6] depth=302
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream[7] depth=302
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream[8] depth=302
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream[9] depth=302
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream[10] depth=302
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream[11] depth=302
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_23_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream_prepad[0] depth=515
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream_prepad[1] depth=547
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream_prepad[2] depth=548
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream_prepad[3] depth=452
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream_prepad[4] depth=292
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream_prepad[5] depth=291
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream_prepad[6] depth=291
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream_prepad[7] depth=228
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream_prepad[8] depth=68
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream_prepad[9] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream_prepad[10] depth=37
    #pragma HLS STREAM variable=node_StreamingConv_23_window_stream_prepad[11] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_23_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_23_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_23_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_23_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_23_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_23_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_23_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_23_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_23_streaming_linebuffer_buffer_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_23_streaming_linebuffer_buffer_stream[8] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_23_streaming_linebuffer_buffer_stream[9] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_70_out0_stream[2];
    #pragma HLS STREAM variable=Quant_70_out0_stream[0] depth=9
    #pragma HLS STREAM variable=Quant_70_out0_stream[1] depth=9
    hls::stream<std::array<ap_int<8>, 1>> Quant_70_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_70_out0_bwch_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_70_out0_bwch_stream[1] depth=35
    hls::stream<std::array<ap_int<8>, 1>> Quant_70_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_70_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_25_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream[0] depth=534
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream[1] depth=534
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream[2] depth=534
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream[3] depth=534
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream[4] depth=534
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream[5] depth=534
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream[6] depth=534
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream[7] depth=534
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream[8] depth=534
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_25_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream_prepad[0] depth=1027
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream_prepad[1] depth=1060
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream_prepad[2] depth=964
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream_prepad[3] depth=548
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream_prepad[4] depth=547
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream_prepad[5] depth=484
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream_prepad[6] depth=68
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream_prepad[7] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_25_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_25_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_25_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_25_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_25_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_25_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_25_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_25_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_25_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_25_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_71_out0_stream[1];
    #pragma HLS STREAM variable=Quant_71_out0_stream[0] depth=5
    hls::stream<std::array<ap_int<8>, 2>> Quant_71_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_71_out0_bwch_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_72_out0_stream[1];
    #pragma HLS STREAM variable=Quant_72_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_73_out0_stream[1];
    #pragma HLS STREAM variable=Quant_73_out0_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_74_out0_stream[1];
    #pragma HLS STREAM variable=Quant_74_out0_stream[0] depth=584
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_28_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[0] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[1] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[2] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[3] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[4] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[5] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[6] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[7] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[8] depth=272
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_28_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[0] depth=515
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[1] depth=532
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[2] depth=484
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[3] depth=276
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[4] depth=275
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[5] depth=244
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[6] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[7] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_28_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_75_out0_stream[1];
    #pragma HLS STREAM variable=Quant_75_out0_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_30_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream[0] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream[1] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream[2] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream[3] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream[4] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream[5] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream[6] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream[7] depth=272
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream[8] depth=272
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_30_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream_prepad[0] depth=515
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream_prepad[1] depth=532
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream_prepad[2] depth=484
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream_prepad[3] depth=276
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream_prepad[4] depth=275
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream_prepad[5] depth=244
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream_prepad[6] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream_prepad[7] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_30_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_30_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_30_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_30_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_30_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_30_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_30_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_30_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_30_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_76_out0_stream[1];
    #pragma HLS STREAM variable=Quant_76_out0_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_77_out0_stream[1];
    #pragma HLS STREAM variable=Quant_77_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_78_out0_stream[1];
    #pragma HLS STREAM variable=Quant_78_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_79_out0_stream[1];
    #pragma HLS STREAM variable=Quant_79_out0_stream[0] depth=4
    hls::stream<std::array<ap_int<8>, 2>> Quant_78_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_78_out0_bww_stream[0] depth=18
    #pragma HLS STREAM variable=Quant_78_out0_bww_stream[1] depth=10
    hls::stream<std::array<ap_int<8>, 2>> Quant_79_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_79_out0_bww_stream[0] depth=18
    #pragma HLS STREAM variable=Quant_79_out0_bww_stream[1] depth=10
    hls::stream<std::array<ap_int<8>, 1>> Quant_78_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_78_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_78_out0_bwch_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_79_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_79_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_79_out0_bwch_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_33_window_stream[15];
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[0] depth=82
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[1] depth=82
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[2] depth=82
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[3] depth=82
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[4] depth=82
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[5] depth=82
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[6] depth=82
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[7] depth=82
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[8] depth=82
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[9] depth=82
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[10] depth=82
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[11] depth=82
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[12] depth=82
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[13] depth=82
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream[14] depth=82
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_33_window_stream_prepad[15];
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[0] depth=132
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[1] depth=164
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[2] depth=165
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[3] depth=133
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[4] depth=133
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[5] depth=101
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[6] depth=133
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[7] depth=133
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[8] depth=133
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[9] depth=133
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[10] depth=37
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[11] depth=37
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[12] depth=37
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[13] depth=6
    #pragma HLS STREAM variable=node_StreamingConv_33_window_stream_prepad[14] depth=6
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_33_streaming_linebuffer_buffer_stream[13];
    #pragma HLS STREAM variable=node_StreamingConv_33_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_33_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_33_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_33_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_33_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_33_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_33_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_33_streaming_linebuffer_buffer_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_33_streaming_linebuffer_buffer_stream[8] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_33_streaming_linebuffer_buffer_stream[9] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_33_streaming_linebuffer_buffer_stream[10] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_33_streaming_linebuffer_buffer_stream[11] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_33_streaming_linebuffer_buffer_stream[12] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_34_window_stream[3];
    #pragma HLS STREAM variable=node_StreamingConv_34_window_stream[0] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_34_window_stream[1] depth=88
    #pragma HLS STREAM variable=node_StreamingConv_34_window_stream[2] depth=81
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_34_streaming_linebuffer_buffer_stream[1];
    #pragma HLS STREAM variable=node_StreamingConv_34_streaming_linebuffer_buffer_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_81_out0_stream[2];
    #pragma HLS STREAM variable=Quant_81_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_81_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_80_out0_stream[2];
    #pragma HLS STREAM variable=Quant_80_out0_stream[0] depth=514
    #pragma HLS STREAM variable=Quant_80_out0_stream[1] depth=514
    hls::stream<std::array<ap_int<8>, 2>> Quant_81_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_81_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_81_out0_bwch_stream[1] depth=34
    hls::stream<std::array<ap_int<8>, 2>> Quant_81_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_81_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_36_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream[0] depth=342
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream[1] depth=342
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream[2] depth=342
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream[3] depth=342
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream[4] depth=342
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream[5] depth=342
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream[6] depth=342
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream[7] depth=342
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream[8] depth=342
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_36_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream_prepad[0] depth=515
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream_prepad[1] depth=548
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream_prepad[2] depth=452
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream_prepad[3] depth=292
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream_prepad[4] depth=291
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream_prepad[5] depth=228
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream_prepad[6] depth=68
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream_prepad[7] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_36_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_36_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_36_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_36_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_36_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_36_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_36_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_36_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_36_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_36_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_82_out0_stream[1];
    #pragma HLS STREAM variable=Quant_82_out0_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_82_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_82_out0_bww_stream[0] depth=34
    #pragma HLS STREAM variable=Quant_82_out0_bww_stream[1] depth=18
    hls::stream<std::array<ap_int<8>, 1>> Quant_82_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_82_out0_bwch_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_82_out0_bwch_stream[1] depth=4
    hls::stream<std::array<ap_int<8>, 1>> Quant_83_out0_stream[2];
    #pragma HLS STREAM variable=Quant_83_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_83_out0_stream[1] depth=4
    hls::stream<std::array<ap_int<8>, 1>> Quant_84_out0_stream[2];
    #pragma HLS STREAM variable=Quant_84_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_84_out0_stream[1] depth=67
    hls::stream<std::array<ap_int<8>, 1>> Quant_85_out0_stream[2];
    #pragma HLS STREAM variable=Quant_85_out0_stream[0] depth=707
    #pragma HLS STREAM variable=Quant_85_out0_stream[1] depth=707
    hls::stream<std::array<ap_int<8>, 1>> Quant_84_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_84_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_39_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream[0] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream[1] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream[2] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream[3] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream[4] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream[5] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream[6] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream[7] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream[8] depth=662
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_39_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream_prepad[0] depth=1027
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream_prepad[1] depth=1092
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream_prepad[2] depth=900
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream_prepad[3] depth=580
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream_prepad[4] depth=579
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream_prepad[5] depth=452
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream_prepad[6] depth=132
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream_prepad[7] depth=68
    #pragma HLS STREAM variable=node_StreamingConv_39_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_39_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_39_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_39_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_39_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_39_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_39_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_39_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_39_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_39_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_86_out0_stream[1];
    #pragma HLS STREAM variable=Quant_86_out0_stream[0] depth=9
    hls::stream<std::array<ap_int<8>, 2>> Quant_86_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_86_out0_bwch_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_41_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream[0] depth=312
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream[1] depth=312
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream[2] depth=312
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream[3] depth=312
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream[4] depth=312
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream[5] depth=312
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream[6] depth=312
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream[7] depth=312
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream[8] depth=312
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_41_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream_prepad[0] depth=515
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream_prepad[1] depth=548
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream_prepad[2] depth=452
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream_prepad[3] depth=292
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream_prepad[4] depth=291
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream_prepad[5] depth=228
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream_prepad[6] depth=68
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream_prepad[7] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_41_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_41_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_41_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_41_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_41_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_41_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_41_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_41_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_41_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_41_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_87_out0_stream[1];
    #pragma HLS STREAM variable=Quant_87_out0_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_87_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_87_out0_bww_stream[0] depth=34
    #pragma HLS STREAM variable=Quant_87_out0_bww_stream[1] depth=18
    hls::stream<std::array<ap_int<8>, 1>> Quant_87_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_87_out0_bwch_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_87_out0_bwch_stream[1] depth=4
    hls::stream<std::array<ap_int<8>, 1>> Quant_88_out0_stream[2];
    #pragma HLS STREAM variable=Quant_88_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_88_out0_stream[1] depth=4
    hls::stream<std::array<ap_int<8>, 1>> Quant_89_out0_stream[2];
    #pragma HLS STREAM variable=Quant_89_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_89_out0_stream[1] depth=67
    hls::stream<std::array<ap_int<8>, 1>> Quant_90_out0_stream[2];
    #pragma HLS STREAM variable=Quant_90_out0_stream[0] depth=771
    #pragma HLS STREAM variable=Quant_90_out0_stream[1] depth=771
    hls::stream<std::array<ap_int<8>, 1>> Quant_89_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_89_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_44_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream[0] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream[1] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream[2] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream[3] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream[4] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream[5] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream[6] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream[7] depth=662
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream[8] depth=662
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_44_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream_prepad[0] depth=1027
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream_prepad[1] depth=1092
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream_prepad[2] depth=900
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream_prepad[3] depth=580
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream_prepad[4] depth=579
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream_prepad[5] depth=452
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream_prepad[6] depth=132
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream_prepad[7] depth=68
    #pragma HLS STREAM variable=node_StreamingConv_44_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_44_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_44_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_44_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_44_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_44_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_44_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_44_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_44_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_44_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_91_out0_stream[1];
    #pragma HLS STREAM variable=Quant_91_out0_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_91_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_91_out0_bww_stream[0] depth=18
    #pragma HLS STREAM variable=Quant_91_out0_bww_stream[1] depth=10
    hls::stream<std::array<ap_int<8>, 2>> Quant_91_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_91_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_91_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_46_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream[0] depth=191
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream[1] depth=191
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream[2] depth=191
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream[3] depth=191
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream[4] depth=191
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream[5] depth=191
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream[6] depth=191
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream[7] depth=191
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream[8] depth=191
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream[9] depth=191
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream[10] depth=191
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream[11] depth=191
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_46_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream_prepad[0] depth=259
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream_prepad[1] depth=291
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream_prepad[2] depth=292
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream_prepad[3] depth=196
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream_prepad[4] depth=164
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream_prepad[5] depth=163
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream_prepad[6] depth=163
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream_prepad[7] depth=100
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream_prepad[8] depth=68
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream_prepad[9] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream_prepad[10] depth=37
    #pragma HLS STREAM variable=node_StreamingConv_46_window_stream_prepad[11] depth=5
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_46_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_46_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_46_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_46_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_46_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_46_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_46_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_46_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_46_streaming_linebuffer_buffer_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_46_streaming_linebuffer_buffer_stream[8] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_46_streaming_linebuffer_buffer_stream[9] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_92_out0_stream[2];
    #pragma HLS STREAM variable=Quant_92_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_92_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_93_out0_stream[2];
    #pragma HLS STREAM variable=Quant_93_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_93_out0_stream[1] depth=4
    hls::stream<std::array<ap_int<8>, 32>> Quant_93_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_93_out0_bwch_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_93_out0_bwch_stream[1] depth=4
    hls::stream<std::array<ap_int<8>, 32>> Quant_93_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_93_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 32>> Quant_94_out0_stream[1];
    #pragma HLS STREAM variable=Quant_94_out0_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 1>> Quant_94_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_94_out0_bwch_stream[0] depth=58
    hls::stream<std::array<ap_int<8>, 1>> Quant_95_out0_stream[1];
    #pragma HLS STREAM variable=Quant_95_out0_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 10>> Quant_95_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_95_out0_bwch_stream[0] depth=2 
  mm2s<ap_int<8>, 3, 4, 256>(in_data, Quant_45_out0_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 3>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 1>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  32,                           // IN_HEIGHT
                                  32,                           // IN_WIDTH
                                  3,                            // IN_CH
                                  4,                            // IN_W_PAR
                                  4,                            // OUT_W_PAR
                                  3,                            // IN_CH_PAR
                                  1                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_NHWCToStream_0_node_StreamingConv_0;
  BandwidthAdjustDecreaseChannels_NHWCToStream_0_node_StreamingConv_0.run<1>(
      Quant_45_out0_stream, Quant_45_out0_bwch_stream);
  BandwidthAdjustDecreaseStreams<std::array<ap_int<8>, 1>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 1>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 32,                           // IN_HEIGHT
                                 32,                           // IN_WIDTH
                                 3,                            // IN_CH
                                 4,                            // IN_W_PAR
                                 1,                            // OUT_W_PAR
                                 1,                            // IN_CH_PAR
                                 1                             // OUT_CH_PAR
                                 >
      BandwidthAdjustDecreaseStreams_NHWCToStream_0_node_StreamingConv_0;
  BandwidthAdjustDecreaseStreams_NHWCToStream_0_node_StreamingConv_0.run<2>(
      Quant_45_out0_bwch_stream, Quant_45_out0_bww_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          3,                        // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_0_streaming_linebuffer_pixel_0;
  node_StreamingConv_0_streaming_linebuffer_pixel_0.run<3>(
      Quant_45_out0_bww_stream[0], node_StreamingConv_0_window_stream_prepad[8],
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          3,                        // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_0_streaming_linebuffer_pixel_1;
  node_StreamingConv_0_streaming_linebuffer_pixel_1.run<4>(
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_0_window_stream_prepad[7],
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          3,                        // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_0_streaming_linebuffer_pixel_2;
  node_StreamingConv_0_streaming_linebuffer_pixel_2.run<5>(
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_0_window_stream_prepad[6],
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          3,                        // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_0_streaming_linebuffer_pixel_3;
  node_StreamingConv_0_streaming_linebuffer_pixel_3.run<6>(
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_0_window_stream_prepad[5],
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          3,                        // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_0_streaming_linebuffer_pixel_4;
  node_StreamingConv_0_streaming_linebuffer_pixel_4.run<7>(
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_0_window_stream_prepad[4],
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          3,                        // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_0_streaming_linebuffer_pixel_5;
  node_StreamingConv_0_streaming_linebuffer_pixel_5.run<8>(
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_0_window_stream_prepad[3],
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          3,                        // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_0_streaming_linebuffer_pixel_6;
  node_StreamingConv_0_streaming_linebuffer_pixel_6.run<9>(
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_0_window_stream_prepad[2],
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          3,                        // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_0_streaming_linebuffer_pixel_7;
  node_StreamingConv_0_streaming_linebuffer_pixel_7.run<10>(
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_0_window_stream_prepad[1],
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          3,                        // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_0_streaming_linebuffer_pixel_8;
  node_StreamingConv_0_streaming_linebuffer_pixel_8.run<11>(
      node_StreamingConv_0_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_0_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 1>, // TWord
               32,                       // IN_HEIGHT
               32,                       // IN_WIDTH
               3,                        // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               1,                        // W_PAR
               1                         // CH_PAR
               >
      node_StreamingConv_0_streaming_linebuffer_pad;
  node_StreamingConv_0_streaming_linebuffer_pad.run<12>(
      node_StreamingConv_0_window_stream_prepad,
      node_StreamingConv_0_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_weights dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_weights dim=       \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_biases dim=        \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_biases dim=        \
    2 complete
  StreamingConv<std::array<ap_int<8>, 1>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 2>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 2>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 2>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<22>,                                // TAcc
                ReLU<ap_int<22>>,                          // Activation
                DequantQuantPo2<6, ap_int<22>, ap_int<8>>, // Quantizer
                16,                                        // OUT_CH
                3,                                         // IN_CH
                32,                                        // OUT_HEIGHT
                32,                                        // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                1,                                         // IN_CH_PAR
                2,                                         // OUT_CH_PAR
                1                                          // W_PAR
                >
      node_StreamingConv_0;
  node_StreamingConv_0.run<13>(
      node_StreamingConv_0_window_stream, node_StreamingConv_0_weights,
      node_StreamingConv_0_biases, Quant_46_out0_stream);
  TensorDuplicator<std::array<ap_int<8>, 2>, // TWord
                   32,                       // IN_HEIGHT
                   32,                       // IN_WIDTH
                   16,                       // IN_CH
                   2,                        // CH_PAR
                   1                         // W_PAR
                   >
      TensorDuplicator_0;
  TensorDuplicator_0.run<14>(Quant_46_out0_stream, Quant_47_out0_stream,
                             Quant_48_out0_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 2>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 1>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  32,                           // IN_HEIGHT
                                  32,                           // IN_WIDTH
                                  16,                           // IN_CH
                                  1,                            // IN_W_PAR
                                  1,                            // OUT_W_PAR
                                  2,                            // IN_CH_PAR
                                  1                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_TensorDuplicator_0_node_StreamingConv_2;
  BandwidthAdjustDecreaseChannels_TensorDuplicator_0_node_StreamingConv_2
      .run<15>(Quant_47_out0_stream, Quant_47_out0_bwch_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_2_streaming_linebuffer_pixel_0;
  node_StreamingConv_2_streaming_linebuffer_pixel_0.run<16>(
      Quant_47_out0_bwch_stream[0],
      node_StreamingConv_2_window_stream_prepad[8],
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_2_streaming_linebuffer_pixel_1;
  node_StreamingConv_2_streaming_linebuffer_pixel_1.run<17>(
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_2_window_stream_prepad[7],
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_2_streaming_linebuffer_pixel_2;
  node_StreamingConv_2_streaming_linebuffer_pixel_2.run<18>(
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_2_window_stream_prepad[6],
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_2_streaming_linebuffer_pixel_3;
  node_StreamingConv_2_streaming_linebuffer_pixel_3.run<19>(
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_2_window_stream_prepad[5],
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_2_streaming_linebuffer_pixel_4;
  node_StreamingConv_2_streaming_linebuffer_pixel_4.run<20>(
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_2_window_stream_prepad[4],
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_2_streaming_linebuffer_pixel_5;
  node_StreamingConv_2_streaming_linebuffer_pixel_5.run<21>(
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_2_window_stream_prepad[3],
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_2_streaming_linebuffer_pixel_6;
  node_StreamingConv_2_streaming_linebuffer_pixel_6.run<22>(
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_2_window_stream_prepad[2],
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_2_streaming_linebuffer_pixel_7;
  node_StreamingConv_2_streaming_linebuffer_pixel_7.run<23>(
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_2_window_stream_prepad[1],
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_2_streaming_linebuffer_pixel_8;
  node_StreamingConv_2_streaming_linebuffer_pixel_8.run<24>(
      node_StreamingConv_2_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_2_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 1>, // TWord
               32,                       // IN_HEIGHT
               32,                       // IN_WIDTH
               16,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               1,                        // W_PAR
               1                         // CH_PAR
               >
      node_StreamingConv_2_streaming_linebuffer_pad;
  node_StreamingConv_2_streaming_linebuffer_pad.run<25>(
      node_StreamingConv_2_window_stream_prepad,
      node_StreamingConv_2_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_weights dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_weights dim=       \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_biases dim=        \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_biases dim=        \
    2 complete
  StreamingConv<std::array<ap_int<8>, 1>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 4>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 4>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 4>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<25>,                                // TAcc
                ReLU<ap_int<25>>,                          // Activation
                DequantQuantPo2<8, ap_int<25>, ap_int<8>>, // Quantizer
                16,                                        // OUT_CH
                16,                                        // IN_CH
                32,                                        // OUT_HEIGHT
                32,                                        // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                1,                                         // IN_CH_PAR
                4,                                         // OUT_CH_PAR
                1                                          // W_PAR
                >
      node_StreamingConv_2;
  node_StreamingConv_2.run<26>(
      node_StreamingConv_2_window_stream, node_StreamingConv_2_weights,
      node_StreamingConv_2_biases, Quant_49_out0_stream);
  BandwidthAdjustIncreaseStreams<std::array<ap_int<8>, 4>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 4>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 32,                           // IN_HEIGHT
                                 32,                           // IN_WIDTH
                                 16,                           // IN_CH
                                 1,                            // IN_W_PAR
                                 4,                            // OUT_W_PAR
                                 4,                            // IN_CH_PAR
                                 4                             // OUT_CH_PAR
                                 >
      BandwidthAdjustIncreaseStreams_node_StreamingConv_2_node_StreamingConv_4;
  BandwidthAdjustIncreaseStreams_node_StreamingConv_2_node_StreamingConv_4
      .run<27>(Quant_49_out0_stream, Quant_49_out0_bww_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 4>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 1>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  32,                           // IN_HEIGHT
                                  32,                           // IN_WIDTH
                                  16,                           // IN_CH
                                  4,                            // IN_W_PAR
                                  4,                            // OUT_W_PAR
                                  4,                            // IN_CH_PAR
                                  1                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_node_StreamingConv_2_node_StreamingConv_4;
  BandwidthAdjustDecreaseChannels_node_StreamingConv_2_node_StreamingConv_4
      .run<28>(Quant_49_out0_bww_stream, Quant_49_out0_bwch_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          5,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_0;
  node_StreamingConv_4_streaming_linebuffer_pixel_0.run<29>(
      Quant_49_out0_bwch_stream[0],
      node_StreamingConv_4_window_stream_prepad[17],
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          4,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_1;
  node_StreamingConv_4_streaming_linebuffer_pixel_1.run<30>(
      Quant_49_out0_bwch_stream[3],
      node_StreamingConv_4_window_stream_prepad[16],
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          3,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_2;
  node_StreamingConv_4_streaming_linebuffer_pixel_2.run<31>(
      Quant_49_out0_bwch_stream[2],
      node_StreamingConv_4_window_stream_prepad[15],
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_3;
  node_StreamingConv_4_streaming_linebuffer_pixel_3.run<32>(
      Quant_49_out0_bwch_stream[1],
      node_StreamingConv_4_window_stream_prepad[14],
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_4;
  node_StreamingConv_4_streaming_linebuffer_pixel_4.run<33>(
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_4_window_stream_prepad[13],
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_5;
  node_StreamingConv_4_streaming_linebuffer_pixel_5.run<34>(
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_4_window_stream_prepad[12],
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          3,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_8;
  node_StreamingConv_4_streaming_linebuffer_pixel_8.run<37>(
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_4_window_stream_prepad[9],
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[10]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_9;
  node_StreamingConv_4_streaming_linebuffer_pixel_9.run<38>(
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_4_window_stream_prepad[8],
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[11]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          5,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_6;
  node_StreamingConv_4_streaming_linebuffer_pixel_6.run<35>(
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_4_window_stream_prepad[11],
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          4,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_7;
  node_StreamingConv_4_streaming_linebuffer_pixel_7.run<36>(
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_4_window_stream_prepad[10],
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          3,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_14;
  node_StreamingConv_4_streaming_linebuffer_pixel_14.run<43>(
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[10],
      node_StreamingConv_4_window_stream_prepad[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_15;
  node_StreamingConv_4_streaming_linebuffer_pixel_15.run<44>(
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[11],
      node_StreamingConv_4_window_stream_prepad[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_10;
  node_StreamingConv_4_streaming_linebuffer_pixel_10.run<39>(
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_4_window_stream_prepad[7],
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[8]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_11;
  node_StreamingConv_4_streaming_linebuffer_pixel_11.run<40>(
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_4_window_stream_prepad[6],
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[9]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          5,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_12;
  node_StreamingConv_4_streaming_linebuffer_pixel_12.run<41>(
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[8],
      node_StreamingConv_4_window_stream_prepad[5],
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[12]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          4,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_13;
  node_StreamingConv_4_streaming_linebuffer_pixel_13.run<42>(
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[9],
      node_StreamingConv_4_window_stream_prepad[4],
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[13]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_16;
  node_StreamingConv_4_streaming_linebuffer_pixel_16.run<45>(
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[12],
      node_StreamingConv_4_window_stream_prepad[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_4_streaming_linebuffer_pixel_17;
  node_StreamingConv_4_streaming_linebuffer_pixel_17.run<46>(
      node_StreamingConv_4_streaming_linebuffer_buffer_stream[13],
      node_StreamingConv_4_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 1>, // TWord
               32,                       // IN_HEIGHT
               32,                       // IN_WIDTH
               16,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               4,                        // W_PAR
               1                         // CH_PAR
               >
      node_StreamingConv_4_streaming_linebuffer_pad;
  node_StreamingConv_4_streaming_linebuffer_pad.run<47>(
      node_StreamingConv_4_window_stream_prepad,
      node_StreamingConv_4_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_weights dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_weights dim=       \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_biases dim=        \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_biases dim=        \
    2 complete
  StreamingConv<std::array<ap_int<8>, 1>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 1>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 1>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 1>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<25>,                                // TAcc
                DequantQuantEqual<ap_int<25>>,             // Activation
                DequantQuantPo2<8, ap_int<25>, ap_int<8>>, // Quantizer
                16,                                        // OUT_CH
                16,                                        // IN_CH
                32,                                        // OUT_HEIGHT
                32,                                        // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                1,                                         // IN_CH_PAR
                1,                                         // OUT_CH_PAR
                4                                          // W_PAR
                >
      node_StreamingConv_4;
  node_StreamingConv_4.run<48>(
      node_StreamingConv_4_window_stream, node_StreamingConv_4_weights,
      node_StreamingConv_4_biases, Quant_50_out0_stream);
  BandwidthAdjustIncreaseChannels<std::array<ap_int<8>, 1>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 2>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  32,                           // IN_HEIGHT
                                  32,                           // IN_WIDTH
                                  16,                           // IN_CH
                                  4,                            // IN_W_PAR
                                  4,                            // OUT_W_PAR
                                  1,                            // IN_CH_PAR
                                  2                             // OUT_CH_PAR
                                  >
      BandwidthAdjustIncreaseChannels_node_StreamingConv_4_node_StreamingAdd_5;
  BandwidthAdjustIncreaseChannels_node_StreamingConv_4_node_StreamingAdd_5
      .run<49>(Quant_50_out0_stream, Quant_50_out0_bwch_stream);
  BandwidthAdjustDecreaseStreams<std::array<ap_int<8>, 2>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 2>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 32,                           // IN_HEIGHT
                                 32,                           // IN_WIDTH
                                 16,                           // IN_CH
                                 4,                            // IN_W_PAR
                                 1,                            // OUT_W_PAR
                                 2,                            // IN_CH_PAR
                                 2                             // OUT_CH_PAR
                                 >
      BandwidthAdjustDecreaseStreams_node_StreamingConv_4_node_StreamingAdd_5;
  BandwidthAdjustDecreaseStreams_node_StreamingConv_4_node_StreamingAdd_5
      .run<50>(Quant_50_out0_bwch_stream, Quant_50_out0_bww_stream);
  StreamingAdd<std::array<ap_int<8>, 2>,                 // TInputWord
               ap_int<8>,                                // TInput
               std::array<ap_int<8>, 2>,                 // TOutputWord
               ap_int<8>,                                // TOutput
               ap_int<9>,                                // TAcc
               ReLU<ap_int<9>>,                          // Activation
               DequantQuantPo2<0, ap_int<9>, ap_int<8>>, // Quantizer
               32,                                       // IN_HEIGHT
               32,                                       // IN_WIDTH
               16,                                       // IN_CH
               1,                                        // W_PAR
               2                                         // CH_PAR
               >
      node_StreamingAdd_5;
  node_StreamingAdd_5.run<51>(Quant_50_out0_bww_stream, Quant_48_out0_stream,
                              Quant_51_out0_stream);
  TensorDuplicator<std::array<ap_int<8>, 2>, // TWord
                   32,                       // IN_HEIGHT
                   32,                       // IN_WIDTH
                   16,                       // IN_CH
                   2,                        // CH_PAR
                   1                         // W_PAR
                   >
      TensorDuplicator_1;
  TensorDuplicator_1.run<52>(Quant_51_out0_stream, Quant_52_out0_stream,
                             Quant_53_out0_stream);
  BandwidthAdjustIncreaseStreams<std::array<ap_int<8>, 2>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 2>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 32,                           // IN_HEIGHT
                                 32,                           // IN_WIDTH
                                 16,                           // IN_CH
                                 1,                            // IN_W_PAR
                                 2,                            // OUT_W_PAR
                                 2,                            // IN_CH_PAR
                                 2                             // OUT_CH_PAR
                                 >
      BandwidthAdjustIncreaseStreams_TensorDuplicator_1_node_StreamingConv_7;
  BandwidthAdjustIncreaseStreams_TensorDuplicator_1_node_StreamingConv_7
      .run<53>(Quant_52_out0_stream, Quant_52_out0_bww_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_7_streaming_linebuffer_pixel_0;
  node_StreamingConv_7_streaming_linebuffer_pixel_0.run<54>(
      Quant_52_out0_bww_stream[0],
      node_StreamingConv_7_window_stream_prepad[11],
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_7_streaming_linebuffer_pixel_1;
  node_StreamingConv_7_streaming_linebuffer_pixel_1.run<55>(
      Quant_52_out0_bww_stream[1],
      node_StreamingConv_7_window_stream_prepad[10],
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_7_streaming_linebuffer_pixel_2;
  node_StreamingConv_7_streaming_linebuffer_pixel_2.run<56>(
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_7_window_stream_prepad[9],
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_7_streaming_linebuffer_pixel_3;
  node_StreamingConv_7_streaming_linebuffer_pixel_3.run<57>(
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_7_window_stream_prepad[8],
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_7_streaming_linebuffer_pixel_4;
  node_StreamingConv_7_streaming_linebuffer_pixel_4.run<58>(
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_7_window_stream_prepad[7],
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_7_streaming_linebuffer_pixel_5;
  node_StreamingConv_7_streaming_linebuffer_pixel_5.run<59>(
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_7_window_stream_prepad[6],
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_7_streaming_linebuffer_pixel_6;
  node_StreamingConv_7_streaming_linebuffer_pixel_6.run<60>(
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_7_window_stream_prepad[5],
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_7_streaming_linebuffer_pixel_7;
  node_StreamingConv_7_streaming_linebuffer_pixel_7.run<61>(
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_7_window_stream_prepad[4],
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_7_streaming_linebuffer_pixel_8;
  node_StreamingConv_7_streaming_linebuffer_pixel_8.run<62>(
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_7_window_stream_prepad[3],
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[8]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_7_streaming_linebuffer_pixel_9;
  node_StreamingConv_7_streaming_linebuffer_pixel_9.run<63>(
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_7_window_stream_prepad[2],
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[9]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_7_streaming_linebuffer_pixel_10;
  node_StreamingConv_7_streaming_linebuffer_pixel_10.run<64>(
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[8],
      node_StreamingConv_7_window_stream_prepad[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_7_streaming_linebuffer_pixel_11;
  node_StreamingConv_7_streaming_linebuffer_pixel_11.run<65>(
      node_StreamingConv_7_streaming_linebuffer_buffer_stream[9],
      node_StreamingConv_7_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 2>, // TWord
               32,                       // IN_HEIGHT
               32,                       // IN_WIDTH
               16,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               2,                        // W_PAR
               2                         // CH_PAR
               >
      node_StreamingConv_7_streaming_linebuffer_pad;
  node_StreamingConv_7_streaming_linebuffer_pad.run<66>(
      node_StreamingConv_7_window_stream_prepad,
      node_StreamingConv_7_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_weights dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_weights dim=       \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_biases dim=        \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_biases dim=        \
    2 complete
  StreamingConv<std::array<ap_int<8>, 2>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 2>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 1>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 1>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<25>,                                // TAcc
                ReLU<ap_int<25>>,                          // Activation
                DequantQuantPo2<8, ap_int<25>, ap_int<8>>, // Quantizer
                16,                                        // OUT_CH
                16,                                        // IN_CH
                32,                                        // OUT_HEIGHT
                32,                                        // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                2,                                         // IN_CH_PAR
                1,                                         // OUT_CH_PAR
                2                                          // W_PAR
                >
      node_StreamingConv_7;
  node_StreamingConv_7.run<67>(
      node_StreamingConv_7_window_stream, node_StreamingConv_7_weights,
      node_StreamingConv_7_biases, Quant_54_out0_stream);
  BandwidthAdjustIncreaseChannels<std::array<ap_int<8>, 1>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 2>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  32,                           // IN_HEIGHT
                                  32,                           // IN_WIDTH
                                  16,                           // IN_CH
                                  2,                            // IN_W_PAR
                                  2,                            // OUT_W_PAR
                                  1,                            // IN_CH_PAR
                                  2                             // OUT_CH_PAR
                                  >
      BandwidthAdjustIncreaseChannels_node_StreamingConv_7_node_StreamingConv_9;
  BandwidthAdjustIncreaseChannels_node_StreamingConv_7_node_StreamingConv_9
      .run<68>(Quant_54_out0_stream, Quant_54_out0_bwch_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_9_streaming_linebuffer_pixel_0;
  node_StreamingConv_9_streaming_linebuffer_pixel_0.run<69>(
      Quant_54_out0_bwch_stream[0],
      node_StreamingConv_9_window_stream_prepad[11],
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_9_streaming_linebuffer_pixel_1;
  node_StreamingConv_9_streaming_linebuffer_pixel_1.run<70>(
      Quant_54_out0_bwch_stream[1],
      node_StreamingConv_9_window_stream_prepad[10],
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_9_streaming_linebuffer_pixel_2;
  node_StreamingConv_9_streaming_linebuffer_pixel_2.run<71>(
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_9_window_stream_prepad[9],
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_9_streaming_linebuffer_pixel_3;
  node_StreamingConv_9_streaming_linebuffer_pixel_3.run<72>(
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_9_window_stream_prepad[8],
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_9_streaming_linebuffer_pixel_4;
  node_StreamingConv_9_streaming_linebuffer_pixel_4.run<73>(
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_9_window_stream_prepad[7],
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_9_streaming_linebuffer_pixel_5;
  node_StreamingConv_9_streaming_linebuffer_pixel_5.run<74>(
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_9_window_stream_prepad[6],
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_9_streaming_linebuffer_pixel_6;
  node_StreamingConv_9_streaming_linebuffer_pixel_6.run<75>(
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_9_window_stream_prepad[5],
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_9_streaming_linebuffer_pixel_7;
  node_StreamingConv_9_streaming_linebuffer_pixel_7.run<76>(
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_9_window_stream_prepad[4],
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_9_streaming_linebuffer_pixel_8;
  node_StreamingConv_9_streaming_linebuffer_pixel_8.run<77>(
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_9_window_stream_prepad[3],
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[8]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_9_streaming_linebuffer_pixel_9;
  node_StreamingConv_9_streaming_linebuffer_pixel_9.run<78>(
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_9_window_stream_prepad[2],
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[9]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_9_streaming_linebuffer_pixel_10;
  node_StreamingConv_9_streaming_linebuffer_pixel_10.run<79>(
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[8],
      node_StreamingConv_9_window_stream_prepad[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_9_streaming_linebuffer_pixel_11;
  node_StreamingConv_9_streaming_linebuffer_pixel_11.run<80>(
      node_StreamingConv_9_streaming_linebuffer_buffer_stream[9],
      node_StreamingConv_9_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 2>, // TWord
               32,                       // IN_HEIGHT
               32,                       // IN_WIDTH
               16,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               2,                        // W_PAR
               2                         // CH_PAR
               >
      node_StreamingConv_9_streaming_linebuffer_pad;
  node_StreamingConv_9_streaming_linebuffer_pad.run<81>(
      node_StreamingConv_9_window_stream_prepad,
      node_StreamingConv_9_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_9_weights dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_9_weights dim=       \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_9_biases dim=        \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_9_biases dim=        \
    2 complete
  StreamingConv<std::array<ap_int<8>, 2>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 2>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 1>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 1>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<25>,                                // TAcc
                DequantQuantEqual<ap_int<25>>,             // Activation
                DequantQuantPo2<7, ap_int<25>, ap_int<8>>, // Quantizer
                16,                                        // OUT_CH
                16,                                        // IN_CH
                32,                                        // OUT_HEIGHT
                32,                                        // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                2,                                         // IN_CH_PAR
                1,                                         // OUT_CH_PAR
                2                                          // W_PAR
                >
      node_StreamingConv_9;
  node_StreamingConv_9.run<82>(
      node_StreamingConv_9_window_stream, node_StreamingConv_9_weights,
      node_StreamingConv_9_biases, Quant_55_out0_stream);
  BandwidthAdjustIncreaseChannels<std::array<ap_int<8>, 1>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 2>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  32,                           // IN_HEIGHT
                                  32,                           // IN_WIDTH
                                  16,                           // IN_CH
                                  2,                            // IN_W_PAR
                                  2,                            // OUT_W_PAR
                                  1,                            // IN_CH_PAR
                                  2                             // OUT_CH_PAR
                                  >
      BandwidthAdjustIncreaseChannels_node_StreamingConv_9_node_StreamingAdd_10;
  BandwidthAdjustIncreaseChannels_node_StreamingConv_9_node_StreamingAdd_10
      .run<83>(Quant_55_out0_stream, Quant_55_out0_bwch_stream);
  BandwidthAdjustDecreaseStreams<std::array<ap_int<8>, 2>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 2>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 32,                           // IN_HEIGHT
                                 32,                           // IN_WIDTH
                                 16,                           // IN_CH
                                 2,                            // IN_W_PAR
                                 1,                            // OUT_W_PAR
                                 2,                            // IN_CH_PAR
                                 2                             // OUT_CH_PAR
                                 >
      BandwidthAdjustDecreaseStreams_node_StreamingConv_9_node_StreamingAdd_10;
  BandwidthAdjustDecreaseStreams_node_StreamingConv_9_node_StreamingAdd_10
      .run<84>(Quant_55_out0_bwch_stream, Quant_55_out0_bww_stream);
  StreamingAdd<std::array<ap_int<8>, 2>,                 // TInputWord
               ap_int<8>,                                // TInput
               std::array<ap_int<8>, 2>,                 // TOutputWord
               ap_int<8>,                                // TOutput
               ap_int<9>,                                // TAcc
               ReLU<ap_int<9>>,                          // Activation
               DequantQuantPo2<0, ap_int<9>, ap_int<8>>, // Quantizer
               32,                                       // IN_HEIGHT
               32,                                       // IN_WIDTH
               16,                                       // IN_CH
               1,                                        // W_PAR
               2                                         // CH_PAR
               >
      node_StreamingAdd_10;
  node_StreamingAdd_10.run<85>(Quant_55_out0_bww_stream, Quant_53_out0_stream,
                               Quant_56_out0_stream);
  TensorDuplicator<std::array<ap_int<8>, 2>, // TWord
                   32,                       // IN_HEIGHT
                   32,                       // IN_WIDTH
                   16,                       // IN_CH
                   2,                        // CH_PAR
                   1                         // W_PAR
                   >
      TensorDuplicator_2;
  TensorDuplicator_2.run<86>(Quant_56_out0_stream, Quant_57_out0_stream,
                             Quant_58_out0_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 2>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 1>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  32,                           // IN_HEIGHT
                                  32,                           // IN_WIDTH
                                  16,                           // IN_CH
                                  1,                            // IN_W_PAR
                                  1,                            // OUT_W_PAR
                                  2,                            // IN_CH_PAR
                                  1                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_TensorDuplicator_2_node_StreamingConv_12;
  BandwidthAdjustDecreaseChannels_TensorDuplicator_2_node_StreamingConv_12
      .run<87>(Quant_57_out0_stream, Quant_57_out0_bwch_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_12_streaming_linebuffer_pixel_0;
  node_StreamingConv_12_streaming_linebuffer_pixel_0.run<88>(
      Quant_57_out0_bwch_stream[0],
      node_StreamingConv_12_window_stream_prepad[8],
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_12_streaming_linebuffer_pixel_1;
  node_StreamingConv_12_streaming_linebuffer_pixel_1.run<89>(
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_12_window_stream_prepad[7],
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_12_streaming_linebuffer_pixel_2;
  node_StreamingConv_12_streaming_linebuffer_pixel_2.run<90>(
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_12_window_stream_prepad[6],
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_12_streaming_linebuffer_pixel_3;
  node_StreamingConv_12_streaming_linebuffer_pixel_3.run<91>(
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_12_window_stream_prepad[5],
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_12_streaming_linebuffer_pixel_4;
  node_StreamingConv_12_streaming_linebuffer_pixel_4.run<92>(
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_12_window_stream_prepad[4],
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_12_streaming_linebuffer_pixel_5;
  node_StreamingConv_12_streaming_linebuffer_pixel_5.run<93>(
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_12_window_stream_prepad[3],
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_12_streaming_linebuffer_pixel_6;
  node_StreamingConv_12_streaming_linebuffer_pixel_6.run<94>(
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_12_window_stream_prepad[2],
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_12_streaming_linebuffer_pixel_7;
  node_StreamingConv_12_streaming_linebuffer_pixel_7.run<95>(
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_12_window_stream_prepad[1],
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_12_streaming_linebuffer_pixel_8;
  node_StreamingConv_12_streaming_linebuffer_pixel_8.run<96>(
      node_StreamingConv_12_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_12_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 1>, // TWord
               32,                       // IN_HEIGHT
               32,                       // IN_WIDTH
               16,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               1,                        // W_PAR
               1                         // CH_PAR
               >
      node_StreamingConv_12_streaming_linebuffer_pad;
  node_StreamingConv_12_streaming_linebuffer_pad.run<97>(
      node_StreamingConv_12_window_stream_prepad,
      node_StreamingConv_12_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_12_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_12_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_12_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_12_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 1>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 4>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 4>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 4>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<25>,                                // TAcc
                ReLU<ap_int<25>>,                          // Activation
                DequantQuantPo2<8, ap_int<25>, ap_int<8>>, // Quantizer
                16,                                        // OUT_CH
                16,                                        // IN_CH
                32,                                        // OUT_HEIGHT
                32,                                        // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                1,                                         // IN_CH_PAR
                4,                                         // OUT_CH_PAR
                1                                          // W_PAR
                >
      node_StreamingConv_12;
  node_StreamingConv_12.run<98>(
      node_StreamingConv_12_window_stream, node_StreamingConv_12_weights,
      node_StreamingConv_12_biases, Quant_59_out0_stream);
  BandwidthAdjustIncreaseStreams<std::array<ap_int<8>, 4>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 4>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 32,                           // IN_HEIGHT
                                 32,                           // IN_WIDTH
                                 16,                           // IN_CH
                                 1,                            // IN_W_PAR
                                 4,                            // OUT_W_PAR
                                 4,                            // IN_CH_PAR
                                 4                             // OUT_CH_PAR
                                 >
      BandwidthAdjustIncreaseStreams_node_StreamingConv_12_node_StreamingConv_14;
  BandwidthAdjustIncreaseStreams_node_StreamingConv_12_node_StreamingConv_14
      .run<99>(Quant_59_out0_stream, Quant_59_out0_bww_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 4>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 1>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  32,                           // IN_HEIGHT
                                  32,                           // IN_WIDTH
                                  16,                           // IN_CH
                                  4,                            // IN_W_PAR
                                  4,                            // OUT_W_PAR
                                  4,                            // IN_CH_PAR
                                  1                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_node_StreamingConv_12_node_StreamingConv_14;
  BandwidthAdjustDecreaseChannels_node_StreamingConv_12_node_StreamingConv_14
      .run<100>(Quant_59_out0_bww_stream, Quant_59_out0_bwch_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          5,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_0;
  node_StreamingConv_14_streaming_linebuffer_pixel_0.run<101>(
      Quant_59_out0_bwch_stream[0],
      node_StreamingConv_14_window_stream_prepad[17],
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          4,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_1;
  node_StreamingConv_14_streaming_linebuffer_pixel_1.run<102>(
      Quant_59_out0_bwch_stream[3],
      node_StreamingConv_14_window_stream_prepad[16],
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          3,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_2;
  node_StreamingConv_14_streaming_linebuffer_pixel_2.run<103>(
      Quant_59_out0_bwch_stream[2],
      node_StreamingConv_14_window_stream_prepad[15],
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_3;
  node_StreamingConv_14_streaming_linebuffer_pixel_3.run<104>(
      Quant_59_out0_bwch_stream[1],
      node_StreamingConv_14_window_stream_prepad[14],
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_4;
  node_StreamingConv_14_streaming_linebuffer_pixel_4.run<105>(
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_14_window_stream_prepad[13],
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_5;
  node_StreamingConv_14_streaming_linebuffer_pixel_5.run<106>(
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_14_window_stream_prepad[12],
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          3,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_8;
  node_StreamingConv_14_streaming_linebuffer_pixel_8.run<109>(
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_14_window_stream_prepad[9],
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[10]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_9;
  node_StreamingConv_14_streaming_linebuffer_pixel_9.run<110>(
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_14_window_stream_prepad[8],
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[11]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          5,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_6;
  node_StreamingConv_14_streaming_linebuffer_pixel_6.run<107>(
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_14_window_stream_prepad[11],
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          4,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_7;
  node_StreamingConv_14_streaming_linebuffer_pixel_7.run<108>(
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_14_window_stream_prepad[10],
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          3,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_14;
  node_StreamingConv_14_streaming_linebuffer_pixel_14.run<115>(
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[10],
      node_StreamingConv_14_window_stream_prepad[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_15;
  node_StreamingConv_14_streaming_linebuffer_pixel_15.run<116>(
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[11],
      node_StreamingConv_14_window_stream_prepad[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_10;
  node_StreamingConv_14_streaming_linebuffer_pixel_10.run<111>(
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_14_window_stream_prepad[7],
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[8]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_11;
  node_StreamingConv_14_streaming_linebuffer_pixel_11.run<112>(
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_14_window_stream_prepad[6],
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[9]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          5,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_12;
  node_StreamingConv_14_streaming_linebuffer_pixel_12.run<113>(
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[8],
      node_StreamingConv_14_window_stream_prepad[5],
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[12]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          4,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_13;
  node_StreamingConv_14_streaming_linebuffer_pixel_13.run<114>(
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[9],
      node_StreamingConv_14_window_stream_prepad[4],
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[13]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_16;
  node_StreamingConv_14_streaming_linebuffer_pixel_16.run<117>(
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[12],
      node_StreamingConv_14_window_stream_prepad[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          4,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_14_streaming_linebuffer_pixel_17;
  node_StreamingConv_14_streaming_linebuffer_pixel_17.run<118>(
      node_StreamingConv_14_streaming_linebuffer_buffer_stream[13],
      node_StreamingConv_14_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 1>, // TWord
               32,                       // IN_HEIGHT
               32,                       // IN_WIDTH
               16,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               4,                        // W_PAR
               1                         // CH_PAR
               >
      node_StreamingConv_14_streaming_linebuffer_pad;
  node_StreamingConv_14_streaming_linebuffer_pad.run<119>(
      node_StreamingConv_14_window_stream_prepad,
      node_StreamingConv_14_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 1>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 1>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 1>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 1>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<25>,                                // TAcc
                DequantQuantEqual<ap_int<25>>,             // Activation
                DequantQuantPo2<7, ap_int<25>, ap_int<8>>, // Quantizer
                16,                                        // OUT_CH
                16,                                        // IN_CH
                32,                                        // OUT_HEIGHT
                32,                                        // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                1,                                         // IN_CH_PAR
                1,                                         // OUT_CH_PAR
                4                                          // W_PAR
                >
      node_StreamingConv_14;
  node_StreamingConv_14.run<120>(
      node_StreamingConv_14_window_stream, node_StreamingConv_14_weights,
      node_StreamingConv_14_biases, Quant_60_out0_stream);
  BandwidthAdjustIncreaseChannels<std::array<ap_int<8>, 1>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 2>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  32,                           // IN_HEIGHT
                                  32,                           // IN_WIDTH
                                  16,                           // IN_CH
                                  4,                            // IN_W_PAR
                                  4,                            // OUT_W_PAR
                                  1,                            // IN_CH_PAR
                                  2                             // OUT_CH_PAR
                                  >
      BandwidthAdjustIncreaseChannels_node_StreamingConv_14_node_StreamingAdd_15;
  BandwidthAdjustIncreaseChannels_node_StreamingConv_14_node_StreamingAdd_15
      .run<121>(Quant_60_out0_stream, Quant_60_out0_bwch_stream);
  BandwidthAdjustDecreaseStreams<std::array<ap_int<8>, 2>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 2>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 32,                           // IN_HEIGHT
                                 32,                           // IN_WIDTH
                                 16,                           // IN_CH
                                 4,                            // IN_W_PAR
                                 1,                            // OUT_W_PAR
                                 2,                            // IN_CH_PAR
                                 2                             // OUT_CH_PAR
                                 >
      BandwidthAdjustDecreaseStreams_node_StreamingConv_14_node_StreamingAdd_15;
  BandwidthAdjustDecreaseStreams_node_StreamingConv_14_node_StreamingAdd_15
      .run<122>(Quant_60_out0_bwch_stream, Quant_60_out0_bww_stream);
  StreamingAdd<std::array<ap_int<8>, 2>,                 // TInputWord
               ap_int<8>,                                // TInput
               std::array<ap_int<8>, 2>,                 // TOutputWord
               ap_int<8>,                                // TOutput
               ap_int<9>,                                // TAcc
               ReLU<ap_int<9>>,                          // Activation
               DequantQuantPo2<1, ap_int<9>, ap_int<8>>, // Quantizer
               32,                                       // IN_HEIGHT
               32,                                       // IN_WIDTH
               16,                                       // IN_CH
               1,                                        // W_PAR
               2                                         // CH_PAR
               >
      node_StreamingAdd_15;
  node_StreamingAdd_15.run<123>(Quant_60_out0_bww_stream, Quant_58_out0_stream,
                                Quant_61_out0_stream);
  TensorDuplicator<std::array<ap_int<8>, 2>, // TWord
                   32,                       // IN_HEIGHT
                   32,                       // IN_WIDTH
                   16,                       // IN_CH
                   2,                        // CH_PAR
                   1                         // W_PAR
                   >
      TensorDuplicator_3;
  TensorDuplicator_3.run<124>(Quant_61_out0_stream, Quant_62_out0_stream,
                              Quant_63_out0_stream);
  BandwidthAdjustIncreaseStreams<std::array<ap_int<8>, 2>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 2>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 32,                           // IN_HEIGHT
                                 32,                           // IN_WIDTH
                                 16,                           // IN_CH
                                 1,                            // IN_W_PAR
                                 2,                            // OUT_W_PAR
                                 2,                            // IN_CH_PAR
                                 2                             // OUT_CH_PAR
                                 >
      BandwidthAdjustIncreaseStreams_TensorDuplicator_3_node_StreamingConv_17;
  BandwidthAdjustIncreaseStreams_TensorDuplicator_3_node_StreamingConv_17
      .run<125>(Quant_62_out0_stream, Quant_62_out0_bww_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 2>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 1>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  32,                           // IN_HEIGHT
                                  32,                           // IN_WIDTH
                                  16,                           // IN_CH
                                  1,                            // IN_W_PAR
                                  1,                            // OUT_W_PAR
                                  2,                            // IN_CH_PAR
                                  1                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_TensorDuplicator_3_node_StreamingConv_18;
  BandwidthAdjustDecreaseChannels_TensorDuplicator_3_node_StreamingConv_18
      .run<126>(Quant_63_out0_stream, Quant_63_out0_bwch_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 2>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 1>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  32,                           // IN_HEIGHT
                                  32,                           // IN_WIDTH
                                  16,                           // IN_CH
                                  2,                            // IN_W_PAR
                                  2,                            // OUT_W_PAR
                                  2,                            // IN_CH_PAR
                                  1                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_TensorDuplicator_3_node_StreamingConv_17;
  BandwidthAdjustDecreaseChannels_TensorDuplicator_3_node_StreamingConv_17
      .run<127>(Quant_62_out0_bww_stream, Quant_62_out0_bwch_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          1,                        // FH
                          1,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          0,                        // PAD_T
                          0,                        // PAD_L
                          0,                        // PAD_B
                          0,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_18_streaming_linebuffer_pixel_0;
  node_StreamingConv_18_streaming_linebuffer_pixel_0.run<128>(
      Quant_63_out0_bwch_stream[0], node_StreamingConv_18_window_stream[0]);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_18_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_18_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_18_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_18_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 1>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 2>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 2>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 2>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<21>,                                // TAcc
                DequantQuantEqual<ap_int<21>>,             // Activation
                DequantQuantPo2<6, ap_int<21>, ap_int<8>>, // Quantizer
                32,                                        // OUT_CH
                16,                                        // IN_CH
                16,                                        // OUT_HEIGHT
                16,                                        // OUT_WIDTH
                1,                                         // GROUP
                1,                                         // FH
                1,                                         // FW
                2,                                         // STRIDE_H
                2,                                         // STRIDE_W
                1,                                         // IN_CH_PAR
                2,                                         // OUT_CH_PAR
                1                                          // W_PAR
                >
      node_StreamingConv_18;
  node_StreamingConv_18.run<129>(
      node_StreamingConv_18_window_stream, node_StreamingConv_18_weights,
      node_StreamingConv_18_biases, Quant_64_out0_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          4,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_0;
  node_StreamingConv_17_streaming_linebuffer_pixel_0.run<130>(
      Quant_62_out0_bwch_stream[1],
      node_StreamingConv_17_window_stream_prepad[14],
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_1;
  node_StreamingConv_17_streaming_linebuffer_pixel_1.run<131>(
      Quant_62_out0_bwch_stream[0],
      node_StreamingConv_17_window_stream_prepad[13],
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_2;
  node_StreamingConv_17_streaming_linebuffer_pixel_2.run<132>(
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_17_window_stream_prepad[12],
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_3;
  node_StreamingConv_17_streaming_linebuffer_pixel_3.run<133>(
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_17_window_stream_prepad[11],
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_4;
  node_StreamingConv_17_streaming_linebuffer_pixel_4.run<134>(
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_17_window_stream_prepad[10],
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_6;
  node_StreamingConv_17_streaming_linebuffer_pixel_6.run<136>(
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_17_window_stream_prepad[8],
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          4,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_5;
  node_StreamingConv_17_streaming_linebuffer_pixel_5.run<135>(
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_17_window_stream_prepad[9],
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_8;
  node_StreamingConv_17_streaming_linebuffer_pixel_8.run<138>(
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_17_window_stream_prepad[6],
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[9]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_7;
  node_StreamingConv_17_streaming_linebuffer_pixel_7.run<137>(
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_17_window_stream_prepad[7],
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_11;
  node_StreamingConv_17_streaming_linebuffer_pixel_11.run<141>(
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[9],
      node_StreamingConv_17_window_stream_prepad[3],
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[11]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_9;
  node_StreamingConv_17_streaming_linebuffer_pixel_9.run<139>(
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_17_window_stream_prepad[5],
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[8]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_13;
  node_StreamingConv_17_streaming_linebuffer_pixel_13.run<143>(
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[11],
      node_StreamingConv_17_window_stream_prepad[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          4,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_10;
  node_StreamingConv_17_streaming_linebuffer_pixel_10.run<140>(
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[8],
      node_StreamingConv_17_window_stream_prepad[4],
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[10]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_12;
  node_StreamingConv_17_streaming_linebuffer_pixel_12.run<142>(
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[10],
      node_StreamingConv_17_window_stream_prepad[2],
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[12]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          32,                       // IN_HEIGHT
                          32,                       // IN_WIDTH
                          16,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_17_streaming_linebuffer_pixel_14;
  node_StreamingConv_17_streaming_linebuffer_pixel_14.run<144>(
      node_StreamingConv_17_streaming_linebuffer_buffer_stream[12],
      node_StreamingConv_17_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 1>, // TWord
               32,                       // IN_HEIGHT
               32,                       // IN_WIDTH
               16,                       // IN_CH
               3,                        // FH
               3,                        // FW
               2,                        // STRIDE_H
               2,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               2,                        // W_PAR
               1                         // CH_PAR
               >
      node_StreamingConv_17_streaming_linebuffer_pad;
  node_StreamingConv_17_streaming_linebuffer_pad.run<145>(
      node_StreamingConv_17_window_stream_prepad,
      node_StreamingConv_17_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_17_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_17_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_17_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_17_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 1>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 1>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 1>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 1>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<25>,                                // TAcc
                ReLU<ap_int<25>>,                          // Activation
                DequantQuantPo2<9, ap_int<25>, ap_int<8>>, // Quantizer
                32,                                        // OUT_CH
                16,                                        // IN_CH
                16,                                        // OUT_HEIGHT
                16,                                        // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                2,                                         // STRIDE_H
                2,                                         // STRIDE_W
                1,                                         // IN_CH_PAR
                1,                                         // OUT_CH_PAR
                2                                          // W_PAR
                >
      node_StreamingConv_17;
  node_StreamingConv_17.run<146>(
      node_StreamingConv_17_window_stream, node_StreamingConv_17_weights,
      node_StreamingConv_17_biases, Quant_65_out0_stream);
  BandwidthAdjustIncreaseChannels<std::array<ap_int<8>, 1>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 2>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  16,                           // IN_HEIGHT
                                  16,                           // IN_WIDTH
                                  32,                           // IN_CH
                                  2,                            // IN_W_PAR
                                  2,                            // OUT_W_PAR
                                  1,                            // IN_CH_PAR
                                  2                             // OUT_CH_PAR
                                  >
      BandwidthAdjustIncreaseChannels_node_StreamingConv_17_node_StreamingConv_20;
  BandwidthAdjustIncreaseChannels_node_StreamingConv_17_node_StreamingConv_20
      .run<147>(Quant_65_out0_stream, Quant_65_out0_bwch_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_20_streaming_linebuffer_pixel_0;
  node_StreamingConv_20_streaming_linebuffer_pixel_0.run<148>(
      Quant_65_out0_bwch_stream[0],
      node_StreamingConv_20_window_stream_prepad[11],
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_20_streaming_linebuffer_pixel_1;
  node_StreamingConv_20_streaming_linebuffer_pixel_1.run<149>(
      Quant_65_out0_bwch_stream[1],
      node_StreamingConv_20_window_stream_prepad[10],
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_20_streaming_linebuffer_pixel_2;
  node_StreamingConv_20_streaming_linebuffer_pixel_2.run<150>(
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_20_window_stream_prepad[9],
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_20_streaming_linebuffer_pixel_3;
  node_StreamingConv_20_streaming_linebuffer_pixel_3.run<151>(
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_20_window_stream_prepad[8],
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_20_streaming_linebuffer_pixel_4;
  node_StreamingConv_20_streaming_linebuffer_pixel_4.run<152>(
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_20_window_stream_prepad[7],
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_20_streaming_linebuffer_pixel_5;
  node_StreamingConv_20_streaming_linebuffer_pixel_5.run<153>(
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_20_window_stream_prepad[6],
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_20_streaming_linebuffer_pixel_6;
  node_StreamingConv_20_streaming_linebuffer_pixel_6.run<154>(
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_20_window_stream_prepad[5],
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_20_streaming_linebuffer_pixel_7;
  node_StreamingConv_20_streaming_linebuffer_pixel_7.run<155>(
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_20_window_stream_prepad[4],
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_20_streaming_linebuffer_pixel_8;
  node_StreamingConv_20_streaming_linebuffer_pixel_8.run<156>(
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_20_window_stream_prepad[3],
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[8]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_20_streaming_linebuffer_pixel_9;
  node_StreamingConv_20_streaming_linebuffer_pixel_9.run<157>(
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_20_window_stream_prepad[2],
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[9]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_20_streaming_linebuffer_pixel_10;
  node_StreamingConv_20_streaming_linebuffer_pixel_10.run<158>(
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[8],
      node_StreamingConv_20_window_stream_prepad[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_20_streaming_linebuffer_pixel_11;
  node_StreamingConv_20_streaming_linebuffer_pixel_11.run<159>(
      node_StreamingConv_20_streaming_linebuffer_buffer_stream[9],
      node_StreamingConv_20_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 2>, // TWord
               16,                       // IN_HEIGHT
               16,                       // IN_WIDTH
               32,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               2,                        // W_PAR
               2                         // CH_PAR
               >
      node_StreamingConv_20_streaming_linebuffer_pad;
  node_StreamingConv_20_streaming_linebuffer_pad.run<160>(
      node_StreamingConv_20_window_stream_prepad,
      node_StreamingConv_20_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 2>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 2>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 1>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 1>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<26>,                                // TAcc
                DequantQuantEqual<ap_int<26>>,             // Activation
                DequantQuantPo2<7, ap_int<26>, ap_int<8>>, // Quantizer
                32,                                        // OUT_CH
                32,                                        // IN_CH
                16,                                        // OUT_HEIGHT
                16,                                        // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                2,                                         // IN_CH_PAR
                1,                                         // OUT_CH_PAR
                2                                          // W_PAR
                >
      node_StreamingConv_20;
  node_StreamingConv_20.run<161>(
      node_StreamingConv_20_window_stream, node_StreamingConv_20_weights,
      node_StreamingConv_20_biases, Quant_66_out0_stream);
  BandwidthAdjustIncreaseChannels<std::array<ap_int<8>, 1>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 2>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  16,                           // IN_HEIGHT
                                  16,                           // IN_WIDTH
                                  32,                           // IN_CH
                                  2,                            // IN_W_PAR
                                  2,                            // OUT_W_PAR
                                  1,                            // IN_CH_PAR
                                  2                             // OUT_CH_PAR
                                  >
      BandwidthAdjustIncreaseChannels_node_StreamingConv_20_node_StreamingAdd_21;
  BandwidthAdjustIncreaseChannels_node_StreamingConv_20_node_StreamingAdd_21
      .run<162>(Quant_66_out0_stream, Quant_66_out0_bwch_stream);
  BandwidthAdjustDecreaseStreams<std::array<ap_int<8>, 2>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 2>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 16,                           // IN_HEIGHT
                                 16,                           // IN_WIDTH
                                 32,                           // IN_CH
                                 2,                            // IN_W_PAR
                                 1,                            // OUT_W_PAR
                                 2,                            // IN_CH_PAR
                                 2                             // OUT_CH_PAR
                                 >
      BandwidthAdjustDecreaseStreams_node_StreamingConv_20_node_StreamingAdd_21;
  BandwidthAdjustDecreaseStreams_node_StreamingConv_20_node_StreamingAdd_21
      .run<163>(Quant_66_out0_bwch_stream, Quant_66_out0_bww_stream);
  StreamingAdd<std::array<ap_int<8>, 2>,                 // TInputWord
               ap_int<8>,                                // TInput
               std::array<ap_int<8>, 2>,                 // TOutputWord
               ap_int<8>,                                // TOutput
               ap_int<9>,                                // TAcc
               ReLU<ap_int<9>>,                          // Activation
               DequantQuantPo2<0, ap_int<9>, ap_int<8>>, // Quantizer
               16,                                       // IN_HEIGHT
               16,                                       // IN_WIDTH
               32,                                       // IN_CH
               1,                                        // W_PAR
               2                                         // CH_PAR
               >
      node_StreamingAdd_21;
  node_StreamingAdd_21.run<164>(Quant_66_out0_bww_stream, Quant_64_out0_stream,
                                Quant_67_out0_stream);
  TensorDuplicator<std::array<ap_int<8>, 2>, // TWord
                   16,                       // IN_HEIGHT
                   16,                       // IN_WIDTH
                   32,                       // IN_CH
                   2,                        // CH_PAR
                   1                         // W_PAR
                   >
      TensorDuplicator_4;
  TensorDuplicator_4.run<165>(Quant_67_out0_stream, Quant_68_out0_stream,
                              Quant_69_out0_stream);
  BandwidthAdjustIncreaseStreams<std::array<ap_int<8>, 2>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 2>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 16,                           // IN_HEIGHT
                                 16,                           // IN_WIDTH
                                 32,                           // IN_CH
                                 1,                            // IN_W_PAR
                                 2,                            // OUT_W_PAR
                                 2,                            // IN_CH_PAR
                                 2                             // OUT_CH_PAR
                                 >
      BandwidthAdjustIncreaseStreams_TensorDuplicator_4_node_StreamingConv_23;
  BandwidthAdjustIncreaseStreams_TensorDuplicator_4_node_StreamingConv_23
      .run<166>(Quant_68_out0_stream, Quant_68_out0_bww_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 2>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 1>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  16,                           // IN_HEIGHT
                                  16,                           // IN_WIDTH
                                  32,                           // IN_CH
                                  2,                            // IN_W_PAR
                                  2,                            // OUT_W_PAR
                                  2,                            // IN_CH_PAR
                                  1                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_TensorDuplicator_4_node_StreamingConv_23;
  BandwidthAdjustDecreaseChannels_TensorDuplicator_4_node_StreamingConv_23
      .run<167>(Quant_68_out0_bww_stream, Quant_68_out0_bwch_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_23_streaming_linebuffer_pixel_0;
  node_StreamingConv_23_streaming_linebuffer_pixel_0.run<168>(
      Quant_68_out0_bwch_stream[0],
      node_StreamingConv_23_window_stream_prepad[11],
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_23_streaming_linebuffer_pixel_1;
  node_StreamingConv_23_streaming_linebuffer_pixel_1.run<169>(
      Quant_68_out0_bwch_stream[1],
      node_StreamingConv_23_window_stream_prepad[10],
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_23_streaming_linebuffer_pixel_2;
  node_StreamingConv_23_streaming_linebuffer_pixel_2.run<170>(
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_23_window_stream_prepad[9],
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_23_streaming_linebuffer_pixel_3;
  node_StreamingConv_23_streaming_linebuffer_pixel_3.run<171>(
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_23_window_stream_prepad[8],
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_23_streaming_linebuffer_pixel_4;
  node_StreamingConv_23_streaming_linebuffer_pixel_4.run<172>(
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_23_window_stream_prepad[7],
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_23_streaming_linebuffer_pixel_5;
  node_StreamingConv_23_streaming_linebuffer_pixel_5.run<173>(
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_23_window_stream_prepad[6],
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_23_streaming_linebuffer_pixel_6;
  node_StreamingConv_23_streaming_linebuffer_pixel_6.run<174>(
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_23_window_stream_prepad[5],
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_23_streaming_linebuffer_pixel_7;
  node_StreamingConv_23_streaming_linebuffer_pixel_7.run<175>(
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_23_window_stream_prepad[4],
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_23_streaming_linebuffer_pixel_8;
  node_StreamingConv_23_streaming_linebuffer_pixel_8.run<176>(
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_23_window_stream_prepad[3],
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[8]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_23_streaming_linebuffer_pixel_9;
  node_StreamingConv_23_streaming_linebuffer_pixel_9.run<177>(
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_23_window_stream_prepad[2],
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[9]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_23_streaming_linebuffer_pixel_10;
  node_StreamingConv_23_streaming_linebuffer_pixel_10.run<178>(
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[8],
      node_StreamingConv_23_window_stream_prepad[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_23_streaming_linebuffer_pixel_11;
  node_StreamingConv_23_streaming_linebuffer_pixel_11.run<179>(
      node_StreamingConv_23_streaming_linebuffer_buffer_stream[9],
      node_StreamingConv_23_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 1>, // TWord
               16,                       // IN_HEIGHT
               16,                       // IN_WIDTH
               32,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               2,                        // W_PAR
               1                         // CH_PAR
               >
      node_StreamingConv_23_streaming_linebuffer_pad;
  node_StreamingConv_23_streaming_linebuffer_pad.run<180>(
      node_StreamingConv_23_window_stream_prepad,
      node_StreamingConv_23_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_23_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_23_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_23_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_23_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 1>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 2>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 2>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 2>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<26>,                                // TAcc
                ReLU<ap_int<26>>,                          // Activation
                DequantQuantPo2<9, ap_int<26>, ap_int<8>>, // Quantizer
                32,                                        // OUT_CH
                32,                                        // IN_CH
                16,                                        // OUT_HEIGHT
                16,                                        // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                1,                                         // IN_CH_PAR
                2,                                         // OUT_CH_PAR
                2                                          // W_PAR
                >
      node_StreamingConv_23;
  node_StreamingConv_23.run<181>(
      node_StreamingConv_23_window_stream, node_StreamingConv_23_weights,
      node_StreamingConv_23_biases, Quant_70_out0_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 2>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 1>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  16,                           // IN_HEIGHT
                                  16,                           // IN_WIDTH
                                  32,                           // IN_CH
                                  2,                            // IN_W_PAR
                                  2,                            // OUT_W_PAR
                                  2,                            // IN_CH_PAR
                                  1                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_node_StreamingConv_23_node_StreamingConv_25;
  BandwidthAdjustDecreaseChannels_node_StreamingConv_23_node_StreamingConv_25
      .run<182>(Quant_70_out0_stream, Quant_70_out0_bwch_stream);
  BandwidthAdjustDecreaseStreams<std::array<ap_int<8>, 1>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 1>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 16,                           // IN_HEIGHT
                                 16,                           // IN_WIDTH
                                 32,                           // IN_CH
                                 2,                            // IN_W_PAR
                                 1,                            // OUT_W_PAR
                                 1,                            // IN_CH_PAR
                                 1                             // OUT_CH_PAR
                                 >
      BandwidthAdjustDecreaseStreams_node_StreamingConv_23_node_StreamingConv_25;
  BandwidthAdjustDecreaseStreams_node_StreamingConv_23_node_StreamingConv_25
      .run<183>(Quant_70_out0_bwch_stream, Quant_70_out0_bww_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_25_streaming_linebuffer_pixel_0;
  node_StreamingConv_25_streaming_linebuffer_pixel_0.run<184>(
      Quant_70_out0_bww_stream[0],
      node_StreamingConv_25_window_stream_prepad[8],
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_25_streaming_linebuffer_pixel_1;
  node_StreamingConv_25_streaming_linebuffer_pixel_1.run<185>(
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_25_window_stream_prepad[7],
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_25_streaming_linebuffer_pixel_2;
  node_StreamingConv_25_streaming_linebuffer_pixel_2.run<186>(
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_25_window_stream_prepad[6],
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_25_streaming_linebuffer_pixel_3;
  node_StreamingConv_25_streaming_linebuffer_pixel_3.run<187>(
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_25_window_stream_prepad[5],
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_25_streaming_linebuffer_pixel_4;
  node_StreamingConv_25_streaming_linebuffer_pixel_4.run<188>(
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_25_window_stream_prepad[4],
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_25_streaming_linebuffer_pixel_5;
  node_StreamingConv_25_streaming_linebuffer_pixel_5.run<189>(
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_25_window_stream_prepad[3],
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_25_streaming_linebuffer_pixel_6;
  node_StreamingConv_25_streaming_linebuffer_pixel_6.run<190>(
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_25_window_stream_prepad[2],
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_25_streaming_linebuffer_pixel_7;
  node_StreamingConv_25_streaming_linebuffer_pixel_7.run<191>(
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_25_window_stream_prepad[1],
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_25_streaming_linebuffer_pixel_8;
  node_StreamingConv_25_streaming_linebuffer_pixel_8.run<192>(
      node_StreamingConv_25_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_25_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 1>, // TWord
               16,                       // IN_HEIGHT
               16,                       // IN_WIDTH
               32,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               1,                        // W_PAR
               1                         // CH_PAR
               >
      node_StreamingConv_25_streaming_linebuffer_pad;
  node_StreamingConv_25_streaming_linebuffer_pad.run<193>(
      node_StreamingConv_25_window_stream_prepad,
      node_StreamingConv_25_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 1>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 4>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 4>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 4>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<26>,                                // TAcc
                DequantQuantEqual<ap_int<26>>,             // Activation
                DequantQuantPo2<8, ap_int<26>, ap_int<8>>, // Quantizer
                32,                                        // OUT_CH
                32,                                        // IN_CH
                16,                                        // OUT_HEIGHT
                16,                                        // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                1,                                         // IN_CH_PAR
                4,                                         // OUT_CH_PAR
                1                                          // W_PAR
                >
      node_StreamingConv_25;
  node_StreamingConv_25.run<194>(
      node_StreamingConv_25_window_stream, node_StreamingConv_25_weights,
      node_StreamingConv_25_biases, Quant_71_out0_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 4>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 2>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  16,                           // IN_HEIGHT
                                  16,                           // IN_WIDTH
                                  32,                           // IN_CH
                                  1,                            // IN_W_PAR
                                  1,                            // OUT_W_PAR
                                  4,                            // IN_CH_PAR
                                  2                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_node_StreamingConv_25_node_StreamingAdd_26;
  BandwidthAdjustDecreaseChannels_node_StreamingConv_25_node_StreamingAdd_26
      .run<195>(Quant_71_out0_stream, Quant_71_out0_bwch_stream);
  StreamingAdd<std::array<ap_int<8>, 2>,                 // TInputWord
               ap_int<8>,                                // TInput
               std::array<ap_int<8>, 2>,                 // TOutputWord
               ap_int<8>,                                // TOutput
               ap_int<9>,                                // TAcc
               ReLU<ap_int<9>>,                          // Activation
               DequantQuantPo2<0, ap_int<9>, ap_int<8>>, // Quantizer
               16,                                       // IN_HEIGHT
               16,                                       // IN_WIDTH
               32,                                       // IN_CH
               1,                                        // W_PAR
               2                                         // CH_PAR
               >
      node_StreamingAdd_26;
  node_StreamingAdd_26.run<196>(Quant_71_out0_bwch_stream, Quant_69_out0_stream,
                                Quant_72_out0_stream);
  TensorDuplicator<std::array<ap_int<8>, 2>, // TWord
                   16,                       // IN_HEIGHT
                   16,                       // IN_WIDTH
                   32,                       // IN_CH
                   2,                        // CH_PAR
                   1                         // W_PAR
                   >
      TensorDuplicator_5;
  TensorDuplicator_5.run<197>(Quant_72_out0_stream, Quant_73_out0_stream,
                              Quant_74_out0_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_28_streaming_linebuffer_pixel_0;
  node_StreamingConv_28_streaming_linebuffer_pixel_0.run<198>(
      Quant_73_out0_stream[0], node_StreamingConv_28_window_stream_prepad[8],
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_28_streaming_linebuffer_pixel_1;
  node_StreamingConv_28_streaming_linebuffer_pixel_1.run<199>(
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_28_window_stream_prepad[7],
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_28_streaming_linebuffer_pixel_2;
  node_StreamingConv_28_streaming_linebuffer_pixel_2.run<200>(
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_28_window_stream_prepad[6],
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_28_streaming_linebuffer_pixel_3;
  node_StreamingConv_28_streaming_linebuffer_pixel_3.run<201>(
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_28_window_stream_prepad[5],
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_28_streaming_linebuffer_pixel_4;
  node_StreamingConv_28_streaming_linebuffer_pixel_4.run<202>(
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_28_window_stream_prepad[4],
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_28_streaming_linebuffer_pixel_5;
  node_StreamingConv_28_streaming_linebuffer_pixel_5.run<203>(
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_28_window_stream_prepad[3],
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_28_streaming_linebuffer_pixel_6;
  node_StreamingConv_28_streaming_linebuffer_pixel_6.run<204>(
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_28_window_stream_prepad[2],
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_28_streaming_linebuffer_pixel_7;
  node_StreamingConv_28_streaming_linebuffer_pixel_7.run<205>(
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_28_window_stream_prepad[1],
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_28_streaming_linebuffer_pixel_8;
  node_StreamingConv_28_streaming_linebuffer_pixel_8.run<206>(
      node_StreamingConv_28_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_28_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 2>, // TWord
               16,                       // IN_HEIGHT
               16,                       // IN_WIDTH
               32,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               1,                        // W_PAR
               2                         // CH_PAR
               >
      node_StreamingConv_28_streaming_linebuffer_pad;
  node_StreamingConv_28_streaming_linebuffer_pad.run<207>(
      node_StreamingConv_28_window_stream_prepad,
      node_StreamingConv_28_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_28_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_28_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_28_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_28_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 2>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 4>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 2>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 2>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<26>,                                // TAcc
                ReLU<ap_int<26>>,                          // Activation
                DequantQuantPo2<9, ap_int<26>, ap_int<8>>, // Quantizer
                32,                                        // OUT_CH
                32,                                        // IN_CH
                16,                                        // OUT_HEIGHT
                16,                                        // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                2,                                         // IN_CH_PAR
                2,                                         // OUT_CH_PAR
                1                                          // W_PAR
                >
      node_StreamingConv_28;
  node_StreamingConv_28.run<208>(
      node_StreamingConv_28_window_stream, node_StreamingConv_28_weights,
      node_StreamingConv_28_biases, Quant_75_out0_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_30_streaming_linebuffer_pixel_0;
  node_StreamingConv_30_streaming_linebuffer_pixel_0.run<209>(
      Quant_75_out0_stream[0], node_StreamingConv_30_window_stream_prepad[8],
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_30_streaming_linebuffer_pixel_1;
  node_StreamingConv_30_streaming_linebuffer_pixel_1.run<210>(
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_30_window_stream_prepad[7],
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_30_streaming_linebuffer_pixel_2;
  node_StreamingConv_30_streaming_linebuffer_pixel_2.run<211>(
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_30_window_stream_prepad[6],
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_30_streaming_linebuffer_pixel_3;
  node_StreamingConv_30_streaming_linebuffer_pixel_3.run<212>(
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_30_window_stream_prepad[5],
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_30_streaming_linebuffer_pixel_4;
  node_StreamingConv_30_streaming_linebuffer_pixel_4.run<213>(
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_30_window_stream_prepad[4],
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_30_streaming_linebuffer_pixel_5;
  node_StreamingConv_30_streaming_linebuffer_pixel_5.run<214>(
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_30_window_stream_prepad[3],
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_30_streaming_linebuffer_pixel_6;
  node_StreamingConv_30_streaming_linebuffer_pixel_6.run<215>(
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_30_window_stream_prepad[2],
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_30_streaming_linebuffer_pixel_7;
  node_StreamingConv_30_streaming_linebuffer_pixel_7.run<216>(
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_30_window_stream_prepad[1],
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_30_streaming_linebuffer_pixel_8;
  node_StreamingConv_30_streaming_linebuffer_pixel_8.run<217>(
      node_StreamingConv_30_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_30_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 2>, // TWord
               16,                       // IN_HEIGHT
               16,                       // IN_WIDTH
               32,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               1,                        // W_PAR
               2                         // CH_PAR
               >
      node_StreamingConv_30_streaming_linebuffer_pad;
  node_StreamingConv_30_streaming_linebuffer_pad.run<218>(
      node_StreamingConv_30_window_stream_prepad,
      node_StreamingConv_30_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_30_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_30_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_30_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_30_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 2>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 4>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 2>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 2>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<26>,                                // TAcc
                DequantQuantEqual<ap_int<26>>,             // Activation
                DequantQuantPo2<7, ap_int<26>, ap_int<8>>, // Quantizer
                32,                                        // OUT_CH
                32,                                        // IN_CH
                16,                                        // OUT_HEIGHT
                16,                                        // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                2,                                         // IN_CH_PAR
                2,                                         // OUT_CH_PAR
                1                                          // W_PAR
                >
      node_StreamingConv_30;
  node_StreamingConv_30.run<219>(
      node_StreamingConv_30_window_stream, node_StreamingConv_30_weights,
      node_StreamingConv_30_biases, Quant_76_out0_stream);
  StreamingAdd<std::array<ap_int<8>, 2>,                 // TInputWord
               ap_int<8>,                                // TInput
               std::array<ap_int<8>, 2>,                 // TOutputWord
               ap_int<8>,                                // TOutput
               ap_int<9>,                                // TAcc
               ReLU<ap_int<9>>,                          // Activation
               DequantQuantPo2<1, ap_int<9>, ap_int<8>>, // Quantizer
               16,                                       // IN_HEIGHT
               16,                                       // IN_WIDTH
               32,                                       // IN_CH
               1,                                        // W_PAR
               2                                         // CH_PAR
               >
      node_StreamingAdd_31;
  node_StreamingAdd_31.run<220>(Quant_76_out0_stream, Quant_74_out0_stream,
                                Quant_77_out0_stream);
  TensorDuplicator<std::array<ap_int<8>, 2>, // TWord
                   16,                       // IN_HEIGHT
                   16,                       // IN_WIDTH
                   32,                       // IN_CH
                   2,                        // CH_PAR
                   1                         // W_PAR
                   >
      TensorDuplicator_6;
  TensorDuplicator_6.run<221>(Quant_77_out0_stream, Quant_78_out0_stream,
                              Quant_79_out0_stream);
  BandwidthAdjustIncreaseStreams<std::array<ap_int<8>, 2>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 2>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 16,                           // IN_HEIGHT
                                 16,                           // IN_WIDTH
                                 32,                           // IN_CH
                                 1,                            // IN_W_PAR
                                 2,                            // OUT_W_PAR
                                 2,                            // IN_CH_PAR
                                 2                             // OUT_CH_PAR
                                 >
      BandwidthAdjustIncreaseStreams_TensorDuplicator_6_node_StreamingConv_33;
  BandwidthAdjustIncreaseStreams_TensorDuplicator_6_node_StreamingConv_33
      .run<222>(Quant_78_out0_stream, Quant_78_out0_bww_stream);
  BandwidthAdjustIncreaseStreams<std::array<ap_int<8>, 2>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 2>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 16,                           // IN_HEIGHT
                                 16,                           // IN_WIDTH
                                 32,                           // IN_CH
                                 1,                            // IN_W_PAR
                                 2,                            // OUT_W_PAR
                                 2,                            // IN_CH_PAR
                                 2                             // OUT_CH_PAR
                                 >
      BandwidthAdjustIncreaseStreams_TensorDuplicator_6_node_StreamingConv_34;
  BandwidthAdjustIncreaseStreams_TensorDuplicator_6_node_StreamingConv_34
      .run<223>(Quant_79_out0_stream, Quant_79_out0_bww_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 2>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 1>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  16,                           // IN_HEIGHT
                                  16,                           // IN_WIDTH
                                  32,                           // IN_CH
                                  2,                            // IN_W_PAR
                                  2,                            // OUT_W_PAR
                                  2,                            // IN_CH_PAR
                                  1                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_TensorDuplicator_6_node_StreamingConv_33;
  BandwidthAdjustDecreaseChannels_TensorDuplicator_6_node_StreamingConv_33
      .run<224>(Quant_78_out0_bww_stream, Quant_78_out0_bwch_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 2>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 1>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  16,                           // IN_HEIGHT
                                  16,                           // IN_WIDTH
                                  32,                           // IN_CH
                                  2,                            // IN_W_PAR
                                  2,                            // OUT_W_PAR
                                  2,                            // IN_CH_PAR
                                  1                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_TensorDuplicator_6_node_StreamingConv_34;
  BandwidthAdjustDecreaseChannels_TensorDuplicator_6_node_StreamingConv_34
      .run<225>(Quant_79_out0_bww_stream, Quant_79_out0_bwch_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          4,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_0;
  node_StreamingConv_33_streaming_linebuffer_pixel_0.run<226>(
      Quant_78_out0_bwch_stream[1],
      node_StreamingConv_33_window_stream_prepad[14],
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_1;
  node_StreamingConv_33_streaming_linebuffer_pixel_1.run<227>(
      Quant_78_out0_bwch_stream[0],
      node_StreamingConv_33_window_stream_prepad[13],
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          1,                        // FH
                          1,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          0,                        // PAD_T
                          0,                        // PAD_L
                          0,                        // PAD_B
                          0,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_34_streaming_linebuffer_pixel_0;
  node_StreamingConv_34_streaming_linebuffer_pixel_0.run<242>(
      Quant_79_out0_bwch_stream[0], node_StreamingConv_34_window_stream[2],
      node_StreamingConv_34_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          1,                        // FH
                          1,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          0,                        // PAD_T
                          0,                        // PAD_L
                          0,                        // PAD_B
                          0,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_34_streaming_linebuffer_pixel_1;
  node_StreamingConv_34_streaming_linebuffer_pixel_1.run<243>(
      Quant_79_out0_bwch_stream[1], node_StreamingConv_34_window_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_2;
  node_StreamingConv_33_streaming_linebuffer_pixel_2.run<228>(
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_33_window_stream_prepad[12],
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_3;
  node_StreamingConv_33_streaming_linebuffer_pixel_3.run<229>(
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_33_window_stream_prepad[11],
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          1,                        // FH
                          1,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          0,                        // PAD_T
                          0,                        // PAD_L
                          0,                        // PAD_B
                          0,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_34_streaming_linebuffer_pixel_2;
  node_StreamingConv_34_streaming_linebuffer_pixel_2.run<244>(
      node_StreamingConv_34_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_34_window_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_4;
  node_StreamingConv_33_streaming_linebuffer_pixel_4.run<230>(
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_33_window_stream_prepad[10],
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_6;
  node_StreamingConv_33_streaming_linebuffer_pixel_6.run<232>(
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_33_window_stream_prepad[8],
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[6]);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_34_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_34_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_34_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_34_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 1>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 1>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 1>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 1>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<22>,                                // TAcc
                DequantQuantEqual<ap_int<22>>,             // Activation
                DequantQuantPo2<7, ap_int<22>, ap_int<8>>, // Quantizer
                64,                                        // OUT_CH
                32,                                        // IN_CH
                8,                                         // OUT_HEIGHT
                8,                                         // OUT_WIDTH
                1,                                         // GROUP
                1,                                         // FH
                1,                                         // FW
                2,                                         // STRIDE_H
                2,                                         // STRIDE_W
                1,                                         // IN_CH_PAR
                1,                                         // OUT_CH_PAR
                2                                          // W_PAR
                >
      node_StreamingConv_34;
  node_StreamingConv_34.run<246>(
      node_StreamingConv_34_window_stream, node_StreamingConv_34_weights,
      node_StreamingConv_34_biases, Quant_80_out0_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          4,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_5;
  node_StreamingConv_33_streaming_linebuffer_pixel_5.run<231>(
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_33_window_stream_prepad[9],
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_8;
  node_StreamingConv_33_streaming_linebuffer_pixel_8.run<234>(
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_33_window_stream_prepad[6],
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[9]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_7;
  node_StreamingConv_33_streaming_linebuffer_pixel_7.run<233>(
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_33_window_stream_prepad[7],
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_11;
  node_StreamingConv_33_streaming_linebuffer_pixel_11.run<237>(
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[9],
      node_StreamingConv_33_window_stream_prepad[3],
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[11]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_9;
  node_StreamingConv_33_streaming_linebuffer_pixel_9.run<235>(
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_33_window_stream_prepad[5],
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[8]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_13;
  node_StreamingConv_33_streaming_linebuffer_pixel_13.run<239>(
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[11],
      node_StreamingConv_33_window_stream_prepad[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          4,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_10;
  node_StreamingConv_33_streaming_linebuffer_pixel_10.run<236>(
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[8],
      node_StreamingConv_33_window_stream_prepad[4],
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[10]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_12;
  node_StreamingConv_33_streaming_linebuffer_pixel_12.run<238>(
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[10],
      node_StreamingConv_33_window_stream_prepad[2],
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[12]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          16,                       // IN_HEIGHT
                          16,                       // IN_WIDTH
                          32,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          2,                        // STRIDE_H
                          2,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_33_streaming_linebuffer_pixel_14;
  node_StreamingConv_33_streaming_linebuffer_pixel_14.run<240>(
      node_StreamingConv_33_streaming_linebuffer_buffer_stream[12],
      node_StreamingConv_33_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 1>, // TWord
               16,                       // IN_HEIGHT
               16,                       // IN_WIDTH
               32,                       // IN_CH
               3,                        // FH
               3,                        // FW
               2,                        // STRIDE_H
               2,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               2,                        // W_PAR
               1                         // CH_PAR
               >
      node_StreamingConv_33_streaming_linebuffer_pad;
  node_StreamingConv_33_streaming_linebuffer_pad.run<241>(
      node_StreamingConv_33_window_stream_prepad,
      node_StreamingConv_33_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 1>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 1>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 1>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 1>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<26>,                                // TAcc
                ReLU<ap_int<26>>,                          // Activation
                DequantQuantPo2<8, ap_int<26>, ap_int<8>>, // Quantizer
                64,                                        // OUT_CH
                32,                                        // IN_CH
                8,                                         // OUT_HEIGHT
                8,                                         // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                2,                                         // STRIDE_H
                2,                                         // STRIDE_W
                1,                                         // IN_CH_PAR
                1,                                         // OUT_CH_PAR
                2                                          // W_PAR
                >
      node_StreamingConv_33;
  node_StreamingConv_33.run<245>(
      node_StreamingConv_33_window_stream, node_StreamingConv_33_weights,
      node_StreamingConv_33_biases, Quant_81_out0_stream);
  BandwidthAdjustIncreaseChannels<std::array<ap_int<8>, 1>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 2>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  8,                            // IN_HEIGHT
                                  8,                            // IN_WIDTH
                                  64,                           // IN_CH
                                  2,                            // IN_W_PAR
                                  2,                            // OUT_W_PAR
                                  1,                            // IN_CH_PAR
                                  2                             // OUT_CH_PAR
                                  >
      BandwidthAdjustIncreaseChannels_node_StreamingConv_33_node_StreamingConv_36;
  BandwidthAdjustIncreaseChannels_node_StreamingConv_33_node_StreamingConv_36
      .run<247>(Quant_81_out0_stream, Quant_81_out0_bwch_stream);
  BandwidthAdjustDecreaseStreams<std::array<ap_int<8>, 2>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 2>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 8,                            // IN_HEIGHT
                                 8,                            // IN_WIDTH
                                 64,                           // IN_CH
                                 2,                            // IN_W_PAR
                                 1,                            // OUT_W_PAR
                                 2,                            // IN_CH_PAR
                                 2                             // OUT_CH_PAR
                                 >
      BandwidthAdjustDecreaseStreams_node_StreamingConv_33_node_StreamingConv_36;
  BandwidthAdjustDecreaseStreams_node_StreamingConv_33_node_StreamingConv_36
      .run<248>(Quant_81_out0_bwch_stream, Quant_81_out0_bww_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_36_streaming_linebuffer_pixel_0;
  node_StreamingConv_36_streaming_linebuffer_pixel_0.run<249>(
      Quant_81_out0_bww_stream[0],
      node_StreamingConv_36_window_stream_prepad[8],
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_36_streaming_linebuffer_pixel_1;
  node_StreamingConv_36_streaming_linebuffer_pixel_1.run<250>(
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_36_window_stream_prepad[7],
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_36_streaming_linebuffer_pixel_2;
  node_StreamingConv_36_streaming_linebuffer_pixel_2.run<251>(
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_36_window_stream_prepad[6],
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_36_streaming_linebuffer_pixel_3;
  node_StreamingConv_36_streaming_linebuffer_pixel_3.run<252>(
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_36_window_stream_prepad[5],
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_36_streaming_linebuffer_pixel_4;
  node_StreamingConv_36_streaming_linebuffer_pixel_4.run<253>(
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_36_window_stream_prepad[4],
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_36_streaming_linebuffer_pixel_5;
  node_StreamingConv_36_streaming_linebuffer_pixel_5.run<254>(
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_36_window_stream_prepad[3],
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_36_streaming_linebuffer_pixel_6;
  node_StreamingConv_36_streaming_linebuffer_pixel_6.run<255>(
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_36_window_stream_prepad[2],
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_36_streaming_linebuffer_pixel_7;
  node_StreamingConv_36_streaming_linebuffer_pixel_7.run<256>(
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_36_window_stream_prepad[1],
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_36_streaming_linebuffer_pixel_8;
  node_StreamingConv_36_streaming_linebuffer_pixel_8.run<257>(
      node_StreamingConv_36_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_36_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 2>, // TWord
               8,                        // IN_HEIGHT
               8,                        // IN_WIDTH
               64,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               1,                        // W_PAR
               2                         // CH_PAR
               >
      node_StreamingConv_36_streaming_linebuffer_pad;
  node_StreamingConv_36_streaming_linebuffer_pad.run<258>(
      node_StreamingConv_36_window_stream_prepad,
      node_StreamingConv_36_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_36_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_36_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_36_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_36_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 2>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 4>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 2>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 2>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<27>,                                // TAcc
                DequantQuantEqual<ap_int<27>>,             // Activation
                DequantQuantPo2<8, ap_int<27>, ap_int<8>>, // Quantizer
                64,                                        // OUT_CH
                64,                                        // IN_CH
                8,                                         // OUT_HEIGHT
                8,                                         // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                2,                                         // IN_CH_PAR
                2,                                         // OUT_CH_PAR
                1                                          // W_PAR
                >
      node_StreamingConv_36;
  node_StreamingConv_36.run<259>(
      node_StreamingConv_36_window_stream, node_StreamingConv_36_weights,
      node_StreamingConv_36_biases, Quant_82_out0_stream);
  BandwidthAdjustIncreaseStreams<std::array<ap_int<8>, 2>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 2>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 8,                            // IN_HEIGHT
                                 8,                            // IN_WIDTH
                                 64,                           // IN_CH
                                 1,                            // IN_W_PAR
                                 2,                            // OUT_W_PAR
                                 2,                            // IN_CH_PAR
                                 2                             // OUT_CH_PAR
                                 >
      BandwidthAdjustIncreaseStreams_node_StreamingConv_36_node_StreamingAdd_37;
  BandwidthAdjustIncreaseStreams_node_StreamingConv_36_node_StreamingAdd_37
      .run<260>(Quant_82_out0_stream, Quant_82_out0_bww_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 2>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 1>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  8,                            // IN_HEIGHT
                                  8,                            // IN_WIDTH
                                  64,                           // IN_CH
                                  2,                            // IN_W_PAR
                                  2,                            // OUT_W_PAR
                                  2,                            // IN_CH_PAR
                                  1                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_node_StreamingConv_36_node_StreamingAdd_37;
  BandwidthAdjustDecreaseChannels_node_StreamingConv_36_node_StreamingAdd_37
      .run<261>(Quant_82_out0_bww_stream, Quant_82_out0_bwch_stream);
  StreamingAdd<std::array<ap_int<8>, 1>,                 // TInputWord
               ap_int<8>,                                // TInput
               std::array<ap_int<8>, 1>,                 // TOutputWord
               ap_int<8>,                                // TOutput
               ap_int<9>,                                // TAcc
               ReLU<ap_int<9>>,                          // Activation
               DequantQuantPo2<0, ap_int<9>, ap_int<8>>, // Quantizer
               8,                                        // IN_HEIGHT
               8,                                        // IN_WIDTH
               64,                                       // IN_CH
               2,                                        // W_PAR
               1                                         // CH_PAR
               >
      node_StreamingAdd_37;
  node_StreamingAdd_37.run<262>(Quant_82_out0_bwch_stream, Quant_80_out0_stream,
                                Quant_83_out0_stream);
  TensorDuplicator<std::array<ap_int<8>, 1>, // TWord
                   8,                        // IN_HEIGHT
                   8,                        // IN_WIDTH
                   64,                       // IN_CH
                   1,                        // CH_PAR
                   2                         // W_PAR
                   >
      TensorDuplicator_7;
  TensorDuplicator_7.run<263>(Quant_83_out0_stream, Quant_84_out0_stream,
                              Quant_85_out0_stream);
  BandwidthAdjustDecreaseStreams<std::array<ap_int<8>, 1>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 1>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 8,                            // IN_HEIGHT
                                 8,                            // IN_WIDTH
                                 64,                           // IN_CH
                                 2,                            // IN_W_PAR
                                 1,                            // OUT_W_PAR
                                 1,                            // IN_CH_PAR
                                 1                             // OUT_CH_PAR
                                 >
      BandwidthAdjustDecreaseStreams_TensorDuplicator_7_node_StreamingConv_39;
  BandwidthAdjustDecreaseStreams_TensorDuplicator_7_node_StreamingConv_39
      .run<264>(Quant_84_out0_stream, Quant_84_out0_bww_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_39_streaming_linebuffer_pixel_0;
  node_StreamingConv_39_streaming_linebuffer_pixel_0.run<265>(
      Quant_84_out0_bww_stream[0],
      node_StreamingConv_39_window_stream_prepad[8],
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_39_streaming_linebuffer_pixel_1;
  node_StreamingConv_39_streaming_linebuffer_pixel_1.run<266>(
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_39_window_stream_prepad[7],
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_39_streaming_linebuffer_pixel_2;
  node_StreamingConv_39_streaming_linebuffer_pixel_2.run<267>(
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_39_window_stream_prepad[6],
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_39_streaming_linebuffer_pixel_3;
  node_StreamingConv_39_streaming_linebuffer_pixel_3.run<268>(
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_39_window_stream_prepad[5],
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_39_streaming_linebuffer_pixel_4;
  node_StreamingConv_39_streaming_linebuffer_pixel_4.run<269>(
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_39_window_stream_prepad[4],
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_39_streaming_linebuffer_pixel_5;
  node_StreamingConv_39_streaming_linebuffer_pixel_5.run<270>(
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_39_window_stream_prepad[3],
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_39_streaming_linebuffer_pixel_6;
  node_StreamingConv_39_streaming_linebuffer_pixel_6.run<271>(
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_39_window_stream_prepad[2],
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_39_streaming_linebuffer_pixel_7;
  node_StreamingConv_39_streaming_linebuffer_pixel_7.run<272>(
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_39_window_stream_prepad[1],
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_39_streaming_linebuffer_pixel_8;
  node_StreamingConv_39_streaming_linebuffer_pixel_8.run<273>(
      node_StreamingConv_39_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_39_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 1>, // TWord
               8,                        // IN_HEIGHT
               8,                        // IN_WIDTH
               64,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               1,                        // W_PAR
               1                         // CH_PAR
               >
      node_StreamingConv_39_streaming_linebuffer_pad;
  node_StreamingConv_39_streaming_linebuffer_pad.run<274>(
      node_StreamingConv_39_window_stream_prepad,
      node_StreamingConv_39_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_39_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_39_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_39_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_39_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 1>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 4>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 4>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 4>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<27>,                                // TAcc
                ReLU<ap_int<27>>,                          // Activation
                DequantQuantPo2<8, ap_int<27>, ap_int<8>>, // Quantizer
                64,                                        // OUT_CH
                64,                                        // IN_CH
                8,                                         // OUT_HEIGHT
                8,                                         // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                1,                                         // IN_CH_PAR
                4,                                         // OUT_CH_PAR
                1                                          // W_PAR
                >
      node_StreamingConv_39;
  node_StreamingConv_39.run<275>(
      node_StreamingConv_39_window_stream, node_StreamingConv_39_weights,
      node_StreamingConv_39_biases, Quant_86_out0_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 4>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 2>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  8,                            // IN_HEIGHT
                                  8,                            // IN_WIDTH
                                  64,                           // IN_CH
                                  1,                            // IN_W_PAR
                                  1,                            // OUT_W_PAR
                                  4,                            // IN_CH_PAR
                                  2                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_node_StreamingConv_39_node_StreamingConv_41;
  BandwidthAdjustDecreaseChannels_node_StreamingConv_39_node_StreamingConv_41
      .run<276>(Quant_86_out0_stream, Quant_86_out0_bwch_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_41_streaming_linebuffer_pixel_0;
  node_StreamingConv_41_streaming_linebuffer_pixel_0.run<277>(
      Quant_86_out0_bwch_stream[0],
      node_StreamingConv_41_window_stream_prepad[8],
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_41_streaming_linebuffer_pixel_1;
  node_StreamingConv_41_streaming_linebuffer_pixel_1.run<278>(
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_41_window_stream_prepad[7],
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_41_streaming_linebuffer_pixel_2;
  node_StreamingConv_41_streaming_linebuffer_pixel_2.run<279>(
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_41_window_stream_prepad[6],
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_41_streaming_linebuffer_pixel_3;
  node_StreamingConv_41_streaming_linebuffer_pixel_3.run<280>(
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_41_window_stream_prepad[5],
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_41_streaming_linebuffer_pixel_4;
  node_StreamingConv_41_streaming_linebuffer_pixel_4.run<281>(
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_41_window_stream_prepad[4],
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_41_streaming_linebuffer_pixel_5;
  node_StreamingConv_41_streaming_linebuffer_pixel_5.run<282>(
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_41_window_stream_prepad[3],
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_41_streaming_linebuffer_pixel_6;
  node_StreamingConv_41_streaming_linebuffer_pixel_6.run<283>(
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_41_window_stream_prepad[2],
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_41_streaming_linebuffer_pixel_7;
  node_StreamingConv_41_streaming_linebuffer_pixel_7.run<284>(
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_41_window_stream_prepad[1],
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_41_streaming_linebuffer_pixel_8;
  node_StreamingConv_41_streaming_linebuffer_pixel_8.run<285>(
      node_StreamingConv_41_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_41_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 2>, // TWord
               8,                        // IN_HEIGHT
               8,                        // IN_WIDTH
               64,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               1,                        // W_PAR
               2                         // CH_PAR
               >
      node_StreamingConv_41_streaming_linebuffer_pad;
  node_StreamingConv_41_streaming_linebuffer_pad.run<286>(
      node_StreamingConv_41_window_stream_prepad,
      node_StreamingConv_41_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_41_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_41_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_41_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_41_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 2>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 4>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 2>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 2>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<27>,                                // TAcc
                DequantQuantEqual<ap_int<27>>,             // Activation
                DequantQuantPo2<8, ap_int<27>, ap_int<8>>, // Quantizer
                64,                                        // OUT_CH
                64,                                        // IN_CH
                8,                                         // OUT_HEIGHT
                8,                                         // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                2,                                         // IN_CH_PAR
                2,                                         // OUT_CH_PAR
                1                                          // W_PAR
                >
      node_StreamingConv_41;
  node_StreamingConv_41.run<287>(
      node_StreamingConv_41_window_stream, node_StreamingConv_41_weights,
      node_StreamingConv_41_biases, Quant_87_out0_stream);
  BandwidthAdjustIncreaseStreams<std::array<ap_int<8>, 2>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 2>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 8,                            // IN_HEIGHT
                                 8,                            // IN_WIDTH
                                 64,                           // IN_CH
                                 1,                            // IN_W_PAR
                                 2,                            // OUT_W_PAR
                                 2,                            // IN_CH_PAR
                                 2                             // OUT_CH_PAR
                                 >
      BandwidthAdjustIncreaseStreams_node_StreamingConv_41_node_StreamingAdd_42;
  BandwidthAdjustIncreaseStreams_node_StreamingConv_41_node_StreamingAdd_42
      .run<288>(Quant_87_out0_stream, Quant_87_out0_bww_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 2>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 1>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  8,                            // IN_HEIGHT
                                  8,                            // IN_WIDTH
                                  64,                           // IN_CH
                                  2,                            // IN_W_PAR
                                  2,                            // OUT_W_PAR
                                  2,                            // IN_CH_PAR
                                  1                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_node_StreamingConv_41_node_StreamingAdd_42;
  BandwidthAdjustDecreaseChannels_node_StreamingConv_41_node_StreamingAdd_42
      .run<289>(Quant_87_out0_bww_stream, Quant_87_out0_bwch_stream);
  StreamingAdd<std::array<ap_int<8>, 1>,                 // TInputWord
               ap_int<8>,                                // TInput
               std::array<ap_int<8>, 1>,                 // TOutputWord
               ap_int<8>,                                // TOutput
               ap_int<9>,                                // TAcc
               ReLU<ap_int<9>>,                          // Activation
               DequantQuantPo2<1, ap_int<9>, ap_int<8>>, // Quantizer
               8,                                        // IN_HEIGHT
               8,                                        // IN_WIDTH
               64,                                       // IN_CH
               2,                                        // W_PAR
               1                                         // CH_PAR
               >
      node_StreamingAdd_42;
  node_StreamingAdd_42.run<290>(Quant_87_out0_bwch_stream, Quant_85_out0_stream,
                                Quant_88_out0_stream);
  TensorDuplicator<std::array<ap_int<8>, 1>, // TWord
                   8,                        // IN_HEIGHT
                   8,                        // IN_WIDTH
                   64,                       // IN_CH
                   1,                        // CH_PAR
                   2                         // W_PAR
                   >
      TensorDuplicator_8;
  TensorDuplicator_8.run<291>(Quant_88_out0_stream, Quant_89_out0_stream,
                              Quant_90_out0_stream);
  BandwidthAdjustDecreaseStreams<std::array<ap_int<8>, 1>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 1>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 8,                            // IN_HEIGHT
                                 8,                            // IN_WIDTH
                                 64,                           // IN_CH
                                 2,                            // IN_W_PAR
                                 1,                            // OUT_W_PAR
                                 1,                            // IN_CH_PAR
                                 1                             // OUT_CH_PAR
                                 >
      BandwidthAdjustDecreaseStreams_TensorDuplicator_8_node_StreamingConv_44;
  BandwidthAdjustDecreaseStreams_TensorDuplicator_8_node_StreamingConv_44
      .run<292>(Quant_89_out0_stream, Quant_89_out0_bww_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_44_streaming_linebuffer_pixel_0;
  node_StreamingConv_44_streaming_linebuffer_pixel_0.run<293>(
      Quant_89_out0_bww_stream[0],
      node_StreamingConv_44_window_stream_prepad[8],
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_44_streaming_linebuffer_pixel_1;
  node_StreamingConv_44_streaming_linebuffer_pixel_1.run<294>(
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_44_window_stream_prepad[7],
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_44_streaming_linebuffer_pixel_2;
  node_StreamingConv_44_streaming_linebuffer_pixel_2.run<295>(
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_44_window_stream_prepad[6],
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_44_streaming_linebuffer_pixel_3;
  node_StreamingConv_44_streaming_linebuffer_pixel_3.run<296>(
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_44_window_stream_prepad[5],
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_44_streaming_linebuffer_pixel_4;
  node_StreamingConv_44_streaming_linebuffer_pixel_4.run<297>(
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_44_window_stream_prepad[4],
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_44_streaming_linebuffer_pixel_5;
  node_StreamingConv_44_streaming_linebuffer_pixel_5.run<298>(
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_44_window_stream_prepad[3],
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_44_streaming_linebuffer_pixel_6;
  node_StreamingConv_44_streaming_linebuffer_pixel_6.run<299>(
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_44_window_stream_prepad[2],
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_44_streaming_linebuffer_pixel_7;
  node_StreamingConv_44_streaming_linebuffer_pixel_7.run<300>(
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_44_window_stream_prepad[1],
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 1>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          1,                        // W_PAR
                          1                         // CH_PAR
                          >
      node_StreamingConv_44_streaming_linebuffer_pixel_8;
  node_StreamingConv_44_streaming_linebuffer_pixel_8.run<301>(
      node_StreamingConv_44_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_44_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 1>, // TWord
               8,                        // IN_HEIGHT
               8,                        // IN_WIDTH
               64,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               1,                        // W_PAR
               1                         // CH_PAR
               >
      node_StreamingConv_44_streaming_linebuffer_pad;
  node_StreamingConv_44_streaming_linebuffer_pad.run<302>(
      node_StreamingConv_44_window_stream_prepad,
      node_StreamingConv_44_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 1>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 4>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 4>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 4>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<27>,                                // TAcc
                ReLU<ap_int<27>>,                          // Activation
                DequantQuantPo2<8, ap_int<27>, ap_int<8>>, // Quantizer
                64,                                        // OUT_CH
                64,                                        // IN_CH
                8,                                         // OUT_HEIGHT
                8,                                         // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                1,                                         // IN_CH_PAR
                4,                                         // OUT_CH_PAR
                1                                          // W_PAR
                >
      node_StreamingConv_44;
  node_StreamingConv_44.run<303>(
      node_StreamingConv_44_window_stream, node_StreamingConv_44_weights,
      node_StreamingConv_44_biases, Quant_91_out0_stream);
  BandwidthAdjustIncreaseStreams<std::array<ap_int<8>, 4>,     // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 4>,     // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 8,                            // IN_HEIGHT
                                 8,                            // IN_WIDTH
                                 64,                           // IN_CH
                                 1,                            // IN_W_PAR
                                 2,                            // OUT_W_PAR
                                 4,                            // IN_CH_PAR
                                 4                             // OUT_CH_PAR
                                 >
      BandwidthAdjustIncreaseStreams_node_StreamingConv_44_node_StreamingConv_46;
  BandwidthAdjustIncreaseStreams_node_StreamingConv_44_node_StreamingConv_46
      .run<304>(Quant_91_out0_stream, Quant_91_out0_bww_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 4>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 2>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  8,                            // IN_HEIGHT
                                  8,                            // IN_WIDTH
                                  64,                           // IN_CH
                                  2,                            // IN_W_PAR
                                  2,                            // OUT_W_PAR
                                  4,                            // IN_CH_PAR
                                  2                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_node_StreamingConv_44_node_StreamingConv_46;
  BandwidthAdjustDecreaseChannels_node_StreamingConv_44_node_StreamingConv_46
      .run<305>(Quant_91_out0_bww_stream, Quant_91_out0_bwch_stream);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_46_streaming_linebuffer_pixel_0;
  node_StreamingConv_46_streaming_linebuffer_pixel_0.run<306>(
      Quant_91_out0_bwch_stream[0],
      node_StreamingConv_46_window_stream_prepad[11],
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[0]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_46_streaming_linebuffer_pixel_1;
  node_StreamingConv_46_streaming_linebuffer_pixel_1.run<307>(
      Quant_91_out0_bwch_stream[1],
      node_StreamingConv_46_window_stream_prepad[10],
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_46_streaming_linebuffer_pixel_2;
  node_StreamingConv_46_streaming_linebuffer_pixel_2.run<308>(
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[0],
      node_StreamingConv_46_window_stream_prepad[9],
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[2]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          2,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_46_streaming_linebuffer_pixel_3;
  node_StreamingConv_46_streaming_linebuffer_pixel_3.run<309>(
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[1],
      node_StreamingConv_46_window_stream_prepad[8],
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[3]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_46_streaming_linebuffer_pixel_4;
  node_StreamingConv_46_streaming_linebuffer_pixel_4.run<310>(
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[2],
      node_StreamingConv_46_window_stream_prepad[7],
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[4]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_46_streaming_linebuffer_pixel_5;
  node_StreamingConv_46_streaming_linebuffer_pixel_5.run<311>(
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[3],
      node_StreamingConv_46_window_stream_prepad[6],
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[5]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_46_streaming_linebuffer_pixel_6;
  node_StreamingConv_46_streaming_linebuffer_pixel_6.run<312>(
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[4],
      node_StreamingConv_46_window_stream_prepad[5],
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[6]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          1,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_46_streaming_linebuffer_pixel_7;
  node_StreamingConv_46_streaming_linebuffer_pixel_7.run<313>(
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[5],
      node_StreamingConv_46_window_stream_prepad[4],
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[7]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          3,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_46_streaming_linebuffer_pixel_8;
  node_StreamingConv_46_streaming_linebuffer_pixel_8.run<314>(
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[6],
      node_StreamingConv_46_window_stream_prepad[3],
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[8]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          2,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_46_streaming_linebuffer_pixel_9;
  node_StreamingConv_46_streaming_linebuffer_pixel_9.run<315>(
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[7],
      node_StreamingConv_46_window_stream_prepad[2],
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[9]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          1,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_46_streaming_linebuffer_pixel_10;
  node_StreamingConv_46_streaming_linebuffer_pixel_10.run<316>(
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[8],
      node_StreamingConv_46_window_stream_prepad[1]);
  StreamingWindowSelector<std::array<ap_int<8>, 2>, // TWord
                          8,                        // IN_HEIGHT
                          8,                        // IN_WIDTH
                          64,                       // IN_CH
                          3,                        // FH
                          3,                        // FW
                          1,                        // STRIDE_H
                          1,                        // STRIDE_W
                          1,                        // DILATION_H
                          1,                        // DILATION_W
                          1,                        // PAD_T
                          1,                        // PAD_L
                          1,                        // PAD_B
                          1,                        // PAD_R
                          0,                        // POS_H
                          0,                        // POS_W
                          2,                        // W_PAR
                          2                         // CH_PAR
                          >
      node_StreamingConv_46_streaming_linebuffer_pixel_11;
  node_StreamingConv_46_streaming_linebuffer_pixel_11.run<317>(
      node_StreamingConv_46_streaming_linebuffer_buffer_stream[9],
      node_StreamingConv_46_window_stream_prepad[0]);
  StreamingPad<std::array<ap_int<8>, 2>, // TWord
               8,                        // IN_HEIGHT
               8,                        // IN_WIDTH
               64,                       // IN_CH
               3,                        // FH
               3,                        // FW
               1,                        // STRIDE_H
               1,                        // STRIDE_W
               1,                        // DILATION_H
               1,                        // DILATION_W
               1,                        // PAD_T
               1,                        // PAD_L
               1,                        // PAD_B
               1,                        // PAD_R
               2,                        // W_PAR
               2                         // CH_PAR
               >
      node_StreamingConv_46_streaming_linebuffer_pad;
  node_StreamingConv_46_streaming_linebuffer_pad.run<318>(
      node_StreamingConv_46_window_stream_prepad,
      node_StreamingConv_46_window_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_46_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_46_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_46_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_46_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 2>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 2>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 1>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 1>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<27>,                                // TAcc
                DequantQuantEqual<ap_int<27>>,             // Activation
                DequantQuantPo2<8, ap_int<27>, ap_int<8>>, // Quantizer
                64,                                        // OUT_CH
                64,                                        // IN_CH
                8,                                         // OUT_HEIGHT
                8,                                         // OUT_WIDTH
                1,                                         // GROUP
                3,                                         // FH
                3,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                2,                                         // IN_CH_PAR
                1,                                         // OUT_CH_PAR
                2                                          // W_PAR
                >
      node_StreamingConv_46;
  node_StreamingConv_46.run<319>(
      node_StreamingConv_46_window_stream, node_StreamingConv_46_weights,
      node_StreamingConv_46_biases, Quant_92_out0_stream);
  StreamingAdd<std::array<ap_int<8>, 1>,                 // TInputWord
               ap_int<8>,                                // TInput
               std::array<ap_int<8>, 1>,                 // TOutputWord
               ap_int<8>,                                // TOutput
               ap_int<9>,                                // TAcc
               ReLU<ap_int<9>>,                          // Activation
               DequantQuantPo2<0, ap_int<9>, ap_int<8>>, // Quantizer
               8,                                        // IN_HEIGHT
               8,                                        // IN_WIDTH
               64,                                       // IN_CH
               2,                                        // W_PAR
               1                                         // CH_PAR
               >
      node_StreamingAdd_47;
  node_StreamingAdd_47.run<320>(Quant_92_out0_stream, Quant_90_out0_stream,
                                Quant_93_out0_stream);
  BandwidthAdjustIncreaseChannels<std::array<ap_int<8>, 1>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 32>,    // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  8,                            // IN_HEIGHT
                                  8,                            // IN_WIDTH
                                  64,                           // IN_CH
                                  2,                            // IN_W_PAR
                                  2,                            // OUT_W_PAR
                                  1,                            // IN_CH_PAR
                                  32                            // OUT_CH_PAR
                                  >
      BandwidthAdjustIncreaseChannels_node_StreamingAdd_47_node_StreamingGlobalMaxPool_49;
  BandwidthAdjustIncreaseChannels_node_StreamingAdd_47_node_StreamingGlobalMaxPool_49
      .run<321>(Quant_93_out0_stream, Quant_93_out0_bwch_stream);
  BandwidthAdjustDecreaseStreams<std::array<ap_int<8>, 32>,    // TInputStruct
                                 ap_int<8>,                    // TInput
                                 std::array<ap_int<8>, 32>,    // TOutputStruct
                                 ap_int<8>,                    // TOutput
                                 DequantQuantEqual<ap_int<8>>, // Quantizer
                                 8,                            // IN_HEIGHT
                                 8,                            // IN_WIDTH
                                 64,                           // IN_CH
                                 2,                            // IN_W_PAR
                                 1,                            // OUT_W_PAR
                                 32,                           // IN_CH_PAR
                                 32                            // OUT_CH_PAR
                                 >
      BandwidthAdjustDecreaseStreams_node_StreamingAdd_47_node_StreamingGlobalMaxPool_49;
  BandwidthAdjustDecreaseStreams_node_StreamingAdd_47_node_StreamingGlobalMaxPool_49
      .run<322>(Quant_93_out0_bwch_stream, Quant_93_out0_bww_stream);
  StreamingGlobalAveragePool<
      std::array<ap_int<8>, 32>,                  // TInputStruct
      ap_int<8>,                                  // TInput
      std::array<ap_int<8>, 32>,                  // TOutputStruct
      ap_int<8>,                                  // TOutput
      ap_int<14>,                                 // TAcc
      ap_uint<7>,                                 // TDiv
      DequantQuantPo2<-1, ap_int<14>, ap_int<8>>, // Quantizer
      8,                                          // IN_HEIGHT
      8,                                          // IN_WIDTH
      64,                                         // OUT_CH
      32                                          // OUT_CH_PAR
      >
      node_StreamingGlobalMaxPool_49;
  node_StreamingGlobalMaxPool_49.run<323>(Quant_93_out0_bww_stream,
                                          Quant_94_out0_stream);
  BandwidthAdjustDecreaseChannels<std::array<ap_int<8>, 32>,    // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 1>,     // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  1,                            // IN_HEIGHT
                                  1,                            // IN_WIDTH
                                  64,                           // IN_CH
                                  1,                            // IN_W_PAR
                                  1,                            // OUT_W_PAR
                                  32,                           // IN_CH_PAR
                                  1                             // OUT_CH_PAR
                                  >
      BandwidthAdjustDecreaseChannels_node_StreamingGlobalMaxPool_49_node_StreamingConv_50;
  BandwidthAdjustDecreaseChannels_node_StreamingGlobalMaxPool_49_node_StreamingConv_50
      .run<324>(Quant_94_out0_stream, Quant_94_out0_bwch_stream);
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_50_weights dim=      \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_50_weights dim=      \
    2 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_50_biases dim=       \
    3 complete
#pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_50_biases dim=       \
    2 complete
  StreamingConv<std::array<ap_int<8>, 1>,                  // TInputStruct
                ap_int<8>,                                 // TInput
                std::array<ap_int<8>, 1>,                  // TWeightStruct
                ap_int<8>,                                 // TWeight
                std::array<ap_int<16>, 1>,                 // TBiasStruct
                ap_int<16>,                                // TBias
                std::array<ap_int<8>, 1>,                  // TOutputStruct
                ap_int<8>,                                 // TOutput
                ap_int<23>,                                // TAcc
                DequantQuantEqual<ap_int<23>>,             // Activation
                DequantQuantPo2<7, ap_int<23>, ap_int<8>>, // Quantizer
                10,                                        // OUT_CH
                64,                                        // IN_CH
                1,                                         // OUT_HEIGHT
                1,                                         // OUT_WIDTH
                1,                                         // GROUP
                1,                                         // FH
                1,                                         // FW
                1,                                         // STRIDE_H
                1,                                         // STRIDE_W
                1,                                         // IN_CH_PAR
                1,                                         // OUT_CH_PAR
                1                                          // W_PAR
                >
      node_StreamingConv_50;
  node_StreamingConv_50.run<325>(
      Quant_94_out0_bwch_stream, node_StreamingConv_50_weights,
      node_StreamingConv_50_biases, Quant_95_out0_stream);
  BandwidthAdjustIncreaseChannels<std::array<ap_int<8>, 1>,     // TInputStruct
                                  ap_int<8>,                    // TInput
                                  std::array<ap_int<8>, 10>,    // TOutputStruct
                                  ap_int<8>,                    // TOutput
                                  DequantQuantEqual<ap_int<8>>, // Quantizer
                                  1,                            // IN_HEIGHT
                                  1,                            // IN_WIDTH
                                  10,                           // IN_CH
                                  1,                            // IN_W_PAR
                                  1,                            // OUT_W_PAR
                                  1,                            // IN_CH_PAR
                                  10                            // OUT_CH_PAR
                                  >
      BandwidthAdjustIncreaseChannels_node_StreamingConv_50_StreamToNHWC_0;
  BandwidthAdjustIncreaseChannels_node_StreamingConv_50_StreamToNHWC_0.run<326>(
      Quant_95_out0_stream, Quant_95_out0_bwch_stream);
  s2mm<ap_int<8>, 10, 1, 1>(Quant_95_out0_bwch_stream, out_data);
}
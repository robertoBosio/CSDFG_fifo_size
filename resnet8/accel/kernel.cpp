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
void resnet8(
    std::array<std::array<ap_int<8>, 3>, 4> in_data[256],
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
std::array<std::array<ap_int<8>, 1>, 1> out_data[10]
)
{
    #pragma HLS TOP
    #pragma HLS DATAFLOW disable_start_propagation
    hls::stream<std::array<ap_int<8>, 3>> Quant_21_out0_stream[4];
    #pragma HLS STREAM variable=Quant_21_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_21_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_21_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_21_out0_stream[3] depth=2
    hls::stream<std::array<ap_int<8>, 1>> Quant_21_out0_bwch_stream[4];
    #pragma HLS STREAM variable=Quant_21_out0_bwch_stream[0] depth=5
    #pragma HLS STREAM variable=Quant_21_out0_bwch_stream[1] depth=5
    #pragma HLS STREAM variable=Quant_21_out0_bwch_stream[2] depth=6
    #pragma HLS STREAM variable=Quant_21_out0_bwch_stream[3] depth=6
    hls::stream<std::array<ap_int<8>, 1>> Quant_21_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_21_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_21_out0_bww_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[0] depth=61
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[1] depth=61
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[2] depth=61
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[3] depth=61
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[4] depth=61
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[5] depth=61
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[6] depth=61
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[7] depth=61
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[8] depth=61
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[9] depth=61
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[10] depth=61
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[11] depth=61
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[0] depth=99
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[1] depth=102
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[2] depth=103
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[3] depth=94
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[4] depth=55
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[5] depth=54
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[6] depth=54
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[7] depth=49
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[8] depth=10
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[9] depth=7
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[10] depth=8
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[11] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[8] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[9] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_22_out0_stream[2];
    #pragma HLS STREAM variable=Quant_22_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_22_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_23_out0_stream[2];
    #pragma HLS STREAM variable=Quant_23_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_23_out0_stream[1] depth=4
    hls::stream<std::array<ap_int<8>, 1>> Quant_24_out0_stream[2];
    #pragma HLS STREAM variable=Quant_24_out0_stream[0] depth=835
    #pragma HLS STREAM variable=Quant_24_out0_stream[1] depth=835
    hls::stream<std::array<ap_int<8>, 1>> Quant_23_out0_bww_stream[4];
    #pragma HLS STREAM variable=Quant_23_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_23_out0_bww_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_23_out0_bww_stream[2] depth=3
    #pragma HLS STREAM variable=Quant_23_out0_bww_stream[3] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_2_window_stream[18];
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[0] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[1] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[2] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[3] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[4] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[5] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[6] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[7] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[8] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[9] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[10] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[11] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[12] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[13] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[14] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[15] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[16] depth=240
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream[17] depth=240
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_2_window_stream_prepad[18];
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[0] depth=259
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[1] depth=275
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[2] depth=275
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[3] depth=275
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[4] depth=276
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[5] depth=228
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[6] depth=148
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[7] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[8] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[9] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[10] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[11] depth=116
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[12] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[13] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[14] depth=21
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[15] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[16] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_2_window_stream_prepad[17] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_2_streaming_linebuffer_buffer_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[9] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[10] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[11] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[12] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_2_streaming_linebuffer_buffer_stream[13] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_25_out0_stream[4];
    #pragma HLS STREAM variable=Quant_25_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_25_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_25_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_25_out0_stream[3] depth=2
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
    hls::stream<std::array<ap_int<8>, 1>> Quant_26_out0_stream[4];
    #pragma HLS STREAM variable=Quant_26_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_26_out0_stream[1] depth=3
    #pragma HLS STREAM variable=Quant_26_out0_stream[2] depth=18
    #pragma HLS STREAM variable=Quant_26_out0_stream[3] depth=18
    hls::stream<std::array<ap_int<8>, 1>> Quant_26_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_26_out0_bww_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_26_out0_bww_stream[1] depth=4
    hls::stream<std::array<ap_int<8>, 1>> Quant_27_out0_stream[2];
    #pragma HLS STREAM variable=Quant_27_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_27_out0_stream[1] depth=4
    hls::stream<std::array<ap_int<8>, 1>> Quant_28_out0_stream[2];
    #pragma HLS STREAM variable=Quant_28_out0_stream[0] depth=19
    #pragma HLS STREAM variable=Quant_28_out0_stream[1] depth=20
    hls::stream<std::array<ap_int<8>, 1>> Quant_29_out0_stream[2];
    #pragma HLS STREAM variable=Quant_29_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_29_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_28_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_28_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_8_window_stream[3];
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[0] depth=73
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[1] depth=73
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[2] depth=73
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_8_streaming_linebuffer_buffer_stream[1];
    #pragma HLS STREAM variable=node_StreamingConv_8_streaming_linebuffer_buffer_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_30_out0_stream[2];
    #pragma HLS STREAM variable=Quant_30_out0_stream[0] depth=450
    #pragma HLS STREAM variable=Quant_30_out0_stream[1] depth=450
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_7_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[0] depth=144
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[1] depth=144
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[2] depth=144
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[3] depth=144
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[4] depth=144
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[5] depth=144
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[6] depth=144
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[7] depth=144
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream[8] depth=144
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_7_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[0] depth=259
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[1] depth=263
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[2] depth=260
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[3] depth=244
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[4] depth=260
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[5] depth=260
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[6] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[7] depth=19
    #pragma HLS STREAM variable=node_StreamingConv_7_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_7_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_7_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_31_out0_stream[1];
    #pragma HLS STREAM variable=Quant_31_out0_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_31_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_31_out0_bww_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_31_out0_bww_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_10_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[0] depth=149
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[1] depth=149
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[2] depth=149
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[3] depth=149
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[4] depth=149
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[5] depth=149
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[6] depth=149
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[7] depth=149
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[8] depth=149
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[9] depth=149
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[10] depth=149
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream[11] depth=149
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_10_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream_prepad[0] depth=259
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream_prepad[1] depth=275
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream_prepad[2] depth=276
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream_prepad[3] depth=228
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream_prepad[4] depth=148
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream_prepad[5] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream_prepad[6] depth=147
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream_prepad[7] depth=116
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream_prepad[8] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream_prepad[9] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream_prepad[10] depth=20
    #pragma HLS STREAM variable=node_StreamingConv_10_window_stream_prepad[11] depth=5
    hls::stream<std::array<ap_int<8>, 2>> node_StreamingConv_10_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_10_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_10_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_10_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_10_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_10_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_10_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_10_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_10_streaming_linebuffer_buffer_stream[7] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_10_streaming_linebuffer_buffer_stream[8] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_10_streaming_linebuffer_buffer_stream[9] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_32_out0_stream[2];
    #pragma HLS STREAM variable=Quant_32_out0_stream[0] depth=3
    #pragma HLS STREAM variable=Quant_32_out0_stream[1] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_33_out0_stream[2];
    #pragma HLS STREAM variable=Quant_33_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_33_out0_stream[1] depth=4
    hls::stream<std::array<ap_int<8>, 1>> Quant_34_out0_stream[2];
    #pragma HLS STREAM variable=Quant_34_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_34_out0_stream[1] depth=35
    hls::stream<std::array<ap_int<8>, 1>> Quant_35_out0_stream[2];
    #pragma HLS STREAM variable=Quant_35_out0_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_35_out0_stream[1] depth=35
    hls::stream<std::array<ap_int<8>, 1>> Quant_34_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_34_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 1>> Quant_35_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_35_out0_bww_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_13_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[0] depth=146
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[1] depth=146
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[2] depth=146
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[3] depth=146
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[4] depth=146
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[5] depth=146
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[6] depth=146
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[7] depth=146
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[8] depth=146
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_13_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[0] depth=259
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[1] depth=279
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[2] depth=260
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[3] depth=228
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[4] depth=260
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[5] depth=260
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[6] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[7] depth=35
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_13_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[4] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_14_window_stream[1];
    #pragma HLS STREAM variable=node_StreamingConv_14_window_stream[0] depth=144
    hls::stream<std::array<ap_int<8>, 2>> Quant_37_out0_stream[1];
    #pragma HLS STREAM variable=Quant_37_out0_stream[0] depth=17
    hls::stream<std::array<ap_int<8>, 2>> Quant_36_out0_stream[1];
    #pragma HLS STREAM variable=Quant_36_out0_stream[0] depth=482
    hls::stream<std::array<ap_int<8>, 1>> Quant_37_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_37_out0_bwch_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_16_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[0] depth=602
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[1] depth=602
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[2] depth=602
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[3] depth=602
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[4] depth=602
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[5] depth=602
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[6] depth=602
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[7] depth=602
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream[8] depth=602
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_16_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream_prepad[0] depth=1027
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream_prepad[1] depth=1092
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream_prepad[2] depth=900
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream_prepad[3] depth=580
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream_prepad[4] depth=579
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream_prepad[5] depth=452
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream_prepad[6] depth=132
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream_prepad[7] depth=68
    #pragma HLS STREAM variable=node_StreamingConv_16_window_stream_prepad[8] depth=5
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_16_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_16_streaming_linebuffer_buffer_stream[0] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_16_streaming_linebuffer_buffer_stream[1] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_16_streaming_linebuffer_buffer_stream[2] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_16_streaming_linebuffer_buffer_stream[3] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_16_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_16_streaming_linebuffer_buffer_stream[5] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_16_streaming_linebuffer_buffer_stream[6] depth=3
    #pragma HLS STREAM variable=node_StreamingConv_16_streaming_linebuffer_buffer_stream[7] depth=3
    hls::stream<std::array<ap_int<8>, 4>> Quant_38_out0_stream[1];
    #pragma HLS STREAM variable=Quant_38_out0_stream[0] depth=9
    hls::stream<std::array<ap_int<8>, 2>> Quant_38_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_38_out0_bwch_stream[0] depth=3
    hls::stream<std::array<ap_int<8>, 2>> Quant_39_out0_stream[1];
    #pragma HLS STREAM variable=Quant_39_out0_stream[0] depth=18
    hls::stream<std::array<ap_int<8>, 1>> Quant_39_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_39_out0_bwch_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 1>> Quant_40_out0_stream[1];
    #pragma HLS STREAM variable=Quant_40_out0_stream[0] depth=58
    hls::stream<std::array<ap_int<8>, 1>> Quant_41_out0_stream[1];
    #pragma HLS STREAM variable=Quant_41_out0_stream[0] depth=2

    mm2s<ap_int<8>, 3, 4, 256>(in_data, Quant_21_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_21_out0_stream_0_, " << Quant_21_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_21_out0_stream_1_, " << Quant_21_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_21_out0_stream_2_, " << Quant_21_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_21_out0_stream_3_, " << Quant_21_out0_stream[3].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 3>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        4,  // IN_W_PAR
        4,  // OUT_W_PAR
        3,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_NHWCToStream_0_node_StreamingConv_0;
    BandwidthAdjustDecreaseChannels_NHWCToStream_0_node_StreamingConv_0.run<1>(Quant_21_out0_stream, Quant_21_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_21_out0_bwch_stream_0_, " << Quant_21_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_21_out0_bwch_stream_1_, " << Quant_21_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_21_out0_bwch_stream_2_, " << Quant_21_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_21_out0_bwch_stream_3_, " << Quant_21_out0_bwch_stream[3].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        4,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_NHWCToStream_0_node_StreamingConv_0;
    BandwidthAdjustDecreaseStreams_NHWCToStream_0_node_StreamingConv_0.run<2>(Quant_21_out0_bwch_stream, Quant_21_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_21_out0_bww_stream_0_, " << Quant_21_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_21_out0_bww_stream_1_, " << Quant_21_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_0;
    node_StreamingConv_0_streaming_linebuffer_pixel_0.run<3>(Quant_21_out0_bww_stream[0], node_StreamingConv_0_window_stream_prepad[11], node_StreamingConv_0_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_11_, " << node_StreamingConv_0_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_1;
    node_StreamingConv_0_streaming_linebuffer_pixel_1.run<4>(Quant_21_out0_bww_stream[1], node_StreamingConv_0_window_stream_prepad[10], node_StreamingConv_0_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_10_, " << node_StreamingConv_0_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_2;
    node_StreamingConv_0_streaming_linebuffer_pixel_2.run<5>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[0], node_StreamingConv_0_window_stream_prepad[9], node_StreamingConv_0_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_9_, " << node_StreamingConv_0_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_3;
    node_StreamingConv_0_streaming_linebuffer_pixel_3.run<6>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[1], node_StreamingConv_0_window_stream_prepad[8], node_StreamingConv_0_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_8_, " << node_StreamingConv_0_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_4;
    node_StreamingConv_0_streaming_linebuffer_pixel_4.run<7>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[2], node_StreamingConv_0_window_stream_prepad[7], node_StreamingConv_0_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_7_, " << node_StreamingConv_0_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_5;
    node_StreamingConv_0_streaming_linebuffer_pixel_5.run<8>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[3], node_StreamingConv_0_window_stream_prepad[6], node_StreamingConv_0_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_6_, " << node_StreamingConv_0_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_6;
    node_StreamingConv_0_streaming_linebuffer_pixel_6.run<9>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[4], node_StreamingConv_0_window_stream_prepad[5], node_StreamingConv_0_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_5_, " << node_StreamingConv_0_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_7;
    node_StreamingConv_0_streaming_linebuffer_pixel_7.run<10>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[5], node_StreamingConv_0_window_stream_prepad[4], node_StreamingConv_0_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_4_, " << node_StreamingConv_0_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_8;
    node_StreamingConv_0_streaming_linebuffer_pixel_8.run<11>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[6], node_StreamingConv_0_window_stream_prepad[3], node_StreamingConv_0_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_3_, " << node_StreamingConv_0_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_9;
    node_StreamingConv_0_streaming_linebuffer_pixel_9.run<12>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[7], node_StreamingConv_0_window_stream_prepad[2], node_StreamingConv_0_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_2_, " << node_StreamingConv_0_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_10;
    node_StreamingConv_0_streaming_linebuffer_pixel_10.run<13>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[8], node_StreamingConv_0_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_1_, " << node_StreamingConv_0_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_11;
    node_StreamingConv_0_streaming_linebuffer_pixel_11.run<14>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[9], node_StreamingConv_0_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_0_, " << node_StreamingConv_0_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        3,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pad;
    node_StreamingConv_0_streaming_linebuffer_pad.run<15>(node_StreamingConv_0_window_stream_prepad, node_StreamingConv_0_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_0_, " << node_StreamingConv_0_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_1_, " << node_StreamingConv_0_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_2_, " << node_StreamingConv_0_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_3_, " << node_StreamingConv_0_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_4_, " << node_StreamingConv_0_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_5_, " << node_StreamingConv_0_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_6_, " << node_StreamingConv_0_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_7_, " << node_StreamingConv_0_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_8_, " << node_StreamingConv_0_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_9_, " << node_StreamingConv_0_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_10_, " << node_StreamingConv_0_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_11_, " << node_StreamingConv_0_window_stream[11].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<22>,  // TAcc
        ReLU<ap_int<22>>,  // Activation
        DequantQuantPo2<5, ap_int<22>, ap_int<8>>,  // Quantizer
        16,  // OUT_CH
        3,  // IN_CH
        32,  // OUT_HEIGHT
        32,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_0;
    node_StreamingConv_0.run<16>(node_StreamingConv_0_window_stream, node_StreamingConv_0_weights, node_StreamingConv_0_biases, Quant_22_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_22_out0_stream_0_, " << Quant_22_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_22_out0_stream_1_, " << Quant_22_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_0;
    TensorDuplicator_0.run<17>(Quant_22_out0_stream, Quant_23_out0_stream, Quant_24_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_23_out0_stream_0_, " << Quant_23_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_23_out0_stream_1_, " << Quant_23_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_24_out0_stream_0_, " << Quant_24_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_24_out0_stream_1_, " << Quant_24_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        2,  // IN_W_PAR
        4,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_0_node_StreamingConv_2;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_0_node_StreamingConv_2.run<18>(Quant_23_out0_stream, Quant_23_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_23_out0_bww_stream_0_, " << Quant_23_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_23_out0_bww_stream_1_, " << Quant_23_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_23_out0_bww_stream_2_, " << Quant_23_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_23_out0_bww_stream_3_, " << Quant_23_out0_bww_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_0;
    node_StreamingConv_2_streaming_linebuffer_pixel_0.run<19>(Quant_23_out0_bww_stream[0], node_StreamingConv_2_window_stream_prepad[17], node_StreamingConv_2_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_17_, " << node_StreamingConv_2_window_stream_prepad[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_2_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_1;
    node_StreamingConv_2_streaming_linebuffer_pixel_1.run<20>(Quant_23_out0_bww_stream[3], node_StreamingConv_2_window_stream_prepad[16], node_StreamingConv_2_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_16_, " << node_StreamingConv_2_window_stream_prepad[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_2_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_2;
    node_StreamingConv_2_streaming_linebuffer_pixel_2.run<21>(Quant_23_out0_bww_stream[2], node_StreamingConv_2_window_stream_prepad[15], node_StreamingConv_2_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_15_, " << node_StreamingConv_2_window_stream_prepad[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_2_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_3;
    node_StreamingConv_2_streaming_linebuffer_pixel_3.run<22>(Quant_23_out0_bww_stream[1], node_StreamingConv_2_window_stream_prepad[14], node_StreamingConv_2_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_14_, " << node_StreamingConv_2_window_stream_prepad[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_2_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_4;
    node_StreamingConv_2_streaming_linebuffer_pixel_4.run<23>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[0], node_StreamingConv_2_window_stream_prepad[13], node_StreamingConv_2_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_13_, " << node_StreamingConv_2_window_stream_prepad[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_2_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_5;
    node_StreamingConv_2_streaming_linebuffer_pixel_5.run<24>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[1], node_StreamingConv_2_window_stream_prepad[12], node_StreamingConv_2_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_12_, " << node_StreamingConv_2_window_stream_prepad[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_2_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_8;
    node_StreamingConv_2_streaming_linebuffer_pixel_8.run<27>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[4], node_StreamingConv_2_window_stream_prepad[9], node_StreamingConv_2_streaming_linebuffer_buffer_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_9_, " << node_StreamingConv_2_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_streaming_linebuffer_buffer_stream_10_, " << node_StreamingConv_2_streaming_linebuffer_buffer_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_9;
    node_StreamingConv_2_streaming_linebuffer_pixel_9.run<28>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[5], node_StreamingConv_2_window_stream_prepad[8], node_StreamingConv_2_streaming_linebuffer_buffer_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_8_, " << node_StreamingConv_2_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_streaming_linebuffer_buffer_stream_11_, " << node_StreamingConv_2_streaming_linebuffer_buffer_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_6;
    node_StreamingConv_2_streaming_linebuffer_pixel_6.run<25>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[2], node_StreamingConv_2_window_stream_prepad[11], node_StreamingConv_2_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_11_, " << node_StreamingConv_2_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_2_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_7;
    node_StreamingConv_2_streaming_linebuffer_pixel_7.run<26>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[3], node_StreamingConv_2_window_stream_prepad[10], node_StreamingConv_2_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_10_, " << node_StreamingConv_2_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_2_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_14;
    node_StreamingConv_2_streaming_linebuffer_pixel_14.run<33>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[10], node_StreamingConv_2_window_stream_prepad[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_3_, " << node_StreamingConv_2_window_stream_prepad[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_15;
    node_StreamingConv_2_streaming_linebuffer_pixel_15.run<34>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[11], node_StreamingConv_2_window_stream_prepad[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_2_, " << node_StreamingConv_2_window_stream_prepad[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_10;
    node_StreamingConv_2_streaming_linebuffer_pixel_10.run<29>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[6], node_StreamingConv_2_window_stream_prepad[7], node_StreamingConv_2_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_7_, " << node_StreamingConv_2_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_2_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_11;
    node_StreamingConv_2_streaming_linebuffer_pixel_11.run<30>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[7], node_StreamingConv_2_window_stream_prepad[6], node_StreamingConv_2_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_6_, " << node_StreamingConv_2_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_2_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_12;
    node_StreamingConv_2_streaming_linebuffer_pixel_12.run<31>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[8], node_StreamingConv_2_window_stream_prepad[5], node_StreamingConv_2_streaming_linebuffer_buffer_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_5_, " << node_StreamingConv_2_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_streaming_linebuffer_buffer_stream_12_, " << node_StreamingConv_2_streaming_linebuffer_buffer_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_13;
    node_StreamingConv_2_streaming_linebuffer_pixel_13.run<32>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[9], node_StreamingConv_2_window_stream_prepad[4], node_StreamingConv_2_streaming_linebuffer_buffer_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_4_, " << node_StreamingConv_2_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_streaming_linebuffer_buffer_stream_13_, " << node_StreamingConv_2_streaming_linebuffer_buffer_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_16;
    node_StreamingConv_2_streaming_linebuffer_pixel_16.run<35>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[12], node_StreamingConv_2_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_1_, " << node_StreamingConv_2_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pixel_17;
    node_StreamingConv_2_streaming_linebuffer_pixel_17.run<36>(node_StreamingConv_2_streaming_linebuffer_buffer_stream[13], node_StreamingConv_2_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_prepad_0_, " << node_StreamingConv_2_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_2_streaming_linebuffer_pad;
    node_StreamingConv_2_streaming_linebuffer_pad.run<37>(node_StreamingConv_2_window_stream_prepad, node_StreamingConv_2_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_0_, " << node_StreamingConv_2_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_1_, " << node_StreamingConv_2_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_2_, " << node_StreamingConv_2_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_3_, " << node_StreamingConv_2_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_4_, " << node_StreamingConv_2_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_5_, " << node_StreamingConv_2_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_6_, " << node_StreamingConv_2_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_7_, " << node_StreamingConv_2_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_8_, " << node_StreamingConv_2_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_9_, " << node_StreamingConv_2_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_10_, " << node_StreamingConv_2_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_11_, " << node_StreamingConv_2_window_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_12_, " << node_StreamingConv_2_window_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_13_, " << node_StreamingConv_2_window_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_14_, " << node_StreamingConv_2_window_stream[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_15_, " << node_StreamingConv_2_window_stream[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_16_, " << node_StreamingConv_2_window_stream[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_2_window_stream_17_, " << node_StreamingConv_2_window_stream[17].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_2_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<25>,  // TAcc
        ReLU<ap_int<25>>,  // Activation
        DequantQuantPo2<7, ap_int<25>, ap_int<8>>,  // Quantizer
        16,  // OUT_CH
        16,  // IN_CH
        32,  // OUT_HEIGHT
        32,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        4  // W_PAR
    > node_StreamingConv_2;
    node_StreamingConv_2.run<38>(node_StreamingConv_2_window_stream, node_StreamingConv_2_weights, node_StreamingConv_2_biases, Quant_25_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_25_out0_stream_0_, " << Quant_25_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_25_out0_stream_1_, " << Quant_25_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_25_out0_stream_2_, " << Quant_25_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_25_out0_stream_3_, " << Quant_25_out0_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_0;
    node_StreamingConv_4_streaming_linebuffer_pixel_0.run<39>(Quant_25_out0_stream[0], node_StreamingConv_4_window_stream_prepad[17], node_StreamingConv_4_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_17_, " << node_StreamingConv_4_window_stream_prepad[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_4_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_1;
    node_StreamingConv_4_streaming_linebuffer_pixel_1.run<40>(Quant_25_out0_stream[3], node_StreamingConv_4_window_stream_prepad[16], node_StreamingConv_4_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_16_, " << node_StreamingConv_4_window_stream_prepad[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_4_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_2;
    node_StreamingConv_4_streaming_linebuffer_pixel_2.run<41>(Quant_25_out0_stream[2], node_StreamingConv_4_window_stream_prepad[15], node_StreamingConv_4_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_15_, " << node_StreamingConv_4_window_stream_prepad[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_4_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_3;
    node_StreamingConv_4_streaming_linebuffer_pixel_3.run<42>(Quant_25_out0_stream[1], node_StreamingConv_4_window_stream_prepad[14], node_StreamingConv_4_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_14_, " << node_StreamingConv_4_window_stream_prepad[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_4_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_4;
    node_StreamingConv_4_streaming_linebuffer_pixel_4.run<43>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[0], node_StreamingConv_4_window_stream_prepad[13], node_StreamingConv_4_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_13_, " << node_StreamingConv_4_window_stream_prepad[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_4_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_5;
    node_StreamingConv_4_streaming_linebuffer_pixel_5.run<44>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[1], node_StreamingConv_4_window_stream_prepad[12], node_StreamingConv_4_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_12_, " << node_StreamingConv_4_window_stream_prepad[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_4_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_8;
    node_StreamingConv_4_streaming_linebuffer_pixel_8.run<47>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[4], node_StreamingConv_4_window_stream_prepad[9], node_StreamingConv_4_streaming_linebuffer_buffer_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_9_, " << node_StreamingConv_4_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_streaming_linebuffer_buffer_stream_10_, " << node_StreamingConv_4_streaming_linebuffer_buffer_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_9;
    node_StreamingConv_4_streaming_linebuffer_pixel_9.run<48>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[5], node_StreamingConv_4_window_stream_prepad[8], node_StreamingConv_4_streaming_linebuffer_buffer_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_8_, " << node_StreamingConv_4_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_streaming_linebuffer_buffer_stream_11_, " << node_StreamingConv_4_streaming_linebuffer_buffer_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_6;
    node_StreamingConv_4_streaming_linebuffer_pixel_6.run<45>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[2], node_StreamingConv_4_window_stream_prepad[11], node_StreamingConv_4_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_11_, " << node_StreamingConv_4_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_4_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_7;
    node_StreamingConv_4_streaming_linebuffer_pixel_7.run<46>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[3], node_StreamingConv_4_window_stream_prepad[10], node_StreamingConv_4_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_10_, " << node_StreamingConv_4_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_4_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_14;
    node_StreamingConv_4_streaming_linebuffer_pixel_14.run<53>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[10], node_StreamingConv_4_window_stream_prepad[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_3_, " << node_StreamingConv_4_window_stream_prepad[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_15;
    node_StreamingConv_4_streaming_linebuffer_pixel_15.run<54>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[11], node_StreamingConv_4_window_stream_prepad[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_2_, " << node_StreamingConv_4_window_stream_prepad[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_10;
    node_StreamingConv_4_streaming_linebuffer_pixel_10.run<49>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[6], node_StreamingConv_4_window_stream_prepad[7], node_StreamingConv_4_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_7_, " << node_StreamingConv_4_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_4_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_11;
    node_StreamingConv_4_streaming_linebuffer_pixel_11.run<50>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[7], node_StreamingConv_4_window_stream_prepad[6], node_StreamingConv_4_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_6_, " << node_StreamingConv_4_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_4_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_12;
    node_StreamingConv_4_streaming_linebuffer_pixel_12.run<51>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[8], node_StreamingConv_4_window_stream_prepad[5], node_StreamingConv_4_streaming_linebuffer_buffer_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_5_, " << node_StreamingConv_4_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_streaming_linebuffer_buffer_stream_12_, " << node_StreamingConv_4_streaming_linebuffer_buffer_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_13;
    node_StreamingConv_4_streaming_linebuffer_pixel_13.run<52>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[9], node_StreamingConv_4_window_stream_prepad[4], node_StreamingConv_4_streaming_linebuffer_buffer_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_4_, " << node_StreamingConv_4_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_streaming_linebuffer_buffer_stream_13_, " << node_StreamingConv_4_streaming_linebuffer_buffer_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_16;
    node_StreamingConv_4_streaming_linebuffer_pixel_16.run<55>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[12], node_StreamingConv_4_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_1_, " << node_StreamingConv_4_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_17;
    node_StreamingConv_4_streaming_linebuffer_pixel_17.run<56>(node_StreamingConv_4_streaming_linebuffer_buffer_stream[13], node_StreamingConv_4_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_prepad_0_, " << node_StreamingConv_4_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        4,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pad;
    node_StreamingConv_4_streaming_linebuffer_pad.run<57>(node_StreamingConv_4_window_stream_prepad, node_StreamingConv_4_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_0_, " << node_StreamingConv_4_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_1_, " << node_StreamingConv_4_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_2_, " << node_StreamingConv_4_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_3_, " << node_StreamingConv_4_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_4_, " << node_StreamingConv_4_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_5_, " << node_StreamingConv_4_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_6_, " << node_StreamingConv_4_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_7_, " << node_StreamingConv_4_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_8_, " << node_StreamingConv_4_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_9_, " << node_StreamingConv_4_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_10_, " << node_StreamingConv_4_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_11_, " << node_StreamingConv_4_window_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_12_, " << node_StreamingConv_4_window_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_13_, " << node_StreamingConv_4_window_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_14_, " << node_StreamingConv_4_window_stream[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_15_, " << node_StreamingConv_4_window_stream[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_16_, " << node_StreamingConv_4_window_stream[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_17_, " << node_StreamingConv_4_window_stream[17].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<25>,  // TAcc
        DequantQuantEqual<ap_int<25>>,  // Activation
        DequantQuantPo2<8, ap_int<25>, ap_int<8>>,  // Quantizer
        16,  // OUT_CH
        16,  // IN_CH
        32,  // OUT_HEIGHT
        32,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        4  // W_PAR
    > node_StreamingConv_4;
    node_StreamingConv_4.run<58>(node_StreamingConv_4_window_stream, node_StreamingConv_4_weights, node_StreamingConv_4_biases, Quant_26_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_26_out0_stream_0_, " << Quant_26_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_26_out0_stream_1_, " << Quant_26_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_26_out0_stream_2_, " << Quant_26_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_26_out0_stream_3_, " << Quant_26_out0_stream[3].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        4,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_4_node_StreamingAdd_5;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_4_node_StreamingAdd_5.run<59>(Quant_26_out0_stream, Quant_26_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_26_out0_bww_stream_0_, " << Quant_26_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_26_out0_bww_stream_1_, " << Quant_26_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 1>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingAdd_5;
    node_StreamingAdd_5.run<60>(Quant_26_out0_bww_stream, Quant_24_out0_stream, Quant_27_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_27_out0_stream_0_, " << Quant_27_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_27_out0_stream_1_, " << Quant_27_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_1;
    TensorDuplicator_1.run<61>(Quant_27_out0_stream, Quant_28_out0_stream, Quant_29_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_28_out0_stream_0_, " << Quant_28_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_28_out0_stream_1_, " << Quant_28_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_29_out0_stream_0_, " << Quant_29_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_29_out0_stream_1_, " << Quant_29_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_1_node_StreamingConv_7;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_1_node_StreamingConv_7.run<62>(Quant_28_out0_stream, Quant_28_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_28_out0_bww_stream_0_, " << Quant_28_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_0;
    node_StreamingConv_8_streaming_linebuffer_pixel_0.run<63>(Quant_29_out0_stream[0], node_StreamingConv_8_window_stream[2], node_StreamingConv_8_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_2_, " << node_StreamingConv_8_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_8_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_1;
    node_StreamingConv_8_streaming_linebuffer_pixel_1.run<64>(Quant_29_out0_stream[1], node_StreamingConv_8_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_1_, " << node_StreamingConv_8_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_2;
    node_StreamingConv_8_streaming_linebuffer_pixel_2.run<65>(node_StreamingConv_8_streaming_linebuffer_buffer_stream[0], node_StreamingConv_8_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_0_, " << node_StreamingConv_8_window_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_0;
    node_StreamingConv_7_streaming_linebuffer_pixel_0.run<67>(Quant_28_out0_bww_stream[0], node_StreamingConv_7_window_stream_prepad[8], node_StreamingConv_7_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_prepad_8_, " << node_StreamingConv_7_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_7_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_8_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_8_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_8_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_8_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<21>,  // TAcc
        DequantQuantEqual<ap_int<21>>,  // Activation
        DequantQuantPo2<8, ap_int<21>, ap_int<8>>,  // Quantizer
        32,  // OUT_CH
        16,  // IN_CH
        16,  // OUT_HEIGHT
        16,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_8;
    node_StreamingConv_8.run<66>(node_StreamingConv_8_window_stream, node_StreamingConv_8_weights, node_StreamingConv_8_biases, Quant_30_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_30_out0_stream_0_, " << Quant_30_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_30_out0_stream_1_, " << Quant_30_out0_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_1;
    node_StreamingConv_7_streaming_linebuffer_pixel_1.run<68>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[0], node_StreamingConv_7_window_stream_prepad[7], node_StreamingConv_7_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_prepad_7_, " << node_StreamingConv_7_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_7_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_2;
    node_StreamingConv_7_streaming_linebuffer_pixel_2.run<69>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[1], node_StreamingConv_7_window_stream_prepad[6], node_StreamingConv_7_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_prepad_6_, " << node_StreamingConv_7_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_7_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_3;
    node_StreamingConv_7_streaming_linebuffer_pixel_3.run<70>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[2], node_StreamingConv_7_window_stream_prepad[5], node_StreamingConv_7_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_prepad_5_, " << node_StreamingConv_7_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_7_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_4;
    node_StreamingConv_7_streaming_linebuffer_pixel_4.run<71>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[3], node_StreamingConv_7_window_stream_prepad[4], node_StreamingConv_7_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_prepad_4_, " << node_StreamingConv_7_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_7_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_5;
    node_StreamingConv_7_streaming_linebuffer_pixel_5.run<72>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[4], node_StreamingConv_7_window_stream_prepad[3], node_StreamingConv_7_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_prepad_3_, " << node_StreamingConv_7_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_7_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_6;
    node_StreamingConv_7_streaming_linebuffer_pixel_6.run<73>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[5], node_StreamingConv_7_window_stream_prepad[2], node_StreamingConv_7_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_prepad_2_, " << node_StreamingConv_7_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_7_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_7;
    node_StreamingConv_7_streaming_linebuffer_pixel_7.run<74>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[6], node_StreamingConv_7_window_stream_prepad[1], node_StreamingConv_7_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_prepad_1_, " << node_StreamingConv_7_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_7_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pixel_8;
    node_StreamingConv_7_streaming_linebuffer_pixel_8.run<75>(node_StreamingConv_7_streaming_linebuffer_buffer_stream[7], node_StreamingConv_7_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_prepad_0_, " << node_StreamingConv_7_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
        32,  // IN_HEIGHT
        32,  // IN_WIDTH
        16,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_7_streaming_linebuffer_pad;
    node_StreamingConv_7_streaming_linebuffer_pad.run<76>(node_StreamingConv_7_window_stream_prepad, node_StreamingConv_7_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_0_, " << node_StreamingConv_7_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_1_, " << node_StreamingConv_7_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_2_, " << node_StreamingConv_7_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_3_, " << node_StreamingConv_7_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_4_, " << node_StreamingConv_7_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_5_, " << node_StreamingConv_7_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_6_, " << node_StreamingConv_7_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_7_, " << node_StreamingConv_7_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_7_window_stream_8_, " << node_StreamingConv_7_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_7_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 2>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<25>,  // TAcc
        ReLU<ap_int<25>>,  // Activation
        DequantQuantPo2<8, ap_int<25>, ap_int<8>>,  // Quantizer
        32,  // OUT_CH
        16,  // IN_CH
        16,  // OUT_HEIGHT
        16,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_7;
    node_StreamingConv_7.run<77>(node_StreamingConv_7_window_stream, node_StreamingConv_7_weights, node_StreamingConv_7_biases, Quant_31_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_31_out0_stream_0_, " << Quant_31_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_7_node_StreamingConv_10;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_7_node_StreamingConv_10.run<78>(Quant_31_out0_stream, Quant_31_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_31_out0_bww_stream_0_, " << Quant_31_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_31_out0_bww_stream_1_, " << Quant_31_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_0;
    node_StreamingConv_10_streaming_linebuffer_pixel_0.run<79>(Quant_31_out0_bww_stream[0], node_StreamingConv_10_window_stream_prepad[11], node_StreamingConv_10_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_prepad_11_, " << node_StreamingConv_10_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_10_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_1;
    node_StreamingConv_10_streaming_linebuffer_pixel_1.run<80>(Quant_31_out0_bww_stream[1], node_StreamingConv_10_window_stream_prepad[10], node_StreamingConv_10_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_prepad_10_, " << node_StreamingConv_10_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_10_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_2;
    node_StreamingConv_10_streaming_linebuffer_pixel_2.run<81>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[0], node_StreamingConv_10_window_stream_prepad[9], node_StreamingConv_10_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_prepad_9_, " << node_StreamingConv_10_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_10_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_3;
    node_StreamingConv_10_streaming_linebuffer_pixel_3.run<82>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[1], node_StreamingConv_10_window_stream_prepad[8], node_StreamingConv_10_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_prepad_8_, " << node_StreamingConv_10_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_10_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_4;
    node_StreamingConv_10_streaming_linebuffer_pixel_4.run<83>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[2], node_StreamingConv_10_window_stream_prepad[7], node_StreamingConv_10_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_prepad_7_, " << node_StreamingConv_10_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_10_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_5;
    node_StreamingConv_10_streaming_linebuffer_pixel_5.run<84>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[3], node_StreamingConv_10_window_stream_prepad[6], node_StreamingConv_10_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_prepad_6_, " << node_StreamingConv_10_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_10_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_6;
    node_StreamingConv_10_streaming_linebuffer_pixel_6.run<85>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[4], node_StreamingConv_10_window_stream_prepad[5], node_StreamingConv_10_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_prepad_5_, " << node_StreamingConv_10_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_10_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_7;
    node_StreamingConv_10_streaming_linebuffer_pixel_7.run<86>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[5], node_StreamingConv_10_window_stream_prepad[4], node_StreamingConv_10_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_prepad_4_, " << node_StreamingConv_10_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_10_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_8;
    node_StreamingConv_10_streaming_linebuffer_pixel_8.run<87>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[6], node_StreamingConv_10_window_stream_prepad[3], node_StreamingConv_10_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_prepad_3_, " << node_StreamingConv_10_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_10_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_9;
    node_StreamingConv_10_streaming_linebuffer_pixel_9.run<88>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[7], node_StreamingConv_10_window_stream_prepad[2], node_StreamingConv_10_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_prepad_2_, " << node_StreamingConv_10_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_10_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_10;
    node_StreamingConv_10_streaming_linebuffer_pixel_10.run<89>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[8], node_StreamingConv_10_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_prepad_1_, " << node_StreamingConv_10_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pixel_11;
    node_StreamingConv_10_streaming_linebuffer_pixel_11.run<90>(node_StreamingConv_10_streaming_linebuffer_buffer_stream[9], node_StreamingConv_10_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_prepad_0_, " << node_StreamingConv_10_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_int<8>, 2>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_10_streaming_linebuffer_pad;
    node_StreamingConv_10_streaming_linebuffer_pad.run<91>(node_StreamingConv_10_window_stream_prepad, node_StreamingConv_10_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_0_, " << node_StreamingConv_10_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_1_, " << node_StreamingConv_10_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_2_, " << node_StreamingConv_10_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_3_, " << node_StreamingConv_10_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_4_, " << node_StreamingConv_10_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_5_, " << node_StreamingConv_10_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_6_, " << node_StreamingConv_10_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_7_, " << node_StreamingConv_10_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_8_, " << node_StreamingConv_10_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_9_, " << node_StreamingConv_10_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_10_, " << node_StreamingConv_10_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_10_window_stream_11_, " << node_StreamingConv_10_window_stream[11].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_10_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_10_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_10_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_10_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<26>,  // TAcc
        DequantQuantEqual<ap_int<26>>,  // Activation
        DequantQuantPo2<8, ap_int<26>, ap_int<8>>,  // Quantizer
        32,  // OUT_CH
        32,  // IN_CH
        16,  // OUT_HEIGHT
        16,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_10;
    node_StreamingConv_10.run<92>(node_StreamingConv_10_window_stream, node_StreamingConv_10_weights, node_StreamingConv_10_biases, Quant_32_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_32_out0_stream_0_, " << Quant_32_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_32_out0_stream_1_, " << Quant_32_out0_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 1>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingAdd_11;
    node_StreamingAdd_11.run<93>(Quant_32_out0_stream, Quant_30_out0_stream, Quant_33_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_33_out0_stream_0_, " << Quant_33_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_33_out0_stream_1_, " << Quant_33_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        1,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_2;
    TensorDuplicator_2.run<94>(Quant_33_out0_stream, Quant_34_out0_stream, Quant_35_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_34_out0_stream_0_, " << Quant_34_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_34_out0_stream_1_, " << Quant_34_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_35_out0_stream_0_, " << Quant_35_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_35_out0_stream_1_, " << Quant_35_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_2_node_StreamingConv_13;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_2_node_StreamingConv_13.run<95>(Quant_34_out0_stream, Quant_34_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_34_out0_bww_stream_0_, " << Quant_34_out0_bww_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_2_node_StreamingConv_14;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_2_node_StreamingConv_14.run<96>(Quant_35_out0_stream, Quant_35_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_35_out0_bww_stream_0_, " << Quant_35_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_0;
    node_StreamingConv_13_streaming_linebuffer_pixel_0.run<97>(Quant_34_out0_bww_stream[0], node_StreamingConv_13_window_stream_prepad[8], node_StreamingConv_13_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_8_, " << node_StreamingConv_13_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_14_streaming_linebuffer_pixel_0;
    node_StreamingConv_14_streaming_linebuffer_pixel_0.run<107>(Quant_35_out0_bww_stream[0], node_StreamingConv_14_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_14_window_stream_0_, " << node_StreamingConv_14_window_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_1;
    node_StreamingConv_13_streaming_linebuffer_pixel_1.run<98>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[0], node_StreamingConv_13_window_stream_prepad[7], node_StreamingConv_13_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_7_, " << node_StreamingConv_13_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_14_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 2>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<22>,  // TAcc
        DequantQuantEqual<ap_int<22>>,  // Activation
        DequantQuantPo2<7, ap_int<22>, ap_int<8>>,  // Quantizer
        64,  // OUT_CH
        32,  // IN_CH
        8,  // OUT_HEIGHT
        8,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_14;
    node_StreamingConv_14.run<109>(node_StreamingConv_14_window_stream, node_StreamingConv_14_weights, node_StreamingConv_14_biases, Quant_36_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_36_out0_stream_0_, " << Quant_36_out0_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_2;
    node_StreamingConv_13_streaming_linebuffer_pixel_2.run<99>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[1], node_StreamingConv_13_window_stream_prepad[6], node_StreamingConv_13_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_6_, " << node_StreamingConv_13_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_3;
    node_StreamingConv_13_streaming_linebuffer_pixel_3.run<100>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[2], node_StreamingConv_13_window_stream_prepad[5], node_StreamingConv_13_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_5_, " << node_StreamingConv_13_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_4;
    node_StreamingConv_13_streaming_linebuffer_pixel_4.run<101>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[3], node_StreamingConv_13_window_stream_prepad[4], node_StreamingConv_13_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_4_, " << node_StreamingConv_13_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_5;
    node_StreamingConv_13_streaming_linebuffer_pixel_5.run<102>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[4], node_StreamingConv_13_window_stream_prepad[3], node_StreamingConv_13_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_3_, " << node_StreamingConv_13_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_6;
    node_StreamingConv_13_streaming_linebuffer_pixel_6.run<103>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[5], node_StreamingConv_13_window_stream_prepad[2], node_StreamingConv_13_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_2_, " << node_StreamingConv_13_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_7;
    node_StreamingConv_13_streaming_linebuffer_pixel_7.run<104>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[6], node_StreamingConv_13_window_stream_prepad[1], node_StreamingConv_13_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_1_, " << node_StreamingConv_13_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_8;
    node_StreamingConv_13_streaming_linebuffer_pixel_8.run<105>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[7], node_StreamingConv_13_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_0_, " << node_StreamingConv_13_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
        16,  // IN_HEIGHT
        16,  // IN_WIDTH
        32,  // IN_CH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pad;
    node_StreamingConv_13_streaming_linebuffer_pad.run<106>(node_StreamingConv_13_window_stream_prepad, node_StreamingConv_13_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_0_, " << node_StreamingConv_13_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_1_, " << node_StreamingConv_13_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_2_, " << node_StreamingConv_13_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_3_, " << node_StreamingConv_13_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_4_, " << node_StreamingConv_13_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_5_, " << node_StreamingConv_13_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_6_, " << node_StreamingConv_13_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_7_, " << node_StreamingConv_13_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_8_, " << node_StreamingConv_13_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_13_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_13_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_13_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_13_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 2>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<26>,  // TAcc
        ReLU<ap_int<26>>,  // Activation
        DequantQuantPo2<9, ap_int<26>, ap_int<8>>,  // Quantizer
        64,  // OUT_CH
        32,  // IN_CH
        8,  // OUT_HEIGHT
        8,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_13;
    node_StreamingConv_13.run<108>(node_StreamingConv_13_window_stream, node_StreamingConv_13_weights, node_StreamingConv_13_biases, Quant_37_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_37_out0_stream_0_, " << Quant_37_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_13_node_StreamingConv_16;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_13_node_StreamingConv_16.run<110>(Quant_37_out0_stream, Quant_37_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_37_out0_bwch_stream_0_, " << Quant_37_out0_bwch_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_0;
    node_StreamingConv_16_streaming_linebuffer_pixel_0.run<111>(Quant_37_out0_bwch_stream[0], node_StreamingConv_16_window_stream_prepad[8], node_StreamingConv_16_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_prepad_8_, " << node_StreamingConv_16_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_16_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_1;
    node_StreamingConv_16_streaming_linebuffer_pixel_1.run<112>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[0], node_StreamingConv_16_window_stream_prepad[7], node_StreamingConv_16_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_prepad_7_, " << node_StreamingConv_16_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_16_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_2;
    node_StreamingConv_16_streaming_linebuffer_pixel_2.run<113>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[1], node_StreamingConv_16_window_stream_prepad[6], node_StreamingConv_16_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_prepad_6_, " << node_StreamingConv_16_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_16_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_3;
    node_StreamingConv_16_streaming_linebuffer_pixel_3.run<114>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[2], node_StreamingConv_16_window_stream_prepad[5], node_StreamingConv_16_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_prepad_5_, " << node_StreamingConv_16_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_16_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_4;
    node_StreamingConv_16_streaming_linebuffer_pixel_4.run<115>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[3], node_StreamingConv_16_window_stream_prepad[4], node_StreamingConv_16_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_prepad_4_, " << node_StreamingConv_16_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_16_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_5;
    node_StreamingConv_16_streaming_linebuffer_pixel_5.run<116>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[4], node_StreamingConv_16_window_stream_prepad[3], node_StreamingConv_16_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_prepad_3_, " << node_StreamingConv_16_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_16_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_6;
    node_StreamingConv_16_streaming_linebuffer_pixel_6.run<117>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[5], node_StreamingConv_16_window_stream_prepad[2], node_StreamingConv_16_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_prepad_2_, " << node_StreamingConv_16_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_16_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_7;
    node_StreamingConv_16_streaming_linebuffer_pixel_7.run<118>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[6], node_StreamingConv_16_window_stream_prepad[1], node_StreamingConv_16_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_prepad_1_, " << node_StreamingConv_16_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_16_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pixel_8;
    node_StreamingConv_16_streaming_linebuffer_pixel_8.run<119>(node_StreamingConv_16_streaming_linebuffer_buffer_stream[7], node_StreamingConv_16_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_prepad_0_, " << node_StreamingConv_16_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        1,  // PAD_T
        1,  // PAD_L
        1,  // PAD_B
        1,  // PAD_R
        1,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_16_streaming_linebuffer_pad;
    node_StreamingConv_16_streaming_linebuffer_pad.run<120>(node_StreamingConv_16_window_stream_prepad, node_StreamingConv_16_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_0_, " << node_StreamingConv_16_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_1_, " << node_StreamingConv_16_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_2_, " << node_StreamingConv_16_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_3_, " << node_StreamingConv_16_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_4_, " << node_StreamingConv_16_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_5_, " << node_StreamingConv_16_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_6_, " << node_StreamingConv_16_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_7_, " << node_StreamingConv_16_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_16_window_stream_8_, " << node_StreamingConv_16_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_16_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_16_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_16_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_16_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 4>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<27>,  // TAcc
        DequantQuantEqual<ap_int<27>>,  // Activation
        DequantQuantPo2<7, ap_int<27>, ap_int<8>>,  // Quantizer
        64,  // OUT_CH
        64,  // IN_CH
        8,  // OUT_HEIGHT
        8,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_16;
    node_StreamingConv_16.run<121>(node_StreamingConv_16_window_stream, node_StreamingConv_16_weights, node_StreamingConv_16_biases, Quant_38_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_38_out0_stream_0_, " << Quant_38_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_16_node_StreamingAdd_17;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_16_node_StreamingAdd_17.run<122>(Quant_38_out0_stream, Quant_38_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_38_out0_bwch_stream_0_, " << Quant_38_out0_bwch_stream[0].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 2>,  // TInputWord
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputWord
        ap_int<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<1, ap_int<9>, ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingAdd_17;
    node_StreamingAdd_17.run<123>(Quant_38_out0_bwch_stream, Quant_36_out0_stream, Quant_39_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_39_out0_stream_0_, " << Quant_39_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingAdd_17_node_StreamingGlobalMaxPool_19;
    BandwidthAdjustDecreaseChannels_node_StreamingAdd_17_node_StreamingGlobalMaxPool_19.run<124>(Quant_39_out0_stream, Quant_39_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_39_out0_bwch_stream_0_, " << Quant_39_out0_bwch_stream[0].size() << std::endl;
    #endif
    StreamingGlobalAveragePool <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<14>,  // TAcc
        ap_uint<7>,  // TDiv
        DequantQuantPo2<-1, ap_int<14>, ap_int<8>>,  // Quantizer
        8,  // IN_HEIGHT
        8,  // IN_WIDTH
        64,  // OUT_CH
        1  // OUT_CH_PAR
    > node_StreamingGlobalMaxPool_19;
    node_StreamingGlobalMaxPool_19.run<125>(Quant_39_out0_bwch_stream, Quant_40_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_40_out0_stream_0_, " << Quant_40_out0_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<16>, 1>,  // TBiasStruct
        ap_int<16>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<23>,  // TAcc
        DequantQuantEqual<ap_int<23>>,  // Activation
        DequantQuantPo2<7, ap_int<23>, ap_int<8>>,  // Quantizer
        10,  // OUT_CH
        64,  // IN_CH
        1,  // OUT_HEIGHT
        1,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_20;
    node_StreamingConv_20.run<126>(Quant_40_out0_stream, node_StreamingConv_20_weights, node_StreamingConv_20_biases, Quant_41_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_41_out0_stream_0_, " << Quant_41_out0_stream[0].size() << std::endl;
    #endif
    s2mm<ap_int<8>, 1, 1, 10>(Quant_41_out0_stream, out_data);
}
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
#include "StreamingMaxPool.hpp"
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

void resnet50(
    std::array<std::array<ap_int<8>, 3>, 4> in_data[12544],
    const ap_int<8> node_StreamingConv_0_weights[96][2][49],
    const ap_int<32> node_StreamingConv_0_biases[32][2][1],
    const ap_int<8> node_StreamingConv_4_weights[2048][8][1],
    const ap_int<32> node_StreamingConv_4_biases[64][4][1],
    const ap_int<8> node_StreamingConv_3_weights[2048][2][1],
    const ap_int<32> node_StreamingConv_3_biases[32][2][1],
    const ap_int<8> node_StreamingConv_6_weights[512][8][9],
    const ap_int<32> node_StreamingConv_6_biases[16][4][1],
    const ap_int<8> node_StreamingConv_8_weights[4096][4][1],
    const ap_int<32> node_StreamingConv_8_biases[256][1][1],
    const ap_int<8> node_StreamingConv_11_weights[4096][4][1],
    const ap_int<32> node_StreamingConv_11_biases[64][1][1],
    const ap_int<8> node_StreamingConv_13_weights[512][8][9],
    const ap_int<32> node_StreamingConv_13_biases[8][8][1],
    const ap_int<8> node_StreamingConv_15_weights[4096][4][1],
    const ap_int<32> node_StreamingConv_15_biases[256][1][1],
    const ap_int<8> node_StreamingConv_18_weights[4096][4][1],
    const ap_int<32> node_StreamingConv_18_biases[64][1][1],
    const ap_int<8> node_StreamingConv_20_weights[2048][2][9],
    const ap_int<32> node_StreamingConv_20_biases[64][1][1],
    const ap_int<8> node_StreamingConv_22_weights[4096][4][1],
    const ap_int<32> node_StreamingConv_22_biases[64][4][1],
    const ap_int<8> node_StreamingConv_25_weights[256][128][1],
    const ap_int<32> node_StreamingConv_25_biases[32][4][1],
    const ap_int<8> node_StreamingConv_26_weights[2048][64][1],
    const ap_int<32> node_StreamingConv_26_biases[128][4][1],
    const ap_int<8> node_StreamingConv_28_weights[2048][8][9],
    const ap_int<32> node_StreamingConv_28_biases[16][8][1],
    const ap_int<8> node_StreamingConv_30_weights[2048][32][1],
    const ap_int<32> node_StreamingConv_30_biases[128][4][1],
    const ap_int<8> node_StreamingConv_33_weights[1024][64][1],
    const ap_int<32> node_StreamingConv_33_biases[8][16][1],
    const ap_int<8> node_StreamingConv_35_weights[2048][8][9],
    const ap_int<32> node_StreamingConv_35_biases[16][8][1],
    const ap_int<8> node_StreamingConv_37_weights[2048][32][1],
    const ap_int<32> node_StreamingConv_37_biases[64][8][1],
    const ap_int<8> node_StreamingConv_40_weights[1024][64][1],
    const ap_int<32> node_StreamingConv_40_biases[8][16][1],
    const ap_int<8> node_StreamingConv_42_weights[2048][8][9],
    const ap_int<32> node_StreamingConv_42_biases[128][1][1],
    const ap_int<8> node_StreamingConv_44_weights[1024][64][1],
    const ap_int<32> node_StreamingConv_44_biases[128][4][1],
    const ap_int<8> node_StreamingConv_47_weights[2048][32][1],
    const ap_int<32> node_StreamingConv_47_biases[64][2][1],
    const ap_int<8> node_StreamingConv_49_weights[2048][8][9],
    const ap_int<32> node_StreamingConv_49_biases[128][1][1],
    const ap_int<8> node_StreamingConv_51_weights[1024][64][1],
    const ap_int<32> node_StreamingConv_51_biases[32][16][1],
    const ap_int<8> node_StreamingConv_54_weights[1024][128][1],
    const ap_int<32> node_StreamingConv_54_biases[64][4][1],
    const ap_int<8> node_StreamingConv_55_weights[8192][64][1],
    const ap_int<32> node_StreamingConv_55_biases[256][4][1],
    const ap_int<8> node_StreamingConv_57_weights[8192][8][9],
    const ap_int<32> node_StreamingConv_57_biases[256][1][1],
    const ap_int<8> node_StreamingConv_59_weights[8192][32][1],
    const ap_int<32> node_StreamingConv_59_biases[128][8][1],
    const ap_int<8> node_StreamingConv_62_weights[8192][32][1],
    const ap_int<32> node_StreamingConv_62_biases[32][8][1],
    const ap_int<8> node_StreamingConv_64_weights[8192][8][9],
    const ap_int<32> node_StreamingConv_64_biases[256][1][1],
    const ap_int<8> node_StreamingConv_66_weights[4096][64][1],
    const ap_int<32> node_StreamingConv_66_biases[128][8][1],
    const ap_int<8> node_StreamingConv_69_weights[4096][64][1],
    const ap_int<32> node_StreamingConv_69_biases[128][2][1],
    const ap_int<8> node_StreamingConv_71_weights[8192][8][9],
    const ap_int<32> node_StreamingConv_71_biases[128][2][1],
    const ap_int<8> node_StreamingConv_73_weights[4096][64][1],
    const ap_int<32> node_StreamingConv_73_biases[256][4][1],
    const ap_int<8> node_StreamingConv_76_weights[8192][32][1],
    const ap_int<32> node_StreamingConv_76_biases[16][16][1],
    const ap_int<8> node_StreamingConv_78_weights[8192][8][9],
    const ap_int<32> node_StreamingConv_78_biases[32][8][1],
    const ap_int<8> node_StreamingConv_80_weights[4096][64][1],
    const ap_int<32> node_StreamingConv_80_biases[64][16][1],
    const ap_int<8> node_StreamingConv_83_weights[8192][32][1],
    const ap_int<32> node_StreamingConv_83_biases[256][1][1],
    const ap_int<8> node_StreamingConv_85_weights[8192][8][9],
    const ap_int<32> node_StreamingConv_85_biases[256][1][1],
    const ap_int<8> node_StreamingConv_87_weights[8192][32][1],
    const ap_int<32> node_StreamingConv_87_biases[1024][1][1],
    const ap_int<8> node_StreamingConv_90_weights[65536][4][1],
    const ap_int<32> node_StreamingConv_90_biases[256][1][1],
    const ap_int<8> node_StreamingConv_92_weights[8192][8][9],
    const ap_int<32> node_StreamingConv_92_biases[32][8][1],
    const ap_int<8> node_StreamingConv_94_weights[65536][4][1],
    const ap_int<32> node_StreamingConv_94_biases[1024][1][1],
    const ap_int<8> node_StreamingConv_97_weights[8192][64][1],
    const ap_int<32> node_StreamingConv_97_biases[512][1][1],
    const ap_int<8> node_StreamingConv_98_weights[16384][128][1],
    const ap_int<32> node_StreamingConv_98_biases[1024][2][1],
    const ap_int<8> node_StreamingConv_100_weights[16384][16][9],
    const ap_int<32> node_StreamingConv_100_biases[128][4][1],
    const ap_int<8> node_StreamingConv_102_weights[131072][8][1],
    const ap_int<32> node_StreamingConv_102_biases[512][4][1],
    const ap_int<8> node_StreamingConv_105_weights[131072][8][1],
    const ap_int<32> node_StreamingConv_105_biases[64][8][1],
    const ap_int<8> node_StreamingConv_107_weights[16384][16][9],
    const ap_int<32> node_StreamingConv_107_biases[64][8][1],
    const ap_int<8> node_StreamingConv_109_weights[131072][8][1],
    const ap_int<32> node_StreamingConv_109_biases[512][4][1],
    const ap_int<8> node_StreamingConv_112_weights[131072][8][1],
    const ap_int<32> node_StreamingConv_112_biases[256][2][1],
    const ap_int<8> node_StreamingConv_114_weights[16384][16][9],
    const ap_int<32> node_StreamingConv_114_biases[64][8][1],
    const ap_int<8> node_StreamingConv_116_weights[131072][8][1],
    const ap_int<32> node_StreamingConv_116_biases[1024][2][1],
    const ap_int<8> node_StreamingConv_120_weights[512000][4][1],
    const ap_int<32> node_StreamingConv_120_biases[250][4][1],
    std::array<std::array<ap_int<8>, 2>, 1> out_data[500]

)
{
    #pragma HLS TOP
    #pragma HLS DATAFLOW disable_start_propagation
    hls::stream<std::array<ap_int<8>, 3>> Quant_109_out0_stream[4];
    #pragma HLS STREAM variable=Quant_109_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_109_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_109_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_109_out0_stream[3] depth=2
    hls::stream<std::array<ap_int<8>, 1>> Quant_109_out0_bwch_stream[4];
    #pragma HLS STREAM variable=Quant_109_out0_bwch_stream[0] depth=4
    #pragma HLS STREAM variable=Quant_109_out0_bwch_stream[1] depth=4
    #pragma HLS STREAM variable=Quant_109_out0_bwch_stream[2] depth=5
    #pragma HLS STREAM variable=Quant_109_out0_bwch_stream[3] depth=5
    hls::stream<std::array<ap_int<8>, 1>> Quant_109_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_109_out0_bww_stream[1] depth=2
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_window_stream[63];
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[0] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[1] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[2] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[3] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[4] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[5] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[6] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[7] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[8] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[9] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[10] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[11] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[12] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[13] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[14] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[15] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[16] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[17] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[18] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[19] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[20] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[21] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[22] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[23] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[24] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[25] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[26] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[27] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[28] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[29] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[30] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[31] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[32] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[33] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[34] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[35] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[36] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[37] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[38] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[39] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[40] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[41] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[42] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[43] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[44] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[45] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[46] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[47] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[48] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[49] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[50] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[51] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[52] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[53] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[54] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[55] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[56] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[57] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[58] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[59] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[60] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[61] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream[62] depth=209
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_window_stream_prepad[63];
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[0] depth=502
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[1] depth=502
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[2] depth=502
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[3] depth=508
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[4] depth=508
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[5] depth=508
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[6] depth=508
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[7] depth=496
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[8] depth=496
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[9] depth=496
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[10] depth=496
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[11] depth=496
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[12] depth=505
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[13] depth=505
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[14] depth=505
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[15] depth=505
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[16] depth=496
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[17] depth=496
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[18] depth=337
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[19] depth=337
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[20] depth=337
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[21] depth=340
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[22] depth=340
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[23] depth=340
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[24] depth=340
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[25] depth=331
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[26] depth=331
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[27] depth=331
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[28] depth=331
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[29] depth=331
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[30] depth=337
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[31] depth=337
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[32] depth=337
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[33] depth=337
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[34] depth=331
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[35] depth=331
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[36] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[37] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[38] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[39] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[40] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[41] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[42] depth=172
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[43] depth=166
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[44] depth=166
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[45] depth=166
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[46] depth=166
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[47] depth=166
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[48] depth=169
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[49] depth=169
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[50] depth=169
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[51] depth=169
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[52] depth=166
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[53] depth=166
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[54] depth=7
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[55] depth=7
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[56] depth=7
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[57] depth=4
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[58] depth=4
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[59] depth=4
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[60] depth=4
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[61] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_window_stream_prepad[62] depth=2
    hls::stream<std::array<ap_int<8>, 1>> node_StreamingConv_0_streaming_linebuffer_buffer_stream[61];
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[9] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[10] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[11] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[12] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[13] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[14] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[15] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[16] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[17] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[18] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[19] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[20] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[21] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[22] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[23] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[24] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[25] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[26] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[27] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[28] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[29] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[30] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[31] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[32] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[33] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[34] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[35] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[36] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[37] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[38] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[39] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[40] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[41] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[42] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[43] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[44] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[45] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[46] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[47] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[48] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[49] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[50] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[51] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[52] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[53] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[54] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[55] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[56] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[57] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[58] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[59] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_0_streaming_linebuffer_buffer_stream[60] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_110_out0_stream[2];
    #pragma HLS STREAM variable=Quant_110_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_110_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingMaxPool_2_window_stream[15];
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[9] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[10] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[11] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[12] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[13] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream[14] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingMaxPool_2_window_stream_prepad[15];
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[0] depth=897
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[1] depth=929
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[2] depth=929
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[3] depth=897
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[4] depth=897
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[5] depth=865
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[6] depth=897
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[7] depth=897
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[8] depth=897
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[9] depth=897
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[10] depth=33
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[11] depth=33
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[12] depth=33
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[13] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_window_stream_prepad[14] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[13];
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[9] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[10] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[11] depth=2
    #pragma HLS STREAM variable=node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[12] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_111_out0_stream[2];
    #pragma HLS STREAM variable=Quant_111_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_111_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_112_out0_stream[2];
    #pragma HLS STREAM variable=Quant_112_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_112_out0_stream[1] depth=33
    hls::stream<std::array<ap_uint<8>, 2>> Quant_113_out0_stream[2];
    #pragma HLS STREAM variable=Quant_113_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_113_out0_stream[1] depth=33
    hls::stream<std::array<ap_uint<8>, 2>> Quant_112_out0_bww_gcd_stream[1];
    #pragma HLS STREAM variable=Quant_112_out0_bww_gcd_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_113_out0_bww_gcd_stream[1];
    #pragma HLS STREAM variable=Quant_113_out0_bww_gcd_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_112_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[0] depth=33
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[1] depth=33
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[2] depth=33
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[3] depth=33
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[4] depth=33
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[5] depth=33
    #pragma HLS STREAM variable=Quant_112_out0_bww_stream[6] depth=17
    hls::stream<std::array<ap_uint<8>, 2>> Quant_113_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_113_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_113_out0_bww_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_113_out0_bww_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_113_out0_bww_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_113_out0_bww_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_113_out0_bww_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_113_out0_bww_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> Quant_112_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_112_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_112_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_112_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_112_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_112_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_112_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_112_out0_bwch_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_4_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[0] depth=237
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[1] depth=234
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[2] depth=234
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[3] depth=231
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[4] depth=231
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[5] depth=228
    #pragma HLS STREAM variable=node_StreamingConv_4_window_stream[6] depth=228
    hls::stream<std::array<ap_int<8>, 4>> Quant_114_out0_stream[7];
    #pragma HLS STREAM variable=Quant_114_out0_stream[0] depth=833
    #pragma HLS STREAM variable=Quant_114_out0_stream[1] depth=833
    #pragma HLS STREAM variable=Quant_114_out0_stream[2] depth=833
    #pragma HLS STREAM variable=Quant_114_out0_stream[3] depth=833
    #pragma HLS STREAM variable=Quant_114_out0_stream[4] depth=833
    #pragma HLS STREAM variable=Quant_114_out0_stream[5] depth=833
    #pragma HLS STREAM variable=Quant_114_out0_stream[6] depth=833
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_3_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_3_window_stream[0] depth=454
    #pragma HLS STREAM variable=node_StreamingConv_3_window_stream[1] depth=454
    #pragma HLS STREAM variable=node_StreamingConv_3_window_stream[2] depth=454
    #pragma HLS STREAM variable=node_StreamingConv_3_window_stream[3] depth=454
    #pragma HLS STREAM variable=node_StreamingConv_3_window_stream[4] depth=454
    #pragma HLS STREAM variable=node_StreamingConv_3_window_stream[5] depth=454
    #pragma HLS STREAM variable=node_StreamingConv_3_window_stream[6] depth=454
    hls::stream<std::array<ap_uint<8>, 2>> Quant_115_out0_stream[7];
    #pragma HLS STREAM variable=Quant_115_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_115_out0_stream[1] depth=33
    #pragma HLS STREAM variable=Quant_115_out0_stream[2] depth=33
    #pragma HLS STREAM variable=Quant_115_out0_stream[3] depth=33
    #pragma HLS STREAM variable=Quant_115_out0_stream[4] depth=33
    #pragma HLS STREAM variable=Quant_115_out0_stream[5] depth=33
    #pragma HLS STREAM variable=Quant_115_out0_stream[6] depth=33
    hls::stream<std::array<ap_uint<8>, 2>> Quant_115_out0_bww_gcd_stream[1];
    #pragma HLS STREAM variable=Quant_115_out0_bww_gcd_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_115_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_115_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_115_out0_bww_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_6_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream[0] depth=957
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream[1] depth=957
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream[2] depth=957
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream[3] depth=957
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream[4] depth=957
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream[5] depth=957
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream[6] depth=957
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream[7] depth=957
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream[8] depth=957
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream[9] depth=957
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream[10] depth=957
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream[11] depth=957
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_6_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream_prepad[0] depth=1793
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream_prepad[1] depth=1825
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream_prepad[2] depth=1825
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream_prepad[3] depth=1729
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream_prepad[4] depth=929
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream_prepad[5] depth=929
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream_prepad[6] depth=929
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream_prepad[7] depth=865
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream_prepad[8] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream_prepad[9] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream_prepad[10] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_6_window_stream_prepad[11] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_6_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_6_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_6_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_6_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_6_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_6_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_6_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_6_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_6_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_6_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_6_streaming_linebuffer_buffer_stream[9] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_116_out0_stream[2];
    #pragma HLS STREAM variable=Quant_116_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_116_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_116_out0_bww_stream[14];
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_116_out0_bww_stream[13] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_8_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[0] depth=38
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[1] depth=38
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[2] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[3] depth=36
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[4] depth=34
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[5] depth=34
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[6] depth=32
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[7] depth=32
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[8] depth=30
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[9] depth=30
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[10] depth=28
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[11] depth=28
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[12] depth=26
    #pragma HLS STREAM variable=node_StreamingConv_8_window_stream[13] depth=26
    hls::stream<std::array<ap_int<8>, 1>> Quant_117_out0_stream[14];
    #pragma HLS STREAM variable=Quant_117_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_stream[13] depth=2
    hls::stream<std::array<ap_int<8>, 4>> Quant_117_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_117_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_bwch_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_bwch_stream[7] depth=65
    #pragma HLS STREAM variable=Quant_117_out0_bwch_stream[8] depth=65
    #pragma HLS STREAM variable=Quant_117_out0_bwch_stream[9] depth=65
    #pragma HLS STREAM variable=Quant_117_out0_bwch_stream[10] depth=65
    #pragma HLS STREAM variable=Quant_117_out0_bwch_stream[11] depth=65
    #pragma HLS STREAM variable=Quant_117_out0_bwch_stream[12] depth=65
    #pragma HLS STREAM variable=Quant_117_out0_bwch_stream[13] depth=65
    hls::stream<std::array<ap_int<8>, 4>> Quant_117_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_117_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_bww_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_bww_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_bww_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_bww_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_bww_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_117_out0_bww_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_118_out0_stream[7];
    #pragma HLS STREAM variable=Quant_118_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_118_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_118_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_118_out0_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_118_out0_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_118_out0_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_118_out0_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_119_out0_stream[7];
    #pragma HLS STREAM variable=Quant_119_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_120_out0_stream[7];
    #pragma HLS STREAM variable=Quant_120_out0_stream[0] depth=1025
    #pragma HLS STREAM variable=Quant_120_out0_stream[1] depth=1025
    #pragma HLS STREAM variable=Quant_120_out0_stream[2] depth=1025
    #pragma HLS STREAM variable=Quant_120_out0_stream[3] depth=1025
    #pragma HLS STREAM variable=Quant_120_out0_stream[4] depth=1025
    #pragma HLS STREAM variable=Quant_120_out0_stream[5] depth=1025
    #pragma HLS STREAM variable=Quant_120_out0_stream[6] depth=1025
    hls::stream<std::array<ap_uint<8>, 4>> Quant_119_out0_bww_stream[14];
    #pragma HLS STREAM variable=Quant_119_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_bww_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_bww_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_bww_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_bww_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_bww_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_bww_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_bww_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_bww_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_bww_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_bww_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_bww_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_bww_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_119_out0_bww_stream[13] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_11_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_11_window_stream[0] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_11_window_stream[1] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_11_window_stream[2] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_11_window_stream[3] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_11_window_stream[4] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_11_window_stream[5] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_11_window_stream[6] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_11_window_stream[7] depth=64
    #pragma HLS STREAM variable=node_StreamingConv_11_window_stream[8] depth=64
    #pragma HLS STREAM variable=node_StreamingConv_11_window_stream[9] depth=64
    #pragma HLS STREAM variable=node_StreamingConv_11_window_stream[10] depth=64
    #pragma HLS STREAM variable=node_StreamingConv_11_window_stream[11] depth=64
    #pragma HLS STREAM variable=node_StreamingConv_11_window_stream[12] depth=64
    #pragma HLS STREAM variable=node_StreamingConv_11_window_stream[13] depth=64
    hls::stream<std::array<ap_uint<8>, 1>> Quant_121_out0_stream[14];
    #pragma HLS STREAM variable=Quant_121_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_121_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_121_out0_stream[2] depth=65
    #pragma HLS STREAM variable=Quant_121_out0_stream[3] depth=65
    #pragma HLS STREAM variable=Quant_121_out0_stream[4] depth=65
    #pragma HLS STREAM variable=Quant_121_out0_stream[5] depth=65
    #pragma HLS STREAM variable=Quant_121_out0_stream[6] depth=65
    #pragma HLS STREAM variable=Quant_121_out0_stream[7] depth=65
    #pragma HLS STREAM variable=Quant_121_out0_stream[8] depth=65
    #pragma HLS STREAM variable=Quant_121_out0_stream[9] depth=65
    #pragma HLS STREAM variable=Quant_121_out0_stream[10] depth=65
    #pragma HLS STREAM variable=Quant_121_out0_stream[11] depth=65
    #pragma HLS STREAM variable=Quant_121_out0_stream[12] depth=65
    #pragma HLS STREAM variable=Quant_121_out0_stream[13] depth=65
    hls::stream<std::array<ap_uint<8>, 1>> Quant_121_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_121_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_121_out0_bww_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_13_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[0] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[1] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[2] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[3] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[4] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[5] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[6] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[7] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[8] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[9] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[10] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream[11] depth=2017
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_13_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[0] depth=3585
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[1] depth=3649
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[2] depth=3649
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[3] depth=3457
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[4] depth=1857
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[5] depth=1857
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[6] depth=1857
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[7] depth=1729
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[8] depth=129
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[9] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[10] depth=66
    #pragma HLS STREAM variable=node_StreamingConv_13_window_stream_prepad[11] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_13_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_13_streaming_linebuffer_buffer_stream[9] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_122_out0_stream[2];
    #pragma HLS STREAM variable=Quant_122_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_122_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_122_out0_bww_stream[14];
    #pragma HLS STREAM variable=Quant_122_out0_bww_stream[0] depth=9
    #pragma HLS STREAM variable=Quant_122_out0_bww_stream[1] depth=9
    #pragma HLS STREAM variable=Quant_122_out0_bww_stream[2] depth=9
    #pragma HLS STREAM variable=Quant_122_out0_bww_stream[3] depth=9
    #pragma HLS STREAM variable=Quant_122_out0_bww_stream[4] depth=9
    #pragma HLS STREAM variable=Quant_122_out0_bww_stream[5] depth=9
    #pragma HLS STREAM variable=Quant_122_out0_bww_stream[6] depth=9
    #pragma HLS STREAM variable=Quant_122_out0_bww_stream[7] depth=9
    #pragma HLS STREAM variable=Quant_122_out0_bww_stream[8] depth=9
    #pragma HLS STREAM variable=Quant_122_out0_bww_stream[9] depth=9
    #pragma HLS STREAM variable=Quant_122_out0_bww_stream[10] depth=9
    #pragma HLS STREAM variable=Quant_122_out0_bww_stream[11] depth=9
    #pragma HLS STREAM variable=Quant_122_out0_bww_stream[12] depth=5
    #pragma HLS STREAM variable=Quant_122_out0_bww_stream[13] depth=5
    hls::stream<std::array<ap_uint<8>, 4>> Quant_122_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_122_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_122_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_122_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_122_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_122_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_122_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_122_out0_bwch_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_122_out0_bwch_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_122_out0_bwch_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_122_out0_bwch_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_122_out0_bwch_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_122_out0_bwch_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_122_out0_bwch_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_122_out0_bwch_stream[13] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_15_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_15_window_stream[0] depth=26
    #pragma HLS STREAM variable=node_StreamingConv_15_window_stream[1] depth=26
    #pragma HLS STREAM variable=node_StreamingConv_15_window_stream[2] depth=26
    #pragma HLS STREAM variable=node_StreamingConv_15_window_stream[3] depth=26
    #pragma HLS STREAM variable=node_StreamingConv_15_window_stream[4] depth=26
    #pragma HLS STREAM variable=node_StreamingConv_15_window_stream[5] depth=26
    #pragma HLS STREAM variable=node_StreamingConv_15_window_stream[6] depth=26
    #pragma HLS STREAM variable=node_StreamingConv_15_window_stream[7] depth=26
    #pragma HLS STREAM variable=node_StreamingConv_15_window_stream[8] depth=26
    #pragma HLS STREAM variable=node_StreamingConv_15_window_stream[9] depth=26
    #pragma HLS STREAM variable=node_StreamingConv_15_window_stream[10] depth=26
    #pragma HLS STREAM variable=node_StreamingConv_15_window_stream[11] depth=26
    #pragma HLS STREAM variable=node_StreamingConv_15_window_stream[12] depth=26
    #pragma HLS STREAM variable=node_StreamingConv_15_window_stream[13] depth=26
    hls::stream<std::array<ap_int<8>, 1>> Quant_123_out0_stream[14];
    #pragma HLS STREAM variable=Quant_123_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_stream[13] depth=2
    hls::stream<std::array<ap_int<8>, 4>> Quant_123_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_123_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_bwch_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_bwch_stream[7] depth=65
    #pragma HLS STREAM variable=Quant_123_out0_bwch_stream[8] depth=65
    #pragma HLS STREAM variable=Quant_123_out0_bwch_stream[9] depth=65
    #pragma HLS STREAM variable=Quant_123_out0_bwch_stream[10] depth=65
    #pragma HLS STREAM variable=Quant_123_out0_bwch_stream[11] depth=65
    #pragma HLS STREAM variable=Quant_123_out0_bwch_stream[12] depth=65
    #pragma HLS STREAM variable=Quant_123_out0_bwch_stream[13] depth=65
    hls::stream<std::array<ap_int<8>, 4>> Quant_123_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_123_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_bww_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_bww_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_bww_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_bww_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_bww_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_123_out0_bww_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_124_out0_stream[7];
    #pragma HLS STREAM variable=Quant_124_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_124_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_124_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_124_out0_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_124_out0_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_124_out0_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_124_out0_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_125_out0_stream[7];
    #pragma HLS STREAM variable=Quant_125_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_126_out0_stream[7];
    #pragma HLS STREAM variable=Quant_126_out0_stream[0] depth=1025
    #pragma HLS STREAM variable=Quant_126_out0_stream[1] depth=1025
    #pragma HLS STREAM variable=Quant_126_out0_stream[2] depth=1025
    #pragma HLS STREAM variable=Quant_126_out0_stream[3] depth=1025
    #pragma HLS STREAM variable=Quant_126_out0_stream[4] depth=1025
    #pragma HLS STREAM variable=Quant_126_out0_stream[5] depth=1025
    #pragma HLS STREAM variable=Quant_126_out0_stream[6] depth=1025
    hls::stream<std::array<ap_uint<8>, 4>> Quant_125_out0_bww_stream[14];
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_125_out0_bww_stream[13] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_18_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[0] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[1] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[2] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[3] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[4] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[5] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[6] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[7] depth=64
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[8] depth=64
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[9] depth=64
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[10] depth=64
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[11] depth=64
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[12] depth=64
    #pragma HLS STREAM variable=node_StreamingConv_18_window_stream[13] depth=64
    hls::stream<std::array<ap_uint<8>, 1>> Quant_127_out0_stream[14];
    #pragma HLS STREAM variable=Quant_127_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_stream[13] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_127_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[2] depth=33
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[3] depth=33
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[4] depth=33
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[5] depth=33
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[6] depth=33
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[7] depth=33
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[8] depth=33
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[9] depth=33
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[10] depth=33
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[11] depth=33
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[12] depth=33
    #pragma HLS STREAM variable=Quant_127_out0_bwch_stream[13] depth=33
    hls::stream<std::array<ap_uint<8>, 2>> Quant_127_out0_bww_gcd_stream[2];
    #pragma HLS STREAM variable=Quant_127_out0_bww_gcd_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_bww_gcd_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_127_out0_bww_stream[8];
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_127_out0_bww_stream[7] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_20_window_stream[30];
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[0] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[1] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[2] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[3] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[4] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[5] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[6] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[7] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[8] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[9] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[10] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[11] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[12] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[13] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[14] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[15] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[16] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[17] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[18] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[19] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[20] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[21] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[22] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[23] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[24] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[25] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[26] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[27] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[28] depth=283
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream[29] depth=283
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_20_window_stream_prepad[30];
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[0] depth=445
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[1] depth=481
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[2] depth=481
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[3] depth=481
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[4] depth=481
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[5] depth=481
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[6] depth=481
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[7] depth=480
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[8] depth=478
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[9] depth=385
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[10] depth=255
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[11] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[12] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[13] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[14] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[15] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[16] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[17] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[18] depth=256
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[19] depth=193
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[20] depth=64
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[21] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[22] depth=34
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[23] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[24] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[25] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[26] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[27] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[28] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_20_window_stream_prepad[29] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_20_streaming_linebuffer_buffer_stream[22];
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[9] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[10] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[11] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[12] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[13] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[14] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[15] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[16] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[17] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[18] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[19] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[20] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_20_streaming_linebuffer_buffer_stream[21] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> Quant_128_out0_stream[8];
    #pragma HLS STREAM variable=Quant_128_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_stream[2] depth=65
    #pragma HLS STREAM variable=Quant_128_out0_stream[3] depth=65
    #pragma HLS STREAM variable=Quant_128_out0_stream[4] depth=65
    #pragma HLS STREAM variable=Quant_128_out0_stream[5] depth=65
    #pragma HLS STREAM variable=Quant_128_out0_stream[6] depth=65
    #pragma HLS STREAM variable=Quant_128_out0_stream[7] depth=65
    hls::stream<std::array<ap_uint<8>, 1>> Quant_128_out0_bww_gcd_stream[2];
    #pragma HLS STREAM variable=Quant_128_out0_bww_gcd_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_bww_gcd_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> Quant_128_out0_bww_stream[14];
    #pragma HLS STREAM variable=Quant_128_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_bww_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_bww_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_bww_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_bww_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_bww_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_bww_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_bww_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_bww_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_bww_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_bww_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_bww_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_bww_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_128_out0_bww_stream[13] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_22_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_22_window_stream[0] depth=160
    #pragma HLS STREAM variable=node_StreamingConv_22_window_stream[1] depth=160
    #pragma HLS STREAM variable=node_StreamingConv_22_window_stream[2] depth=159
    #pragma HLS STREAM variable=node_StreamingConv_22_window_stream[3] depth=159
    #pragma HLS STREAM variable=node_StreamingConv_22_window_stream[4] depth=158
    #pragma HLS STREAM variable=node_StreamingConv_22_window_stream[5] depth=158
    #pragma HLS STREAM variable=node_StreamingConv_22_window_stream[6] depth=129
    #pragma HLS STREAM variable=node_StreamingConv_22_window_stream[7] depth=129
    #pragma HLS STREAM variable=node_StreamingConv_22_window_stream[8] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_22_window_stream[9] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_22_window_stream[10] depth=127
    #pragma HLS STREAM variable=node_StreamingConv_22_window_stream[11] depth=127
    #pragma HLS STREAM variable=node_StreamingConv_22_window_stream[12] depth=126
    #pragma HLS STREAM variable=node_StreamingConv_22_window_stream[13] depth=126
    hls::stream<std::array<ap_int<8>, 4>> Quant_129_out0_stream[14];
    #pragma HLS STREAM variable=Quant_129_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_129_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_129_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_129_out0_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_129_out0_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_129_out0_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_129_out0_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_129_out0_stream[7] depth=65
    #pragma HLS STREAM variable=Quant_129_out0_stream[8] depth=65
    #pragma HLS STREAM variable=Quant_129_out0_stream[9] depth=65
    #pragma HLS STREAM variable=Quant_129_out0_stream[10] depth=65
    #pragma HLS STREAM variable=Quant_129_out0_stream[11] depth=65
    #pragma HLS STREAM variable=Quant_129_out0_stream[12] depth=65
    #pragma HLS STREAM variable=Quant_129_out0_stream[13] depth=65
    hls::stream<std::array<ap_int<8>, 4>> Quant_129_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_129_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_129_out0_bww_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_129_out0_bww_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_129_out0_bww_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_129_out0_bww_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_129_out0_bww_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_129_out0_bww_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_130_out0_stream[7];
    #pragma HLS STREAM variable=Quant_130_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_130_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_130_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_130_out0_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_130_out0_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_130_out0_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_130_out0_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_131_out0_stream[7];
    #pragma HLS STREAM variable=Quant_131_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_131_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_131_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_131_out0_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_131_out0_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_131_out0_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_131_out0_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_132_out0_stream[7];
    #pragma HLS STREAM variable=Quant_132_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_132_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_132_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_132_out0_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_132_out0_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_132_out0_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_132_out0_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 32>> Quant_131_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_131_out0_bwch_stream[0] depth=7
    #pragma HLS STREAM variable=Quant_131_out0_bwch_stream[1] depth=9
    #pragma HLS STREAM variable=Quant_131_out0_bwch_stream[2] depth=10
    #pragma HLS STREAM variable=Quant_131_out0_bwch_stream[3] depth=11
    #pragma HLS STREAM variable=Quant_131_out0_bwch_stream[4] depth=12
    #pragma HLS STREAM variable=Quant_131_out0_bwch_stream[5] depth=13
    #pragma HLS STREAM variable=Quant_131_out0_bwch_stream[6] depth=14
    hls::stream<std::array<ap_uint<8>, 16>> Quant_132_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_132_out0_bwch_stream[0] depth=17
    #pragma HLS STREAM variable=Quant_132_out0_bwch_stream[1] depth=17
    #pragma HLS STREAM variable=Quant_132_out0_bwch_stream[2] depth=21
    #pragma HLS STREAM variable=Quant_132_out0_bwch_stream[3] depth=25
    #pragma HLS STREAM variable=Quant_132_out0_bwch_stream[4] depth=29
    #pragma HLS STREAM variable=Quant_132_out0_bwch_stream[5] depth=33
    #pragma HLS STREAM variable=Quant_132_out0_bwch_stream[6] depth=33
    hls::stream<std::array<ap_uint<8>, 32>> Quant_131_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_131_out0_bww_stream[0] depth=107
    hls::stream<std::array<ap_uint<8>, 16>> Quant_132_out0_bww_gcd_stream[1];
    #pragma HLS STREAM variable=Quant_132_out0_bww_gcd_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_134_out0_stream[1];
    #pragma HLS STREAM variable=Quant_134_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 16>> Quant_132_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_132_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_132_out0_bww_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_134_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_134_out0_bww_stream[0] depth=33
    #pragma HLS STREAM variable=Quant_134_out0_bww_stream[1] depth=25
    hls::stream<std::array<ap_uint<8>, 16>> node_StreamingConv_26_window_stream[3];
    #pragma HLS STREAM variable=node_StreamingConv_26_window_stream[0] depth=127
    #pragma HLS STREAM variable=node_StreamingConv_26_window_stream[1] depth=127
    #pragma HLS STREAM variable=node_StreamingConv_26_window_stream[2] depth=127
    hls::stream<std::array<ap_uint<8>, 16>> node_StreamingConv_26_streaming_linebuffer_buffer_stream[1];
    #pragma HLS STREAM variable=node_StreamingConv_26_streaming_linebuffer_buffer_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 4>> Quant_133_out0_stream[2];
    #pragma HLS STREAM variable=Quant_133_out0_stream[0] depth=1281
    #pragma HLS STREAM variable=Quant_133_out0_stream[1] depth=1281
    hls::stream<std::array<ap_uint<8>, 1>> Quant_134_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_134_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_134_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_28_window_stream[15];
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[0] depth=857
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[1] depth=857
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[2] depth=857
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[3] depth=857
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[4] depth=857
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[5] depth=857
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[6] depth=857
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[7] depth=857
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[8] depth=857
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[9] depth=857
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[10] depth=857
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[11] depth=857
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[12] depth=857
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[13] depth=857
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream[14] depth=857
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_28_window_stream_prepad[15];
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[0] depth=1793
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[1] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[2] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[3] depth=1793
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[4] depth=1793
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[5] depth=1665
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[6] depth=1793
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[7] depth=1793
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[8] depth=1793
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[9] depth=1793
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[10] depth=129
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[11] depth=129
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[12] depth=129
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[13] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_28_window_stream_prepad[14] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_28_streaming_linebuffer_buffer_stream[13];
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[9] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[10] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[11] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_28_streaming_linebuffer_buffer_stream[12] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_135_out0_stream[2];
    #pragma HLS STREAM variable=Quant_135_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_135_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_30_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream[0] depth=16
    #pragma HLS STREAM variable=node_StreamingConv_30_window_stream[1] depth=16
    hls::stream<std::array<ap_int<8>, 4>> Quant_136_out0_stream[2];
    #pragma HLS STREAM variable=Quant_136_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_136_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_137_out0_stream[2];
    #pragma HLS STREAM variable=Quant_137_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_137_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_138_out0_stream[2];
    #pragma HLS STREAM variable=Quant_138_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_138_out0_stream[1] depth=129
    hls::stream<std::array<ap_uint<8>, 4>> Quant_139_out0_stream[2];
    #pragma HLS STREAM variable=Quant_139_out0_stream[0] depth=2305
    #pragma HLS STREAM variable=Quant_139_out0_stream[1] depth=2305
    hls::stream<std::array<ap_uint<8>, 4>> Quant_138_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_138_out0_bww_stream[0] depth=225
    hls::stream<std::array<ap_uint<8>, 16>> Quant_140_out0_stream[1];
    #pragma HLS STREAM variable=Quant_140_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 16>> Quant_140_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_140_out0_bww_stream[0] depth=9
    #pragma HLS STREAM variable=Quant_140_out0_bww_stream[1] depth=8
    hls::stream<std::array<ap_uint<8>, 1>> Quant_140_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_140_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_140_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_35_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream[0] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream[1] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream[2] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream[3] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream[4] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream[5] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream[6] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream[7] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream[8] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream[9] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream[10] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream[11] depth=1921
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_35_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream_prepad[0] depth=3585
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream_prepad[1] depth=3713
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream_prepad[2] depth=3713
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream_prepad[3] depth=3329
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream_prepad[4] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream_prepad[5] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream_prepad[6] depth=1921
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream_prepad[7] depth=1665
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream_prepad[8] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream_prepad[9] depth=129
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream_prepad[10] depth=130
    #pragma HLS STREAM variable=node_StreamingConv_35_window_stream_prepad[11] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_35_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_35_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_35_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_35_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_35_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_35_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_35_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_35_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_35_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_35_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_35_streaming_linebuffer_buffer_stream[9] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_141_out0_stream[2];
    #pragma HLS STREAM variable=Quant_141_out0_stream[0] depth=9
    #pragma HLS STREAM variable=Quant_141_out0_stream[1] depth=9
    hls::stream<std::array<ap_uint<8>, 4>> Quant_141_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_141_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_141_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_37_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_37_window_stream[0] depth=32
    #pragma HLS STREAM variable=node_StreamingConv_37_window_stream[1] depth=32
    hls::stream<std::array<ap_int<8>, 8>> Quant_142_out0_stream[2];
    #pragma HLS STREAM variable=Quant_142_out0_stream[0] depth=33
    #pragma HLS STREAM variable=Quant_142_out0_stream[1] depth=33
    hls::stream<std::array<ap_int<8>, 4>> Quant_142_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_142_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_142_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_143_out0_stream[2];
    #pragma HLS STREAM variable=Quant_143_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_143_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_144_out0_stream[2];
    #pragma HLS STREAM variable=Quant_144_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_144_out0_stream[1] depth=129
    hls::stream<std::array<ap_uint<8>, 4>> Quant_145_out0_stream[2];
    #pragma HLS STREAM variable=Quant_145_out0_stream[0] depth=2305
    #pragma HLS STREAM variable=Quant_145_out0_stream[1] depth=2305
    hls::stream<std::array<ap_uint<8>, 4>> Quant_144_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_144_out0_bww_stream[0] depth=225
    hls::stream<std::array<ap_uint<8>, 16>> Quant_146_out0_stream[1];
    #pragma HLS STREAM variable=Quant_146_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 16>> Quant_146_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_146_out0_bww_stream[0] depth=9
    #pragma HLS STREAM variable=Quant_146_out0_bww_stream[1] depth=5
    hls::stream<std::array<ap_uint<8>, 8>> Quant_146_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_146_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_146_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_42_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream[0] depth=255
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream[1] depth=255
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream[2] depth=255
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream[3] depth=255
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream[4] depth=255
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream[5] depth=255
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream[6] depth=255
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream[7] depth=255
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream[8] depth=255
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream[9] depth=255
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream[10] depth=255
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream[11] depth=255
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_42_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream_prepad[0] depth=449
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream_prepad[1] depth=465
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream_prepad[2] depth=465
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream_prepad[3] depth=417
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream_prepad[4] depth=241
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream_prepad[5] depth=241
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream_prepad[6] depth=241
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream_prepad[7] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream_prepad[8] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream_prepad[9] depth=17
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream_prepad[10] depth=18
    #pragma HLS STREAM variable=node_StreamingConv_42_window_stream_prepad[11] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_42_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_42_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_42_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_42_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_42_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_42_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_42_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_42_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_42_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_42_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_42_streaming_linebuffer_buffer_stream[9] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> Quant_147_out0_stream[2];
    #pragma HLS STREAM variable=Quant_147_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_147_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 16>> Quant_147_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_147_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_147_out0_bwch_stream[1] depth=9
    hls::stream<std::array<ap_uint<8>, 16>> Quant_147_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_147_out0_bww_stream[0] depth=16
    hls::stream<std::array<ap_int<8>, 4>> Quant_148_out0_stream[1];
    #pragma HLS STREAM variable=Quant_148_out0_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 4>> Quant_148_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_148_out0_bww_stream[0] depth=129
    #pragma HLS STREAM variable=Quant_148_out0_bww_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_149_out0_stream[2];
    #pragma HLS STREAM variable=Quant_149_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_149_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_150_out0_stream[2];
    #pragma HLS STREAM variable=Quant_150_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_150_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_151_out0_stream[2];
    #pragma HLS STREAM variable=Quant_151_out0_stream[0] depth=2305
    #pragma HLS STREAM variable=Quant_151_out0_stream[1] depth=2305
    hls::stream<std::array<ap_uint<8>, 16>> Quant_150_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_150_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_150_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 16>> node_StreamingConv_47_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_47_window_stream[0] depth=31
    #pragma HLS STREAM variable=node_StreamingConv_47_window_stream[1] depth=31
    hls::stream<std::array<ap_uint<8>, 2>> Quant_152_out0_stream[2];
    #pragma HLS STREAM variable=Quant_152_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_152_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_152_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_152_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_152_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_49_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream[0] depth=254
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream[1] depth=254
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream[2] depth=254
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream[3] depth=254
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream[4] depth=254
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream[5] depth=254
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream[6] depth=254
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream[7] depth=254
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream[8] depth=254
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream[9] depth=254
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream[10] depth=254
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream[11] depth=254
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_49_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream_prepad[0] depth=449
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream_prepad[1] depth=465
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream_prepad[2] depth=465
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream_prepad[3] depth=417
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream_prepad[4] depth=241
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream_prepad[5] depth=241
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream_prepad[6] depth=241
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream_prepad[7] depth=209
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream_prepad[8] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream_prepad[9] depth=17
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream_prepad[10] depth=18
    #pragma HLS STREAM variable=node_StreamingConv_49_window_stream_prepad[11] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_49_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_49_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_49_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_49_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_49_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_49_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_49_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_49_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_49_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_49_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_49_streaming_linebuffer_buffer_stream[9] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> Quant_153_out0_stream[2];
    #pragma HLS STREAM variable=Quant_153_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_153_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_153_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_153_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_153_out0_bwch_stream[1] depth=33
    hls::stream<std::array<ap_uint<8>, 4>> Quant_153_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_153_out0_bww_stream[0] depth=60
    hls::stream<std::array<ap_int<8>, 16>> Quant_154_out0_stream[1];
    #pragma HLS STREAM variable=Quant_154_out0_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 16>> Quant_154_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_154_out0_bww_stream[0] depth=33
    #pragma HLS STREAM variable=Quant_154_out0_bww_stream[1] depth=25
    hls::stream<std::array<ap_int<8>, 4>> Quant_154_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_154_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_154_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_155_out0_stream[2];
    #pragma HLS STREAM variable=Quant_155_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_155_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_156_out0_stream[2];
    #pragma HLS STREAM variable=Quant_156_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_156_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_157_out0_stream[2];
    #pragma HLS STREAM variable=Quant_157_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_157_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 32>> Quant_156_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_156_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_156_out0_bwch_stream[1] depth=17
    hls::stream<std::array<ap_uint<8>, 16>> Quant_157_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_157_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_157_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 32>> Quant_156_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_156_out0_bww_stream[0] depth=30
    hls::stream<std::array<ap_uint<8>, 16>> node_StreamingConv_55_window_stream[3];
    #pragma HLS STREAM variable=node_StreamingConv_55_window_stream[0] depth=136
    #pragma HLS STREAM variable=node_StreamingConv_55_window_stream[1] depth=136
    #pragma HLS STREAM variable=node_StreamingConv_55_window_stream[2] depth=128
    hls::stream<std::array<ap_uint<8>, 16>> node_StreamingConv_55_streaming_linebuffer_buffer_stream[1];
    #pragma HLS STREAM variable=node_StreamingConv_55_streaming_linebuffer_buffer_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 4>> Quant_158_out0_stream[2];
    #pragma HLS STREAM variable=Quant_158_out0_stream[0] depth=1537
    #pragma HLS STREAM variable=Quant_158_out0_stream[1] depth=1537
    hls::stream<std::array<ap_uint<8>, 4>> Quant_159_out0_stream[1];
    #pragma HLS STREAM variable=Quant_159_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_159_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_159_out0_bwch_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_159_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_159_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_159_out0_bww_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_57_window_stream[15];
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[0] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[1] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[2] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[3] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[4] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[5] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[6] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[7] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[8] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[9] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[10] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[11] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[12] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[13] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream[14] depth=128
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_57_window_stream_prepad[15];
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[0] depth=225
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[1] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[2] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[3] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[4] depth=225
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[5] depth=193
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[6] depth=225
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[7] depth=225
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[8] depth=225
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[9] depth=225
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[10] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[11] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[12] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[13] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_57_window_stream_prepad[14] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_57_streaming_linebuffer_buffer_stream[13];
    #pragma HLS STREAM variable=node_StreamingConv_57_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_57_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_57_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_57_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_57_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_57_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_57_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_57_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_57_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_57_streaming_linebuffer_buffer_stream[9] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_57_streaming_linebuffer_buffer_stream[10] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_57_streaming_linebuffer_buffer_stream[11] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_57_streaming_linebuffer_buffer_stream[12] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> Quant_160_out0_stream[2];
    #pragma HLS STREAM variable=Quant_160_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_160_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_160_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_160_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_160_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_59_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_59_window_stream[0] depth=63
    #pragma HLS STREAM variable=node_StreamingConv_59_window_stream[1] depth=63
    hls::stream<std::array<ap_int<8>, 8>> Quant_161_out0_stream[2];
    #pragma HLS STREAM variable=Quant_161_out0_stream[0] depth=65
    #pragma HLS STREAM variable=Quant_161_out0_stream[1] depth=65
    hls::stream<std::array<ap_int<8>, 4>> Quant_161_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_161_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_162_out0_stream[2];
    #pragma HLS STREAM variable=Quant_162_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_162_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_163_out0_stream[2];
    #pragma HLS STREAM variable=Quant_163_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_163_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_164_out0_stream[2];
    #pragma HLS STREAM variable=Quant_164_out0_stream[0] depth=2817
    #pragma HLS STREAM variable=Quant_164_out0_stream[1] depth=2817
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_62_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_62_window_stream[0] depth=249
    #pragma HLS STREAM variable=node_StreamingConv_62_window_stream[1] depth=249
    hls::stream<std::array<ap_uint<8>, 8>> Quant_165_out0_stream[2];
    #pragma HLS STREAM variable=Quant_165_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_165_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_64_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream[0] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream[1] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream[2] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream[3] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream[4] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream[5] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream[6] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream[7] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream[8] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream[9] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream[10] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream[11] depth=287
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_64_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream_prepad[0] depth=449
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream_prepad[1] depth=481
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream_prepad[2] depth=481
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream_prepad[3] depth=385
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream_prepad[4] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream_prepad[5] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream_prepad[6] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream_prepad[7] depth=193
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream_prepad[8] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream_prepad[9] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream_prepad[10] depth=34
    #pragma HLS STREAM variable=node_StreamingConv_64_window_stream_prepad[11] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_64_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_64_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_64_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_64_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_64_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_64_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_64_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_64_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_64_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_64_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_64_streaming_linebuffer_buffer_stream[9] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> Quant_166_out0_stream[2];
    #pragma HLS STREAM variable=Quant_166_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_166_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_166_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_166_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_166_out0_bwch_stream[1] depth=33
    hls::stream<std::array<ap_uint<8>, 8>> Quant_166_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_166_out0_bww_stream[0] depth=62
    hls::stream<std::array<ap_int<8>, 8>> Quant_167_out0_stream[1];
    #pragma HLS STREAM variable=Quant_167_out0_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 8>> Quant_167_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_167_out0_bww_stream[0] depth=129
    #pragma HLS STREAM variable=Quant_167_out0_bww_stream[1] depth=65
    hls::stream<std::array<ap_int<8>, 4>> Quant_167_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_167_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_168_out0_stream[2];
    #pragma HLS STREAM variable=Quant_168_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_168_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_169_out0_stream[2];
    #pragma HLS STREAM variable=Quant_169_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_169_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_170_out0_stream[2];
    #pragma HLS STREAM variable=Quant_170_out0_stream[0] depth=2817
    #pragma HLS STREAM variable=Quant_170_out0_stream[1] depth=2817
    hls::stream<std::array<ap_uint<8>, 32>> Quant_169_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_169_out0_bwch_stream[1] depth=33
    hls::stream<std::array<ap_uint<8>, 32>> Quant_169_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_169_out0_bww_stream[0] depth=62
    hls::stream<std::array<ap_uint<8>, 2>> Quant_171_out0_stream[1];
    #pragma HLS STREAM variable=Quant_171_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_171_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_171_out0_bwch_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_171_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_171_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_171_out0_bww_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_71_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[0] depth=540
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[1] depth=540
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[2] depth=540
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[3] depth=540
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[4] depth=540
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[5] depth=540
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[6] depth=540
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[7] depth=540
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[8] depth=540
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[9] depth=540
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[10] depth=540
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream[11] depth=540
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_71_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream_prepad[0] depth=897
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream_prepad[1] depth=961
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream_prepad[2] depth=961
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream_prepad[3] depth=769
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream_prepad[4] depth=513
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream_prepad[5] depth=513
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream_prepad[6] depth=513
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream_prepad[7] depth=385
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream_prepad[8] depth=129
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream_prepad[9] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream_prepad[10] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_71_window_stream_prepad[11] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_71_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_71_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_71_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_71_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_71_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_71_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_71_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_71_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_71_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_71_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_71_streaming_linebuffer_buffer_stream[9] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_172_out0_stream[2];
    #pragma HLS STREAM variable=Quant_172_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_172_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 16>> Quant_172_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_172_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_172_out0_bwch_stream[1] depth=17
    hls::stream<std::array<ap_uint<8>, 16>> Quant_172_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_172_out0_bww_stream[0] depth=32
    hls::stream<std::array<ap_int<8>, 4>> Quant_173_out0_stream[1];
    #pragma HLS STREAM variable=Quant_173_out0_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 4>> Quant_173_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_173_out0_bww_stream[0] depth=257
    #pragma HLS STREAM variable=Quant_173_out0_bww_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_174_out0_stream[2];
    #pragma HLS STREAM variable=Quant_174_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_174_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_175_out0_stream[2];
    #pragma HLS STREAM variable=Quant_175_out0_stream[0] depth=129
    #pragma HLS STREAM variable=Quant_175_out0_stream[1] depth=129
    hls::stream<std::array<ap_uint<8>, 4>> Quant_176_out0_stream[2];
    #pragma HLS STREAM variable=Quant_176_out0_stream[0] depth=2817
    #pragma HLS STREAM variable=Quant_176_out0_stream[1] depth=2817
    hls::stream<std::array<ap_uint<8>, 2>> Quant_175_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_175_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_175_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_76_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_76_window_stream[0] depth=481
    #pragma HLS STREAM variable=node_StreamingConv_76_window_stream[1] depth=481
    hls::stream<std::array<ap_uint<8>, 16>> Quant_177_out0_stream[2];
    #pragma HLS STREAM variable=Quant_177_out0_stream[0] depth=16
    #pragma HLS STREAM variable=Quant_177_out0_stream[1] depth=16
    hls::stream<std::array<ap_uint<8>, 1>> Quant_177_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_177_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_177_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_78_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[0] depth=2233
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[1] depth=2233
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[2] depth=2233
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[3] depth=2233
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[4] depth=2233
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[5] depth=2233
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[6] depth=2233
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[7] depth=2233
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[8] depth=2233
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[9] depth=2233
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[10] depth=2233
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream[11] depth=2233
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_78_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream_prepad[0] depth=3585
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream_prepad[1] depth=3841
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream_prepad[2] depth=3841
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream_prepad[3] depth=3073
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream_prepad[4] depth=2049
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream_prepad[5] depth=2049
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream_prepad[6] depth=2049
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream_prepad[7] depth=1537
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream_prepad[8] depth=513
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream_prepad[9] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream_prepad[10] depth=258
    #pragma HLS STREAM variable=node_StreamingConv_78_window_stream_prepad[11] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_78_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_78_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_78_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_78_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_78_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_78_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_78_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_78_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_78_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_78_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_78_streaming_linebuffer_buffer_stream[9] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_178_out0_stream[2];
    #pragma HLS STREAM variable=Quant_178_out0_stream[0] depth=17
    #pragma HLS STREAM variable=Quant_178_out0_stream[1] depth=17
    hls::stream<std::array<ap_uint<8>, 4>> Quant_178_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_178_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_178_out0_bwch_stream[1] depth=65
    hls::stream<std::array<ap_uint<8>, 4>> Quant_178_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_178_out0_bww_stream[0] depth=127
    hls::stream<std::array<ap_int<8>, 16>> Quant_179_out0_stream[1];
    #pragma HLS STREAM variable=Quant_179_out0_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 16>> Quant_179_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_179_out0_bww_stream[0] depth=65
    #pragma HLS STREAM variable=Quant_179_out0_bww_stream[1] depth=49
    hls::stream<std::array<ap_int<8>, 4>> Quant_179_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_179_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_179_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_180_out0_stream[2];
    #pragma HLS STREAM variable=Quant_180_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_180_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_181_out0_stream[2];
    #pragma HLS STREAM variable=Quant_181_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_181_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_182_out0_stream[2];
    #pragma HLS STREAM variable=Quant_182_out0_stream[0] depth=2817
    #pragma HLS STREAM variable=Quant_182_out0_stream[1] depth=2817
    hls::stream<std::array<ap_uint<8>, 32>> Quant_181_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_181_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_181_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 32>> node_StreamingConv_83_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_83_window_stream[0] depth=32
    #pragma HLS STREAM variable=node_StreamingConv_83_window_stream[1] depth=32
    hls::stream<std::array<ap_uint<8>, 1>> Quant_183_out0_stream[2];
    #pragma HLS STREAM variable=Quant_183_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_183_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_183_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_183_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_183_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_85_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream[0] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream[1] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream[2] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream[3] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream[4] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream[5] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream[6] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream[7] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream[8] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream[9] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream[10] depth=287
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream[11] depth=287
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_85_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream_prepad[0] depth=449
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream_prepad[1] depth=481
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream_prepad[2] depth=481
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream_prepad[3] depth=385
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream_prepad[4] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream_prepad[5] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream_prepad[6] depth=257
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream_prepad[7] depth=193
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream_prepad[8] depth=65
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream_prepad[9] depth=33
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream_prepad[10] depth=34
    #pragma HLS STREAM variable=node_StreamingConv_85_window_stream_prepad[11] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> node_StreamingConv_85_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_85_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_85_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_85_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_85_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_85_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_85_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_85_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_85_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_85_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_85_streaming_linebuffer_buffer_stream[9] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> Quant_184_out0_stream[2];
    #pragma HLS STREAM variable=Quant_184_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_184_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 32>> Quant_184_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_184_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_184_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 32>> node_StreamingConv_87_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_87_window_stream[0] depth=8
    #pragma HLS STREAM variable=node_StreamingConv_87_window_stream[1] depth=8
    hls::stream<std::array<ap_int<8>, 1>> Quant_185_out0_stream[2];
    #pragma HLS STREAM variable=Quant_185_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_185_out0_stream[1] depth=2
    hls::stream<std::array<ap_int<8>, 4>> Quant_185_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_185_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_185_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_186_out0_stream[2];
    #pragma HLS STREAM variable=Quant_186_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_186_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_187_out0_stream[2];
    #pragma HLS STREAM variable=Quant_187_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_187_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_188_out0_stream[2];
    #pragma HLS STREAM variable=Quant_188_out0_stream[0] depth=9729
    #pragma HLS STREAM variable=Quant_188_out0_stream[1] depth=9729
    hls::stream<std::array<ap_uint<8>, 4>> Quant_187_out0_bww_stream[14];
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_187_out0_bww_stream[13] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_90_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[0] depth=621
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[1] depth=621
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[2] depth=589
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[3] depth=589
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[4] depth=557
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[5] depth=557
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[6] depth=525
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[7] depth=525
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[8] depth=493
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[9] depth=493
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[10] depth=461
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[11] depth=461
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[12] depth=429
    #pragma HLS STREAM variable=node_StreamingConv_90_window_stream[13] depth=429
    hls::stream<std::array<ap_uint<8>, 1>> Quant_189_out0_stream[14];
    #pragma HLS STREAM variable=Quant_189_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_189_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_189_out0_stream[2] depth=257
    #pragma HLS STREAM variable=Quant_189_out0_stream[3] depth=257
    #pragma HLS STREAM variable=Quant_189_out0_stream[4] depth=257
    #pragma HLS STREAM variable=Quant_189_out0_stream[5] depth=257
    #pragma HLS STREAM variable=Quant_189_out0_stream[6] depth=257
    #pragma HLS STREAM variable=Quant_189_out0_stream[7] depth=257
    #pragma HLS STREAM variable=Quant_189_out0_stream[8] depth=257
    #pragma HLS STREAM variable=Quant_189_out0_stream[9] depth=257
    #pragma HLS STREAM variable=Quant_189_out0_stream[10] depth=257
    #pragma HLS STREAM variable=Quant_189_out0_stream[11] depth=257
    #pragma HLS STREAM variable=Quant_189_out0_stream[12] depth=257
    #pragma HLS STREAM variable=Quant_189_out0_stream[13] depth=257
    hls::stream<std::array<ap_uint<8>, 1>> Quant_189_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_189_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_189_out0_bww_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_92_window_stream[12];
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream[0] depth=3473
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream[1] depth=3473
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream[2] depth=3473
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream[3] depth=3473
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream[4] depth=3473
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream[5] depth=3473
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream[6] depth=3473
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream[7] depth=3473
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream[8] depth=3473
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream[9] depth=3473
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream[10] depth=3473
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream[11] depth=3473
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_92_window_stream_prepad[12];
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream_prepad[0] depth=3578
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream_prepad[1] depth=3834
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream_prepad[2] depth=3835
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream_prepad[3] depth=3073
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream_prepad[4] depth=2045
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream_prepad[5] depth=2045
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream_prepad[6] depth=2047
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream_prepad[7] depth=1537
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream_prepad[8] depth=512
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream_prepad[9] depth=256
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream_prepad[10] depth=258
    #pragma HLS STREAM variable=node_StreamingConv_92_window_stream_prepad[11] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_92_streaming_linebuffer_buffer_stream[10];
    #pragma HLS STREAM variable=node_StreamingConv_92_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_92_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_92_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_92_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_92_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_92_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_92_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_92_streaming_linebuffer_buffer_stream[7] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_92_streaming_linebuffer_buffer_stream[8] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_92_streaming_linebuffer_buffer_stream[9] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_190_out0_stream[2];
    #pragma HLS STREAM variable=Quant_190_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_190_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_190_out0_bww_stream[14];
    #pragma HLS STREAM variable=Quant_190_out0_bww_stream[0] depth=33
    #pragma HLS STREAM variable=Quant_190_out0_bww_stream[1] depth=33
    #pragma HLS STREAM variable=Quant_190_out0_bww_stream[2] depth=33
    #pragma HLS STREAM variable=Quant_190_out0_bww_stream[3] depth=33
    #pragma HLS STREAM variable=Quant_190_out0_bww_stream[4] depth=33
    #pragma HLS STREAM variable=Quant_190_out0_bww_stream[5] depth=33
    #pragma HLS STREAM variable=Quant_190_out0_bww_stream[6] depth=33
    #pragma HLS STREAM variable=Quant_190_out0_bww_stream[7] depth=33
    #pragma HLS STREAM variable=Quant_190_out0_bww_stream[8] depth=33
    #pragma HLS STREAM variable=Quant_190_out0_bww_stream[9] depth=33
    #pragma HLS STREAM variable=Quant_190_out0_bww_stream[10] depth=33
    #pragma HLS STREAM variable=Quant_190_out0_bww_stream[11] depth=33
    #pragma HLS STREAM variable=Quant_190_out0_bww_stream[12] depth=17
    #pragma HLS STREAM variable=Quant_190_out0_bww_stream[13] depth=17
    hls::stream<std::array<ap_uint<8>, 4>> Quant_190_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_190_out0_bwch_stream[13] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_94_window_stream[14];
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[0] depth=72
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[1] depth=72
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[2] depth=72
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[3] depth=72
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[4] depth=72
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[5] depth=72
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[6] depth=72
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[7] depth=72
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[8] depth=72
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[9] depth=72
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[10] depth=72
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[11] depth=72
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[12] depth=72
    #pragma HLS STREAM variable=node_StreamingConv_94_window_stream[13] depth=72
    hls::stream<std::array<ap_int<8>, 1>> Quant_191_out0_stream[14];
    #pragma HLS STREAM variable=Quant_191_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_stream[6] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_stream[7] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_stream[8] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_stream[9] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_stream[10] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_stream[11] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_stream[12] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_stream[13] depth=2
    hls::stream<std::array<ap_int<8>, 4>> Quant_191_out0_bwch_stream[14];
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[2] depth=257
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[3] depth=257
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[4] depth=257
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[5] depth=257
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[6] depth=257
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[7] depth=257
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[8] depth=257
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[9] depth=257
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[10] depth=257
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[11] depth=257
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[12] depth=257
    #pragma HLS STREAM variable=Quant_191_out0_bwch_stream[13] depth=257
    hls::stream<std::array<ap_int<8>, 4>> Quant_191_out0_bww_stream[2];
    #pragma HLS STREAM variable=Quant_191_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_191_out0_bww_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_192_out0_stream[2];
    #pragma HLS STREAM variable=Quant_192_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_192_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_193_out0_stream[2];
    #pragma HLS STREAM variable=Quant_193_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_193_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_194_out0_stream[2];
    #pragma HLS STREAM variable=Quant_194_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_194_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 64>> Quant_193_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_193_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_193_out0_bwch_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 64>> Quant_194_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_194_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_194_out0_bwch_stream[1] depth=17
    hls::stream<std::array<ap_uint<8>, 64>> Quant_194_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_194_out0_bww_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 64>> node_StreamingConv_97_window_stream[2];
    #pragma HLS STREAM variable=node_StreamingConv_97_window_stream[0] depth=108
    #pragma HLS STREAM variable=node_StreamingConv_97_window_stream[1] depth=108
    hls::stream<std::array<ap_uint<8>, 1>> Quant_196_out0_stream[2];
    #pragma HLS STREAM variable=Quant_196_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_196_out0_stream[1] depth=2
    hls::stream<std::array<ap_uint<8>, 64>> node_StreamingConv_98_window_stream[1];
    #pragma HLS STREAM variable=node_StreamingConv_98_window_stream[0] depth=110
    hls::stream<std::array<ap_int<8>, 2>> Quant_195_out0_stream[1];
    #pragma HLS STREAM variable=Quant_195_out0_stream[0] depth=17409
    hls::stream<std::array<ap_uint<8>, 4>> Quant_196_out0_bwch_stream[2];
    #pragma HLS STREAM variable=Quant_196_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_196_out0_bwch_stream[1] depth=129
    hls::stream<std::array<ap_uint<8>, 4>> Quant_196_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_196_out0_bww_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_100_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream[0] depth=512
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream[1] depth=512
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream[2] depth=512
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream[3] depth=512
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream[4] depth=512
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream[5] depth=512
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream[6] depth=512
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream[7] depth=512
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream[8] depth=512
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_100_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream_prepad[0] depth=897
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream_prepad[1] depth=1021
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream_prepad[2] depth=897
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream_prepad[3] depth=769
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream_prepad[4] depth=897
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream_prepad[5] depth=897
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream_prepad[6] depth=129
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream_prepad[7] depth=128
    #pragma HLS STREAM variable=node_StreamingConv_100_window_stream_prepad[8] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_100_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_100_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_100_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_100_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_100_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_100_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_100_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_100_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_100_streaming_linebuffer_buffer_stream[7] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_197_out0_stream[1];
    #pragma HLS STREAM variable=Quant_197_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_197_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_197_out0_bww_stream[0] depth=129
    #pragma HLS STREAM variable=Quant_197_out0_bww_stream[1] depth=129
    #pragma HLS STREAM variable=Quant_197_out0_bww_stream[2] depth=129
    #pragma HLS STREAM variable=Quant_197_out0_bww_stream[3] depth=129
    #pragma HLS STREAM variable=Quant_197_out0_bww_stream[4] depth=129
    #pragma HLS STREAM variable=Quant_197_out0_bww_stream[5] depth=129
    #pragma HLS STREAM variable=Quant_197_out0_bww_stream[6] depth=65
    hls::stream<std::array<ap_uint<8>, 2>> Quant_197_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_197_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_197_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_197_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_197_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_197_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_197_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_197_out0_bwch_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_102_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_102_window_stream[0] depth=256
    #pragma HLS STREAM variable=node_StreamingConv_102_window_stream[1] depth=256
    #pragma HLS STREAM variable=node_StreamingConv_102_window_stream[2] depth=256
    #pragma HLS STREAM variable=node_StreamingConv_102_window_stream[3] depth=256
    #pragma HLS STREAM variable=node_StreamingConv_102_window_stream[4] depth=256
    #pragma HLS STREAM variable=node_StreamingConv_102_window_stream[5] depth=256
    #pragma HLS STREAM variable=node_StreamingConv_102_window_stream[6] depth=256
    hls::stream<std::array<ap_int<8>, 4>> Quant_198_out0_stream[7];
    #pragma HLS STREAM variable=Quant_198_out0_stream[0] depth=257
    #pragma HLS STREAM variable=Quant_198_out0_stream[1] depth=257
    #pragma HLS STREAM variable=Quant_198_out0_stream[2] depth=257
    #pragma HLS STREAM variable=Quant_198_out0_stream[3] depth=257
    #pragma HLS STREAM variable=Quant_198_out0_stream[4] depth=257
    #pragma HLS STREAM variable=Quant_198_out0_stream[5] depth=257
    #pragma HLS STREAM variable=Quant_198_out0_stream[6] depth=257
    hls::stream<std::array<ap_int<8>, 2>> Quant_198_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_198_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_198_out0_bwch_stream[1] depth=1025
    #pragma HLS STREAM variable=Quant_198_out0_bwch_stream[2] depth=1025
    #pragma HLS STREAM variable=Quant_198_out0_bwch_stream[3] depth=1025
    #pragma HLS STREAM variable=Quant_198_out0_bwch_stream[4] depth=1025
    #pragma HLS STREAM variable=Quant_198_out0_bwch_stream[5] depth=1025
    #pragma HLS STREAM variable=Quant_198_out0_bwch_stream[6] depth=1025
    hls::stream<std::array<ap_int<8>, 2>> Quant_198_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_198_out0_bww_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_199_out0_stream[1];
    #pragma HLS STREAM variable=Quant_199_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_200_out0_stream[1];
    #pragma HLS STREAM variable=Quant_200_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_201_out0_stream[1];
    #pragma HLS STREAM variable=Quant_201_out0_stream[0] depth=28673
    hls::stream<std::array<ap_uint<8>, 2>> Quant_200_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_200_out0_bww_stream[0] depth=1025
    #pragma HLS STREAM variable=Quant_200_out0_bww_stream[1] depth=1025
    #pragma HLS STREAM variable=Quant_200_out0_bww_stream[2] depth=1025
    #pragma HLS STREAM variable=Quant_200_out0_bww_stream[3] depth=1025
    #pragma HLS STREAM variable=Quant_200_out0_bww_stream[4] depth=1025
    #pragma HLS STREAM variable=Quant_200_out0_bww_stream[5] depth=1025
    #pragma HLS STREAM variable=Quant_200_out0_bww_stream[6] depth=513
    hls::stream<std::array<ap_uint<8>, 1>> Quant_200_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_200_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_200_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_200_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_200_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_200_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_200_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_200_out0_bwch_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 1>> node_StreamingConv_105_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_105_window_stream[0] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_105_window_stream[1] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_105_window_stream[2] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_105_window_stream[3] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_105_window_stream[4] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_105_window_stream[5] depth=2017
    #pragma HLS STREAM variable=node_StreamingConv_105_window_stream[6] depth=2017
    hls::stream<std::array<ap_uint<8>, 8>> Quant_202_out0_stream[7];
    #pragma HLS STREAM variable=Quant_202_out0_stream[0] depth=49
    #pragma HLS STREAM variable=Quant_202_out0_stream[1] depth=49
    #pragma HLS STREAM variable=Quant_202_out0_stream[2] depth=49
    #pragma HLS STREAM variable=Quant_202_out0_stream[3] depth=49
    #pragma HLS STREAM variable=Quant_202_out0_stream[4] depth=49
    #pragma HLS STREAM variable=Quant_202_out0_stream[5] depth=49
    #pragma HLS STREAM variable=Quant_202_out0_stream[6] depth=49
    hls::stream<std::array<ap_uint<8>, 2>> Quant_202_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_202_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_202_out0_bwch_stream[1] depth=257
    #pragma HLS STREAM variable=Quant_202_out0_bwch_stream[2] depth=257
    #pragma HLS STREAM variable=Quant_202_out0_bwch_stream[3] depth=257
    #pragma HLS STREAM variable=Quant_202_out0_bwch_stream[4] depth=257
    #pragma HLS STREAM variable=Quant_202_out0_bwch_stream[5] depth=257
    #pragma HLS STREAM variable=Quant_202_out0_bwch_stream[6] depth=257
    hls::stream<std::array<ap_uint<8>, 2>> Quant_202_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_202_out0_bww_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_107_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream[0] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream[1] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream[2] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream[3] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream[4] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream[5] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream[6] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream[7] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream[8] depth=3529
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_107_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream_prepad[0] depth=3572
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream_prepad[1] depth=3829
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream_prepad[2] depth=3073
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream_prepad[3] depth=2041
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream_prepad[4] depth=2043
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream_prepad[5] depth=1537
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream_prepad[6] depth=510
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream_prepad[7] depth=256
    #pragma HLS STREAM variable=node_StreamingConv_107_window_stream_prepad[8] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_107_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_107_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_107_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_107_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_107_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_107_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_107_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_107_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_107_streaming_linebuffer_buffer_stream[7] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_203_out0_stream[1];
    #pragma HLS STREAM variable=Quant_203_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_203_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_203_out0_bww_stream[0] depth=65
    #pragma HLS STREAM variable=Quant_203_out0_bww_stream[1] depth=65
    #pragma HLS STREAM variable=Quant_203_out0_bww_stream[2] depth=65
    #pragma HLS STREAM variable=Quant_203_out0_bww_stream[3] depth=65
    #pragma HLS STREAM variable=Quant_203_out0_bww_stream[4] depth=65
    #pragma HLS STREAM variable=Quant_203_out0_bww_stream[5] depth=65
    #pragma HLS STREAM variable=Quant_203_out0_bww_stream[6] depth=49
    hls::stream<std::array<ap_uint<8>, 2>> Quant_203_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_203_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_203_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_203_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_203_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_203_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_203_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_203_out0_bwch_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_109_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_109_window_stream[0] depth=288
    #pragma HLS STREAM variable=node_StreamingConv_109_window_stream[1] depth=288
    #pragma HLS STREAM variable=node_StreamingConv_109_window_stream[2] depth=288
    #pragma HLS STREAM variable=node_StreamingConv_109_window_stream[3] depth=288
    #pragma HLS STREAM variable=node_StreamingConv_109_window_stream[4] depth=288
    #pragma HLS STREAM variable=node_StreamingConv_109_window_stream[5] depth=288
    #pragma HLS STREAM variable=node_StreamingConv_109_window_stream[6] depth=288
    hls::stream<std::array<ap_int<8>, 4>> Quant_204_out0_stream[7];
    #pragma HLS STREAM variable=Quant_204_out0_stream[0] depth=257
    #pragma HLS STREAM variable=Quant_204_out0_stream[1] depth=257
    #pragma HLS STREAM variable=Quant_204_out0_stream[2] depth=257
    #pragma HLS STREAM variable=Quant_204_out0_stream[3] depth=257
    #pragma HLS STREAM variable=Quant_204_out0_stream[4] depth=257
    #pragma HLS STREAM variable=Quant_204_out0_stream[5] depth=257
    #pragma HLS STREAM variable=Quant_204_out0_stream[6] depth=257
    hls::stream<std::array<ap_int<8>, 2>> Quant_204_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_204_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_204_out0_bwch_stream[1] depth=1025
    #pragma HLS STREAM variable=Quant_204_out0_bwch_stream[2] depth=1025
    #pragma HLS STREAM variable=Quant_204_out0_bwch_stream[3] depth=1025
    #pragma HLS STREAM variable=Quant_204_out0_bwch_stream[4] depth=1025
    #pragma HLS STREAM variable=Quant_204_out0_bwch_stream[5] depth=1025
    #pragma HLS STREAM variable=Quant_204_out0_bwch_stream[6] depth=1025
    hls::stream<std::array<ap_int<8>, 2>> Quant_204_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_204_out0_bww_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_205_out0_stream[1];
    #pragma HLS STREAM variable=Quant_205_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_206_out0_stream[1];
    #pragma HLS STREAM variable=Quant_206_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_207_out0_stream[1];
    #pragma HLS STREAM variable=Quant_207_out0_stream[0] depth=28673
    hls::stream<std::array<ap_uint<8>, 4>> Quant_206_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_206_out0_bwch_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> Quant_206_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_206_out0_bww_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_206_out0_bww_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_206_out0_bww_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_206_out0_bww_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_206_out0_bww_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_206_out0_bww_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_206_out0_bww_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_112_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_112_window_stream[0] depth=533
    #pragma HLS STREAM variable=node_StreamingConv_112_window_stream[1] depth=529
    #pragma HLS STREAM variable=node_StreamingConv_112_window_stream[2] depth=525
    #pragma HLS STREAM variable=node_StreamingConv_112_window_stream[3] depth=521
    #pragma HLS STREAM variable=node_StreamingConv_112_window_stream[4] depth=517
    #pragma HLS STREAM variable=node_StreamingConv_112_window_stream[5] depth=513
    #pragma HLS STREAM variable=node_StreamingConv_112_window_stream[6] depth=509
    hls::stream<std::array<ap_uint<8>, 2>> Quant_208_out0_stream[7];
    #pragma HLS STREAM variable=Quant_208_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_208_out0_stream[1] depth=257
    #pragma HLS STREAM variable=Quant_208_out0_stream[2] depth=257
    #pragma HLS STREAM variable=Quant_208_out0_stream[3] depth=257
    #pragma HLS STREAM variable=Quant_208_out0_stream[4] depth=257
    #pragma HLS STREAM variable=Quant_208_out0_stream[5] depth=257
    #pragma HLS STREAM variable=Quant_208_out0_stream[6] depth=257
    hls::stream<std::array<ap_uint<8>, 2>> Quant_208_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_208_out0_bww_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_114_window_stream[9];
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream[0] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream[1] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream[2] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream[3] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream[4] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream[5] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream[6] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream[7] depth=3529
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream[8] depth=3529
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_114_window_stream_prepad[9];
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream_prepad[0] depth=3572
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream_prepad[1] depth=3829
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream_prepad[2] depth=3073
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream_prepad[3] depth=2041
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream_prepad[4] depth=2043
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream_prepad[5] depth=1537
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream_prepad[6] depth=510
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream_prepad[7] depth=256
    #pragma HLS STREAM variable=node_StreamingConv_114_window_stream_prepad[8] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> node_StreamingConv_114_streaming_linebuffer_buffer_stream[8];
    #pragma HLS STREAM variable=node_StreamingConv_114_streaming_linebuffer_buffer_stream[0] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_114_streaming_linebuffer_buffer_stream[1] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_114_streaming_linebuffer_buffer_stream[2] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_114_streaming_linebuffer_buffer_stream[3] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_114_streaming_linebuffer_buffer_stream[4] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_114_streaming_linebuffer_buffer_stream[5] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_114_streaming_linebuffer_buffer_stream[6] depth=2
    #pragma HLS STREAM variable=node_StreamingConv_114_streaming_linebuffer_buffer_stream[7] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_209_out0_stream[1];
    #pragma HLS STREAM variable=Quant_209_out0_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 8>> Quant_209_out0_bww_stream[7];
    #pragma HLS STREAM variable=Quant_209_out0_bww_stream[0] depth=65
    #pragma HLS STREAM variable=Quant_209_out0_bww_stream[1] depth=65
    #pragma HLS STREAM variable=Quant_209_out0_bww_stream[2] depth=65
    #pragma HLS STREAM variable=Quant_209_out0_bww_stream[3] depth=65
    #pragma HLS STREAM variable=Quant_209_out0_bww_stream[4] depth=65
    #pragma HLS STREAM variable=Quant_209_out0_bww_stream[5] depth=65
    #pragma HLS STREAM variable=Quant_209_out0_bww_stream[6] depth=33
    hls::stream<std::array<ap_uint<8>, 4>> Quant_209_out0_bwch_stream[7];
    #pragma HLS STREAM variable=Quant_209_out0_bwch_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_209_out0_bwch_stream[1] depth=2
    #pragma HLS STREAM variable=Quant_209_out0_bwch_stream[2] depth=2
    #pragma HLS STREAM variable=Quant_209_out0_bwch_stream[3] depth=2
    #pragma HLS STREAM variable=Quant_209_out0_bwch_stream[4] depth=2
    #pragma HLS STREAM variable=Quant_209_out0_bwch_stream[5] depth=2
    #pragma HLS STREAM variable=Quant_209_out0_bwch_stream[6] depth=2
    hls::stream<std::array<ap_uint<8>, 4>> node_StreamingConv_116_window_stream[7];
    #pragma HLS STREAM variable=node_StreamingConv_116_window_stream[0] depth=144
    #pragma HLS STREAM variable=node_StreamingConv_116_window_stream[1] depth=144
    #pragma HLS STREAM variable=node_StreamingConv_116_window_stream[2] depth=144
    #pragma HLS STREAM variable=node_StreamingConv_116_window_stream[3] depth=144
    #pragma HLS STREAM variable=node_StreamingConv_116_window_stream[4] depth=144
    #pragma HLS STREAM variable=node_StreamingConv_116_window_stream[5] depth=144
    #pragma HLS STREAM variable=node_StreamingConv_116_window_stream[6] depth=144
    hls::stream<std::array<ap_int<8>, 2>> Quant_210_out0_stream[7];
    #pragma HLS STREAM variable=Quant_210_out0_stream[0] depth=2
    #pragma HLS STREAM variable=Quant_210_out0_stream[1] depth=1025
    #pragma HLS STREAM variable=Quant_210_out0_stream[2] depth=1025
    #pragma HLS STREAM variable=Quant_210_out0_stream[3] depth=1025
    #pragma HLS STREAM variable=Quant_210_out0_stream[4] depth=1025
    #pragma HLS STREAM variable=Quant_210_out0_stream[5] depth=1025
    #pragma HLS STREAM variable=Quant_210_out0_stream[6] depth=1025
    hls::stream<std::array<ap_int<8>, 2>> Quant_210_out0_bww_stream[1];
    #pragma HLS STREAM variable=Quant_210_out0_bww_stream[0] depth=2
    hls::stream<std::array<ap_uint<8>, 2>> Quant_211_out0_stream[1];
    #pragma HLS STREAM variable=Quant_211_out0_stream[0] depth=3585
    hls::stream<std::array<ap_uint<8>, 1>> Quant_211_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_211_out0_bwch_stream[0] depth=2
    hls::stream<std::array<ap_int<8>, 1>> Quant_212_out0_stream[1];
    #pragma HLS STREAM variable=Quant_212_out0_stream[0] depth=2040
    hls::stream<std::array<ap_int<8>, 4>> Quant_213_out0_stream[1];
    #pragma HLS STREAM variable=Quant_213_out0_stream[0] depth=126
    hls::stream<std::array<ap_int<8>, 2>> Quant_213_out0_bwch_stream[1];
    #pragma HLS STREAM variable=Quant_213_out0_bwch_stream[0] depth=2
    
    mm2s<ap_int<8>, 3, 4, 12544>(in_data, Quant_109_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_stream_0_, " << Quant_109_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_stream_1_, " << Quant_109_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_stream_2_, " << Quant_109_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_stream_3_, " << Quant_109_out0_stream[3].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 3>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        4,  // IN_W_PAR
        4,  // OUT_W_PAR
        3,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_NHWCToStream_0_node_StreamingConv_0;
    BandwidthAdjustDecreaseChannels_NHWCToStream_0_node_StreamingConv_0.run<1>(Quant_109_out0_stream, Quant_109_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bwch_stream_0_, " << Quant_109_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bwch_stream_1_, " << Quant_109_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bwch_stream_2_, " << Quant_109_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bwch_stream_3_, " << Quant_109_out0_bwch_stream[3].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        4,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_NHWCToStream_0_node_StreamingConv_0;
    BandwidthAdjustDecreaseStreams_NHWCToStream_0_node_StreamingConv_0.run<2>(Quant_109_out0_bwch_stream, Quant_109_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_0_, " << Quant_109_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_109_out0_bww_stream_1_, " << Quant_109_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        6,  // POS_H
        8,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_0;
    node_StreamingConv_0_streaming_linebuffer_pixel_0.run<3>(Quant_109_out0_bww_stream[1], node_StreamingConv_0_window_stream_prepad[62], node_StreamingConv_0_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_62_, " << node_StreamingConv_0_window_stream_prepad[62].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        6,  // POS_H
        7,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_1;
    node_StreamingConv_0_streaming_linebuffer_pixel_1.run<4>(Quant_109_out0_bww_stream[0], node_StreamingConv_0_window_stream_prepad[61], node_StreamingConv_0_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_61_, " << node_StreamingConv_0_window_stream_prepad[61].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        6,  // POS_H
        6,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_2;
    node_StreamingConv_0_streaming_linebuffer_pixel_2.run<5>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[0], node_StreamingConv_0_window_stream_prepad[60], node_StreamingConv_0_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_60_, " << node_StreamingConv_0_window_stream_prepad[60].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        6,  // POS_H
        5,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_3;
    node_StreamingConv_0_streaming_linebuffer_pixel_3.run<6>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[1], node_StreamingConv_0_window_stream_prepad[59], node_StreamingConv_0_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_59_, " << node_StreamingConv_0_window_stream_prepad[59].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        6,  // POS_H
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_4;
    node_StreamingConv_0_streaming_linebuffer_pixel_4.run<7>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[2], node_StreamingConv_0_window_stream_prepad[58], node_StreamingConv_0_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_58_, " << node_StreamingConv_0_window_stream_prepad[58].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        6,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_5;
    node_StreamingConv_0_streaming_linebuffer_pixel_5.run<8>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[3], node_StreamingConv_0_window_stream_prepad[57], node_StreamingConv_0_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_57_, " << node_StreamingConv_0_window_stream_prepad[57].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        6,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_6;
    node_StreamingConv_0_streaming_linebuffer_pixel_6.run<9>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[4], node_StreamingConv_0_window_stream_prepad[56], node_StreamingConv_0_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_56_, " << node_StreamingConv_0_window_stream_prepad[56].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        6,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_7;
    node_StreamingConv_0_streaming_linebuffer_pixel_7.run<10>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[5], node_StreamingConv_0_window_stream_prepad[55], node_StreamingConv_0_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_55_, " << node_StreamingConv_0_window_stream_prepad[55].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        6,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_8;
    node_StreamingConv_0_streaming_linebuffer_pixel_8.run<11>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[6], node_StreamingConv_0_window_stream_prepad[54], node_StreamingConv_0_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_54_, " << node_StreamingConv_0_window_stream_prepad[54].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        5,  // POS_H
        7,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_10;
    node_StreamingConv_0_streaming_linebuffer_pixel_10.run<13>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[8], node_StreamingConv_0_window_stream_prepad[52], node_StreamingConv_0_streaming_linebuffer_buffer_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_52_, " << node_StreamingConv_0_window_stream_prepad[52].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_10_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        5,  // POS_H
        8,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_9;
    node_StreamingConv_0_streaming_linebuffer_pixel_9.run<12>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[7], node_StreamingConv_0_window_stream_prepad[53], node_StreamingConv_0_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_53_, " << node_StreamingConv_0_window_stream_prepad[53].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        5,  // POS_H
        5,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_12;
    node_StreamingConv_0_streaming_linebuffer_pixel_12.run<15>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[10], node_StreamingConv_0_window_stream_prepad[50], node_StreamingConv_0_streaming_linebuffer_buffer_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_50_, " << node_StreamingConv_0_window_stream_prepad[50].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_12_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        5,  // POS_H
        6,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_11;
    node_StreamingConv_0_streaming_linebuffer_pixel_11.run<14>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[9], node_StreamingConv_0_window_stream_prepad[51], node_StreamingConv_0_streaming_linebuffer_buffer_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_51_, " << node_StreamingConv_0_window_stream_prepad[51].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_11_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        5,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_14;
    node_StreamingConv_0_streaming_linebuffer_pixel_14.run<17>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[12], node_StreamingConv_0_window_stream_prepad[48], node_StreamingConv_0_streaming_linebuffer_buffer_stream[14]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_48_, " << node_StreamingConv_0_window_stream_prepad[48].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_14_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[14].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        5,  // POS_H
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_13;
    node_StreamingConv_0_streaming_linebuffer_pixel_13.run<16>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[11], node_StreamingConv_0_window_stream_prepad[49], node_StreamingConv_0_streaming_linebuffer_buffer_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_49_, " << node_StreamingConv_0_window_stream_prepad[49].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_13_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        5,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_16;
    node_StreamingConv_0_streaming_linebuffer_pixel_16.run<19>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[14], node_StreamingConv_0_window_stream_prepad[46], node_StreamingConv_0_streaming_linebuffer_buffer_stream[17]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_46_, " << node_StreamingConv_0_window_stream_prepad[46].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_17_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[17].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        5,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_15;
    node_StreamingConv_0_streaming_linebuffer_pixel_15.run<18>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[13], node_StreamingConv_0_window_stream_prepad[47], node_StreamingConv_0_streaming_linebuffer_buffer_stream[15]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_47_, " << node_StreamingConv_0_window_stream_prepad[47].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_15_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[15].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        4,  // POS_H
        7,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_19;
    node_StreamingConv_0_streaming_linebuffer_pixel_19.run<22>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[17], node_StreamingConv_0_window_stream_prepad[43], node_StreamingConv_0_streaming_linebuffer_buffer_stream[19]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_43_, " << node_StreamingConv_0_window_stream_prepad[43].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_19_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[19].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        5,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_17;
    node_StreamingConv_0_streaming_linebuffer_pixel_17.run<20>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[15], node_StreamingConv_0_window_stream_prepad[45], node_StreamingConv_0_streaming_linebuffer_buffer_stream[16]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_45_, " << node_StreamingConv_0_window_stream_prepad[45].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_16_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[16].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        4,  // POS_H
        5,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_21;
    node_StreamingConv_0_streaming_linebuffer_pixel_21.run<24>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[19], node_StreamingConv_0_window_stream_prepad[41], node_StreamingConv_0_streaming_linebuffer_buffer_stream[21]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_41_, " << node_StreamingConv_0_window_stream_prepad[41].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_21_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[21].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        4,  // POS_H
        8,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_18;
    node_StreamingConv_0_streaming_linebuffer_pixel_18.run<21>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[16], node_StreamingConv_0_window_stream_prepad[44], node_StreamingConv_0_streaming_linebuffer_buffer_stream[18]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_44_, " << node_StreamingConv_0_window_stream_prepad[44].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_18_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[18].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        4,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_23;
    node_StreamingConv_0_streaming_linebuffer_pixel_23.run<26>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[21], node_StreamingConv_0_window_stream_prepad[39], node_StreamingConv_0_streaming_linebuffer_buffer_stream[23]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_39_, " << node_StreamingConv_0_window_stream_prepad[39].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_23_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[23].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        4,  // POS_H
        6,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_20;
    node_StreamingConv_0_streaming_linebuffer_pixel_20.run<23>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[18], node_StreamingConv_0_window_stream_prepad[42], node_StreamingConv_0_streaming_linebuffer_buffer_stream[20]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_42_, " << node_StreamingConv_0_window_stream_prepad[42].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_20_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[20].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        4,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_25;
    node_StreamingConv_0_streaming_linebuffer_pixel_25.run<28>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[23], node_StreamingConv_0_window_stream_prepad[37], node_StreamingConv_0_streaming_linebuffer_buffer_stream[26]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_37_, " << node_StreamingConv_0_window_stream_prepad[37].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_26_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[26].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        4,  // POS_H
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_22;
    node_StreamingConv_0_streaming_linebuffer_pixel_22.run<25>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[20], node_StreamingConv_0_window_stream_prepad[40], node_StreamingConv_0_streaming_linebuffer_buffer_stream[22]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_40_, " << node_StreamingConv_0_window_stream_prepad[40].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_22_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[22].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        3,  // POS_H
        7,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_28;
    node_StreamingConv_0_streaming_linebuffer_pixel_28.run<31>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[26], node_StreamingConv_0_window_stream_prepad[34], node_StreamingConv_0_streaming_linebuffer_buffer_stream[28]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_34_, " << node_StreamingConv_0_window_stream_prepad[34].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_28_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[28].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        4,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_24;
    node_StreamingConv_0_streaming_linebuffer_pixel_24.run<27>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[22], node_StreamingConv_0_window_stream_prepad[38], node_StreamingConv_0_streaming_linebuffer_buffer_stream[24]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_38_, " << node_StreamingConv_0_window_stream_prepad[38].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_24_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[24].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        3,  // POS_H
        5,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_30;
    node_StreamingConv_0_streaming_linebuffer_pixel_30.run<33>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[28], node_StreamingConv_0_window_stream_prepad[32], node_StreamingConv_0_streaming_linebuffer_buffer_stream[30]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_32_, " << node_StreamingConv_0_window_stream_prepad[32].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_30_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[30].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        4,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_26;
    node_StreamingConv_0_streaming_linebuffer_pixel_26.run<29>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[24], node_StreamingConv_0_window_stream_prepad[36], node_StreamingConv_0_streaming_linebuffer_buffer_stream[25]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_36_, " << node_StreamingConv_0_window_stream_prepad[36].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_25_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[25].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        3,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_32;
    node_StreamingConv_0_streaming_linebuffer_pixel_32.run<35>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[30], node_StreamingConv_0_window_stream_prepad[30], node_StreamingConv_0_streaming_linebuffer_buffer_stream[32]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_30_, " << node_StreamingConv_0_window_stream_prepad[30].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_32_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[32].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        3,  // POS_H
        8,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_27;
    node_StreamingConv_0_streaming_linebuffer_pixel_27.run<30>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[25], node_StreamingConv_0_window_stream_prepad[35], node_StreamingConv_0_streaming_linebuffer_buffer_stream[27]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_35_, " << node_StreamingConv_0_window_stream_prepad[35].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_27_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[27].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        3,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_34;
    node_StreamingConv_0_streaming_linebuffer_pixel_34.run<37>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[32], node_StreamingConv_0_window_stream_prepad[28], node_StreamingConv_0_streaming_linebuffer_buffer_stream[35]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_28_, " << node_StreamingConv_0_window_stream_prepad[28].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_35_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[35].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        3,  // POS_H
        6,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_29;
    node_StreamingConv_0_streaming_linebuffer_pixel_29.run<32>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[27], node_StreamingConv_0_window_stream_prepad[33], node_StreamingConv_0_streaming_linebuffer_buffer_stream[29]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_33_, " << node_StreamingConv_0_window_stream_prepad[33].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_29_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[29].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        2,  // POS_H
        7,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_37;
    node_StreamingConv_0_streaming_linebuffer_pixel_37.run<40>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[35], node_StreamingConv_0_window_stream_prepad[25], node_StreamingConv_0_streaming_linebuffer_buffer_stream[37]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_25_, " << node_StreamingConv_0_window_stream_prepad[25].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_37_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[37].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        3,  // POS_H
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_31;
    node_StreamingConv_0_streaming_linebuffer_pixel_31.run<34>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[29], node_StreamingConv_0_window_stream_prepad[31], node_StreamingConv_0_streaming_linebuffer_buffer_stream[31]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_31_, " << node_StreamingConv_0_window_stream_prepad[31].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_31_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[31].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        2,  // POS_H
        5,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_39;
    node_StreamingConv_0_streaming_linebuffer_pixel_39.run<42>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[37], node_StreamingConv_0_window_stream_prepad[23], node_StreamingConv_0_streaming_linebuffer_buffer_stream[39]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_23_, " << node_StreamingConv_0_window_stream_prepad[23].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_39_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[39].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        3,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_33;
    node_StreamingConv_0_streaming_linebuffer_pixel_33.run<36>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[31], node_StreamingConv_0_window_stream_prepad[29], node_StreamingConv_0_streaming_linebuffer_buffer_stream[33]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_29_, " << node_StreamingConv_0_window_stream_prepad[29].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_33_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[33].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        2,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_41;
    node_StreamingConv_0_streaming_linebuffer_pixel_41.run<44>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[39], node_StreamingConv_0_window_stream_prepad[21], node_StreamingConv_0_streaming_linebuffer_buffer_stream[41]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_21_, " << node_StreamingConv_0_window_stream_prepad[21].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_41_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[41].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        3,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_35;
    node_StreamingConv_0_streaming_linebuffer_pixel_35.run<38>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[33], node_StreamingConv_0_window_stream_prepad[27], node_StreamingConv_0_streaming_linebuffer_buffer_stream[34]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_27_, " << node_StreamingConv_0_window_stream_prepad[27].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_34_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[34].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        2,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_43;
    node_StreamingConv_0_streaming_linebuffer_pixel_43.run<46>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[41], node_StreamingConv_0_window_stream_prepad[19], node_StreamingConv_0_streaming_linebuffer_buffer_stream[44]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_19_, " << node_StreamingConv_0_window_stream_prepad[19].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_44_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[44].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        2,  // POS_H
        8,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_36;
    node_StreamingConv_0_streaming_linebuffer_pixel_36.run<39>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[34], node_StreamingConv_0_window_stream_prepad[26], node_StreamingConv_0_streaming_linebuffer_buffer_stream[36]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_26_, " << node_StreamingConv_0_window_stream_prepad[26].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_36_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[36].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        1,  // POS_H
        7,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_46;
    node_StreamingConv_0_streaming_linebuffer_pixel_46.run<49>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[44], node_StreamingConv_0_window_stream_prepad[16], node_StreamingConv_0_streaming_linebuffer_buffer_stream[46]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_16_, " << node_StreamingConv_0_window_stream_prepad[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_46_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[46].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        2,  // POS_H
        6,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_38;
    node_StreamingConv_0_streaming_linebuffer_pixel_38.run<41>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[36], node_StreamingConv_0_window_stream_prepad[24], node_StreamingConv_0_streaming_linebuffer_buffer_stream[38]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_24_, " << node_StreamingConv_0_window_stream_prepad[24].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_38_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[38].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        1,  // POS_H
        5,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_48;
    node_StreamingConv_0_streaming_linebuffer_pixel_48.run<51>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[46], node_StreamingConv_0_window_stream_prepad[14], node_StreamingConv_0_streaming_linebuffer_buffer_stream[48]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_14_, " << node_StreamingConv_0_window_stream_prepad[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_48_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[48].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        2,  // POS_H
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_40;
    node_StreamingConv_0_streaming_linebuffer_pixel_40.run<43>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[38], node_StreamingConv_0_window_stream_prepad[22], node_StreamingConv_0_streaming_linebuffer_buffer_stream[40]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_22_, " << node_StreamingConv_0_window_stream_prepad[22].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_40_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[40].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        1,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_50;
    node_StreamingConv_0_streaming_linebuffer_pixel_50.run<53>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[48], node_StreamingConv_0_window_stream_prepad[12], node_StreamingConv_0_streaming_linebuffer_buffer_stream[50]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_12_, " << node_StreamingConv_0_window_stream_prepad[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_50_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[50].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        2,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_42;
    node_StreamingConv_0_streaming_linebuffer_pixel_42.run<45>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[40], node_StreamingConv_0_window_stream_prepad[20], node_StreamingConv_0_streaming_linebuffer_buffer_stream[42]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_20_, " << node_StreamingConv_0_window_stream_prepad[20].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_42_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[42].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        1,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_52;
    node_StreamingConv_0_streaming_linebuffer_pixel_52.run<55>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[50], node_StreamingConv_0_window_stream_prepad[10], node_StreamingConv_0_streaming_linebuffer_buffer_stream[53]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_10_, " << node_StreamingConv_0_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_53_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[53].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        2,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_44;
    node_StreamingConv_0_streaming_linebuffer_pixel_44.run<47>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[42], node_StreamingConv_0_window_stream_prepad[18], node_StreamingConv_0_streaming_linebuffer_buffer_stream[43]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_18_, " << node_StreamingConv_0_window_stream_prepad[18].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_43_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[43].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_55;
    node_StreamingConv_0_streaming_linebuffer_pixel_55.run<58>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[53], node_StreamingConv_0_window_stream_prepad[7], node_StreamingConv_0_streaming_linebuffer_buffer_stream[55]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_7_, " << node_StreamingConv_0_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_55_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[55].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        1,  // POS_H
        8,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_45;
    node_StreamingConv_0_streaming_linebuffer_pixel_45.run<48>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[43], node_StreamingConv_0_window_stream_prepad[17], node_StreamingConv_0_streaming_linebuffer_buffer_stream[45]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_17_, " << node_StreamingConv_0_window_stream_prepad[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_45_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[45].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_57;
    node_StreamingConv_0_streaming_linebuffer_pixel_57.run<60>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[55], node_StreamingConv_0_window_stream_prepad[5], node_StreamingConv_0_streaming_linebuffer_buffer_stream[57]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_5_, " << node_StreamingConv_0_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_57_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[57].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        1,  // POS_H
        6,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_47;
    node_StreamingConv_0_streaming_linebuffer_pixel_47.run<50>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[45], node_StreamingConv_0_window_stream_prepad[15], node_StreamingConv_0_streaming_linebuffer_buffer_stream[47]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_15_, " << node_StreamingConv_0_window_stream_prepad[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_47_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[47].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_59;
    node_StreamingConv_0_streaming_linebuffer_pixel_59.run<62>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[57], node_StreamingConv_0_window_stream_prepad[3], node_StreamingConv_0_streaming_linebuffer_buffer_stream[59]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_3_, " << node_StreamingConv_0_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_59_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[59].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        1,  // POS_H
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_49;
    node_StreamingConv_0_streaming_linebuffer_pixel_49.run<52>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[47], node_StreamingConv_0_window_stream_prepad[13], node_StreamingConv_0_streaming_linebuffer_buffer_stream[49]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_13_, " << node_StreamingConv_0_window_stream_prepad[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_49_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[49].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_61;
    node_StreamingConv_0_streaming_linebuffer_pixel_61.run<64>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[59], node_StreamingConv_0_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_1_, " << node_StreamingConv_0_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        1,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_51;
    node_StreamingConv_0_streaming_linebuffer_pixel_51.run<54>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[49], node_StreamingConv_0_window_stream_prepad[11], node_StreamingConv_0_streaming_linebuffer_buffer_stream[51]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_11_, " << node_StreamingConv_0_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_51_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[51].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        1,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_53;
    node_StreamingConv_0_streaming_linebuffer_pixel_53.run<56>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[51], node_StreamingConv_0_window_stream_prepad[9], node_StreamingConv_0_streaming_linebuffer_buffer_stream[52]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_9_, " << node_StreamingConv_0_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_52_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[52].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_54;
    node_StreamingConv_0_streaming_linebuffer_pixel_54.run<57>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[52], node_StreamingConv_0_window_stream_prepad[8], node_StreamingConv_0_streaming_linebuffer_buffer_stream[54]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_8_, " << node_StreamingConv_0_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_54_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[54].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_56;
    node_StreamingConv_0_streaming_linebuffer_pixel_56.run<59>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[54], node_StreamingConv_0_window_stream_prepad[6], node_StreamingConv_0_streaming_linebuffer_buffer_stream[56]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_6_, " << node_StreamingConv_0_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_56_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[56].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_58;
    node_StreamingConv_0_streaming_linebuffer_pixel_58.run<61>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[56], node_StreamingConv_0_window_stream_prepad[4], node_StreamingConv_0_streaming_linebuffer_buffer_stream[58]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_4_, " << node_StreamingConv_0_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_58_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[58].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_60;
    node_StreamingConv_0_streaming_linebuffer_pixel_60.run<63>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[58], node_StreamingConv_0_window_stream_prepad[2], node_StreamingConv_0_streaming_linebuffer_buffer_stream[60]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_2_, " << node_StreamingConv_0_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_streaming_linebuffer_buffer_stream_60_, " << node_StreamingConv_0_streaming_linebuffer_buffer_stream[60].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pixel_62;
    node_StreamingConv_0_streaming_linebuffer_pixel_62.run<65>(node_StreamingConv_0_streaming_linebuffer_buffer_stream[60], node_StreamingConv_0_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_prepad_0_, " << node_StreamingConv_0_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_int<8>, 1>,  // TWord
        224,  // IN_HEIGHT
        224,  // IN_WIDTH
        3,  // IN_CH
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        3,  // PAD_T
        3,  // PAD_L
        3,  // PAD_B
        3,  // PAD_R
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_0_streaming_linebuffer_pad;
    node_StreamingConv_0_streaming_linebuffer_pad.run<66>(node_StreamingConv_0_window_stream_prepad, node_StreamingConv_0_window_stream);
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
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_12_, " << node_StreamingConv_0_window_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_13_, " << node_StreamingConv_0_window_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_14_, " << node_StreamingConv_0_window_stream[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_15_, " << node_StreamingConv_0_window_stream[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_16_, " << node_StreamingConv_0_window_stream[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_17_, " << node_StreamingConv_0_window_stream[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_18_, " << node_StreamingConv_0_window_stream[18].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_19_, " << node_StreamingConv_0_window_stream[19].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_20_, " << node_StreamingConv_0_window_stream[20].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_21_, " << node_StreamingConv_0_window_stream[21].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_22_, " << node_StreamingConv_0_window_stream[22].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_23_, " << node_StreamingConv_0_window_stream[23].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_24_, " << node_StreamingConv_0_window_stream[24].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_25_, " << node_StreamingConv_0_window_stream[25].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_26_, " << node_StreamingConv_0_window_stream[26].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_27_, " << node_StreamingConv_0_window_stream[27].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_28_, " << node_StreamingConv_0_window_stream[28].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_29_, " << node_StreamingConv_0_window_stream[29].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_30_, " << node_StreamingConv_0_window_stream[30].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_31_, " << node_StreamingConv_0_window_stream[31].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_32_, " << node_StreamingConv_0_window_stream[32].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_33_, " << node_StreamingConv_0_window_stream[33].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_34_, " << node_StreamingConv_0_window_stream[34].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_35_, " << node_StreamingConv_0_window_stream[35].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_36_, " << node_StreamingConv_0_window_stream[36].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_37_, " << node_StreamingConv_0_window_stream[37].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_38_, " << node_StreamingConv_0_window_stream[38].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_39_, " << node_StreamingConv_0_window_stream[39].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_40_, " << node_StreamingConv_0_window_stream[40].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_41_, " << node_StreamingConv_0_window_stream[41].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_42_, " << node_StreamingConv_0_window_stream[42].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_43_, " << node_StreamingConv_0_window_stream[43].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_44_, " << node_StreamingConv_0_window_stream[44].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_45_, " << node_StreamingConv_0_window_stream[45].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_46_, " << node_StreamingConv_0_window_stream[46].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_47_, " << node_StreamingConv_0_window_stream[47].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_48_, " << node_StreamingConv_0_window_stream[48].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_49_, " << node_StreamingConv_0_window_stream[49].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_50_, " << node_StreamingConv_0_window_stream[50].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_51_, " << node_StreamingConv_0_window_stream[51].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_52_, " << node_StreamingConv_0_window_stream[52].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_53_, " << node_StreamingConv_0_window_stream[53].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_54_, " << node_StreamingConv_0_window_stream[54].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_55_, " << node_StreamingConv_0_window_stream[55].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_56_, " << node_StreamingConv_0_window_stream[56].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_57_, " << node_StreamingConv_0_window_stream[57].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_58_, " << node_StreamingConv_0_window_stream[58].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_59_, " << node_StreamingConv_0_window_stream[59].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_60_, " << node_StreamingConv_0_window_stream[60].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_61_, " << node_StreamingConv_0_window_stream[61].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_0_window_stream_62_, " << node_StreamingConv_0_window_stream[62].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_0_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        64,  // OUT_CH
        3,  // IN_CH
        112,  // OUT_HEIGHT
        112,  // OUT_WIDTH
        1,  // GROUP
        7,  // FH
        7,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_0;
    node_StreamingConv_0.run<67>(node_StreamingConv_0_window_stream, node_StreamingConv_0_weights, node_StreamingConv_0_biases, Quant_110_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_0_, " << Quant_110_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_110_out0_stream_1_, " << Quant_110_out0_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        4,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_0;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_0.run<68>(Quant_110_out0_stream[1], node_StreamingMaxPool_2_window_stream_prepad[14], node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_14_, " << node_StreamingMaxPool_2_window_stream_prepad[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream_0_, " << node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        3,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_1;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_1.run<69>(Quant_110_out0_stream[0], node_StreamingMaxPool_2_window_stream_prepad[13], node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_13_, " << node_StreamingMaxPool_2_window_stream_prepad[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream_1_, " << node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_2;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_2.run<70>(node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[0], node_StreamingMaxPool_2_window_stream_prepad[12], node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_12_, " << node_StreamingMaxPool_2_window_stream_prepad[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream_2_, " << node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_3;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_3.run<71>(node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[1], node_StreamingMaxPool_2_window_stream_prepad[11], node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_11_, " << node_StreamingMaxPool_2_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream_4_, " << node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_4;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_4.run<72>(node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[2], node_StreamingMaxPool_2_window_stream_prepad[10], node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_10_, " << node_StreamingMaxPool_2_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream_3_, " << node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        3,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_6;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_6.run<74>(node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[4], node_StreamingMaxPool_2_window_stream_prepad[8], node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_8_, " << node_StreamingMaxPool_2_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream_6_, " << node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        4,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_5;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_5.run<73>(node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[3], node_StreamingMaxPool_2_window_stream_prepad[9], node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_9_, " << node_StreamingMaxPool_2_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream_5_, " << node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_8;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_8.run<76>(node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[6], node_StreamingMaxPool_2_window_stream_prepad[6], node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_6_, " << node_StreamingMaxPool_2_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream_9_, " << node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_7;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_7.run<75>(node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[5], node_StreamingMaxPool_2_window_stream_prepad[7], node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_7_, " << node_StreamingMaxPool_2_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream_7_, " << node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        3,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_11;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_11.run<79>(node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[9], node_StreamingMaxPool_2_window_stream_prepad[3], node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_3_, " << node_StreamingMaxPool_2_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream_11_, " << node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_9;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_9.run<77>(node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[7], node_StreamingMaxPool_2_window_stream_prepad[5], node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_5_, " << node_StreamingMaxPool_2_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream_8_, " << node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_13;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_13.run<81>(node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[11], node_StreamingMaxPool_2_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_1_, " << node_StreamingMaxPool_2_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        4,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_10;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_10.run<78>(node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[8], node_StreamingMaxPool_2_window_stream_prepad[4], node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_4_, " << node_StreamingMaxPool_2_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream_10_, " << node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_12;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_12.run<80>(node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[10], node_StreamingMaxPool_2_window_stream_prepad[2], node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_2_, " << node_StreamingMaxPool_2_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream_12_, " << node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pixel_14;
    node_StreamingMaxPool_2_streaming_linebuffer_pixel_14.run<82>(node_StreamingMaxPool_2_streaming_linebuffer_buffer_stream[12], node_StreamingMaxPool_2_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_prepad_0_, " << node_StreamingMaxPool_2_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 2>,  // TWord
        112,  // IN_HEIGHT
        112,  // IN_WIDTH
        64,  // IN_CH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingMaxPool_2_streaming_linebuffer_pad;
    node_StreamingMaxPool_2_streaming_linebuffer_pad.run<83>(node_StreamingMaxPool_2_window_stream_prepad, node_StreamingMaxPool_2_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_0_, " << node_StreamingMaxPool_2_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_1_, " << node_StreamingMaxPool_2_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_2_, " << node_StreamingMaxPool_2_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_3_, " << node_StreamingMaxPool_2_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_4_, " << node_StreamingMaxPool_2_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_5_, " << node_StreamingMaxPool_2_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_6_, " << node_StreamingMaxPool_2_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_7_, " << node_StreamingMaxPool_2_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_8_, " << node_StreamingMaxPool_2_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_9_, " << node_StreamingMaxPool_2_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_10_, " << node_StreamingMaxPool_2_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_11_, " << node_StreamingMaxPool_2_window_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_12_, " << node_StreamingMaxPool_2_window_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_13_, " << node_StreamingMaxPool_2_window_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingMaxPool_2_window_stream_14_, " << node_StreamingMaxPool_2_window_stream[14].size() << std::endl;
    #endif
    StreamingMaxPool <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        64,  // OUT_CH
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        2,  // CH_PAR
        2  // W_PAR
    > node_StreamingMaxPool_2;
    node_StreamingMaxPool_2.run<84>(node_StreamingMaxPool_2_window_stream, Quant_111_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_111_out0_stream_0_, " << Quant_111_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_111_out0_stream_1_, " << Quant_111_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        2,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_0;
    TensorDuplicator_0.run<85>(Quant_111_out0_stream, Quant_112_out0_stream, Quant_113_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_stream_0_, " << Quant_112_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_stream_1_, " << Quant_112_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_0_, " << Quant_113_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_stream_1_, " << Quant_113_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_0_middle_node_StreamingConv_3;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_0_middle_node_StreamingConv_3.run<86>(Quant_112_out0_stream, Quant_112_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_gcd_stream_0_, " << Quant_112_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_0_middle_node_StreamingConv_4;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_0_middle_node_StreamingConv_4.run<87>(Quant_113_out0_stream, Quant_113_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_bww_gcd_stream_0_, " << Quant_113_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_0_node_StreamingConv_3;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_0_node_StreamingConv_3.run<88>(Quant_112_out0_bww_gcd_stream, Quant_112_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_0_, " << Quant_112_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_1_, " << Quant_112_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_2_, " << Quant_112_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_3_, " << Quant_112_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_4_, " << Quant_112_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_5_, " << Quant_112_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bww_stream_6_, " << Quant_112_out0_bww_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_0_node_StreamingConv_4;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_0_node_StreamingConv_4.run<89>(Quant_113_out0_bww_gcd_stream, Quant_113_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_bww_stream_0_, " << Quant_113_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_bww_stream_1_, " << Quant_113_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_bww_stream_2_, " << Quant_113_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_bww_stream_3_, " << Quant_113_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_bww_stream_4_, " << Quant_113_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_bww_stream_5_, " << Quant_113_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_113_out0_bww_stream_6_, " << Quant_113_out0_bww_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_0_node_StreamingConv_3;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_0_node_StreamingConv_3.run<90>(Quant_112_out0_bww_stream, Quant_112_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bwch_stream_0_, " << Quant_112_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bwch_stream_1_, " << Quant_112_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bwch_stream_2_, " << Quant_112_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bwch_stream_3_, " << Quant_112_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bwch_stream_4_, " << Quant_112_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bwch_stream_5_, " << Quant_112_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_112_out0_bwch_stream_6_, " << Quant_112_out0_bwch_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_0;
    node_StreamingConv_4_streaming_linebuffer_pixel_0.run<91>(Quant_113_out0_bww_stream[6], node_StreamingConv_4_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_6_, " << node_StreamingConv_4_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_1;
    node_StreamingConv_4_streaming_linebuffer_pixel_1.run<92>(Quant_113_out0_bww_stream[5], node_StreamingConv_4_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_5_, " << node_StreamingConv_4_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_2;
    node_StreamingConv_4_streaming_linebuffer_pixel_2.run<93>(Quant_113_out0_bww_stream[4], node_StreamingConv_4_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_4_, " << node_StreamingConv_4_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_3;
    node_StreamingConv_4_streaming_linebuffer_pixel_3.run<94>(Quant_113_out0_bww_stream[3], node_StreamingConv_4_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_3_, " << node_StreamingConv_4_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_4;
    node_StreamingConv_4_streaming_linebuffer_pixel_4.run<95>(Quant_113_out0_bww_stream[2], node_StreamingConv_4_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_2_, " << node_StreamingConv_4_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_5;
    node_StreamingConv_4_streaming_linebuffer_pixel_5.run<96>(Quant_113_out0_bww_stream[1], node_StreamingConv_4_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_1_, " << node_StreamingConv_4_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_4_streaming_linebuffer_pixel_6;
    node_StreamingConv_4_streaming_linebuffer_pixel_6.run<97>(Quant_113_out0_bww_stream[0], node_StreamingConv_4_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_4_window_stream_0_, " << node_StreamingConv_4_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_4_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_int<8>>,  // Quantizer
        256,  // OUT_CH
        64,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_4;
    node_StreamingConv_4.run<98>(node_StreamingConv_4_window_stream, node_StreamingConv_4_weights, node_StreamingConv_4_biases, Quant_114_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_0_, " << Quant_114_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_1_, " << Quant_114_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_2_, " << Quant_114_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_3_, " << Quant_114_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_4_, " << Quant_114_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_5_, " << Quant_114_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_114_out0_stream_6_, " << Quant_114_out0_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_3_streaming_linebuffer_pixel_0;
    node_StreamingConv_3_streaming_linebuffer_pixel_0.run<99>(Quant_112_out0_bwch_stream[6], node_StreamingConv_3_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_3_window_stream_6_, " << node_StreamingConv_3_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_3_streaming_linebuffer_pixel_1;
    node_StreamingConv_3_streaming_linebuffer_pixel_1.run<100>(Quant_112_out0_bwch_stream[5], node_StreamingConv_3_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_3_window_stream_5_, " << node_StreamingConv_3_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_3_streaming_linebuffer_pixel_2;
    node_StreamingConv_3_streaming_linebuffer_pixel_2.run<101>(Quant_112_out0_bwch_stream[4], node_StreamingConv_3_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_3_window_stream_4_, " << node_StreamingConv_3_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_3_streaming_linebuffer_pixel_3;
    node_StreamingConv_3_streaming_linebuffer_pixel_3.run<102>(Quant_112_out0_bwch_stream[3], node_StreamingConv_3_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_3_window_stream_3_, " << node_StreamingConv_3_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_3_streaming_linebuffer_pixel_4;
    node_StreamingConv_3_streaming_linebuffer_pixel_4.run<103>(Quant_112_out0_bwch_stream[2], node_StreamingConv_3_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_3_window_stream_2_, " << node_StreamingConv_3_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_3_streaming_linebuffer_pixel_5;
    node_StreamingConv_3_streaming_linebuffer_pixel_5.run<104>(Quant_112_out0_bwch_stream[1], node_StreamingConv_3_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_3_window_stream_1_, " << node_StreamingConv_3_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_3_streaming_linebuffer_pixel_6;
    node_StreamingConv_3_streaming_linebuffer_pixel_6.run<105>(Quant_112_out0_bwch_stream[0], node_StreamingConv_3_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_3_window_stream_0_, " << node_StreamingConv_3_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_3_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_3_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_3_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_3_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        64,  // OUT_CH
        64,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_3;
    node_StreamingConv_3.run<106>(node_StreamingConv_3_window_stream, node_StreamingConv_3_weights, node_StreamingConv_3_biases, Quant_115_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_0_, " << Quant_115_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_1_, " << Quant_115_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_2_, " << Quant_115_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_3_, " << Quant_115_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_4_, " << Quant_115_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_5_, " << Quant_115_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_stream_6_, " << Quant_115_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_3_middle_node_StreamingConv_6;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_3_middle_node_StreamingConv_6.run<107>(Quant_115_out0_stream, Quant_115_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_bww_gcd_stream_0_, " << Quant_115_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_3_node_StreamingConv_6;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_3_node_StreamingConv_6.run<108>(Quant_115_out0_bww_gcd_stream, Quant_115_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_bww_stream_0_, " << Quant_115_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_115_out0_bww_stream_1_, " << Quant_115_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        3,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_6_streaming_linebuffer_pixel_0;
    node_StreamingConv_6_streaming_linebuffer_pixel_0.run<109>(Quant_115_out0_bww_stream[0], node_StreamingConv_6_window_stream_prepad[11], node_StreamingConv_6_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_prepad_11_, " << node_StreamingConv_6_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_6_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_6_streaming_linebuffer_pixel_1;
    node_StreamingConv_6_streaming_linebuffer_pixel_1.run<110>(Quant_115_out0_bww_stream[1], node_StreamingConv_6_window_stream_prepad[10], node_StreamingConv_6_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_prepad_10_, " << node_StreamingConv_6_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_6_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_6_streaming_linebuffer_pixel_2;
    node_StreamingConv_6_streaming_linebuffer_pixel_2.run<111>(node_StreamingConv_6_streaming_linebuffer_buffer_stream[0], node_StreamingConv_6_window_stream_prepad[9], node_StreamingConv_6_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_prepad_9_, " << node_StreamingConv_6_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_6_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_6_streaming_linebuffer_pixel_3;
    node_StreamingConv_6_streaming_linebuffer_pixel_3.run<112>(node_StreamingConv_6_streaming_linebuffer_buffer_stream[1], node_StreamingConv_6_window_stream_prepad[8], node_StreamingConv_6_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_prepad_8_, " << node_StreamingConv_6_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_6_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        3,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_6_streaming_linebuffer_pixel_4;
    node_StreamingConv_6_streaming_linebuffer_pixel_4.run<113>(node_StreamingConv_6_streaming_linebuffer_buffer_stream[2], node_StreamingConv_6_window_stream_prepad[7], node_StreamingConv_6_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_prepad_7_, " << node_StreamingConv_6_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_6_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_6_streaming_linebuffer_pixel_5;
    node_StreamingConv_6_streaming_linebuffer_pixel_5.run<114>(node_StreamingConv_6_streaming_linebuffer_buffer_stream[3], node_StreamingConv_6_window_stream_prepad[6], node_StreamingConv_6_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_prepad_6_, " << node_StreamingConv_6_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_6_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_6_streaming_linebuffer_pixel_6;
    node_StreamingConv_6_streaming_linebuffer_pixel_6.run<115>(node_StreamingConv_6_streaming_linebuffer_buffer_stream[4], node_StreamingConv_6_window_stream_prepad[5], node_StreamingConv_6_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_prepad_5_, " << node_StreamingConv_6_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_6_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_6_streaming_linebuffer_pixel_7;
    node_StreamingConv_6_streaming_linebuffer_pixel_7.run<116>(node_StreamingConv_6_streaming_linebuffer_buffer_stream[5], node_StreamingConv_6_window_stream_prepad[4], node_StreamingConv_6_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_prepad_4_, " << node_StreamingConv_6_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_6_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        3,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_6_streaming_linebuffer_pixel_8;
    node_StreamingConv_6_streaming_linebuffer_pixel_8.run<117>(node_StreamingConv_6_streaming_linebuffer_buffer_stream[6], node_StreamingConv_6_window_stream_prepad[3], node_StreamingConv_6_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_prepad_3_, " << node_StreamingConv_6_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_6_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_6_streaming_linebuffer_pixel_9;
    node_StreamingConv_6_streaming_linebuffer_pixel_9.run<118>(node_StreamingConv_6_streaming_linebuffer_buffer_stream[7], node_StreamingConv_6_window_stream_prepad[2], node_StreamingConv_6_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_prepad_2_, " << node_StreamingConv_6_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_6_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_6_streaming_linebuffer_pixel_10;
    node_StreamingConv_6_streaming_linebuffer_pixel_10.run<119>(node_StreamingConv_6_streaming_linebuffer_buffer_stream[8], node_StreamingConv_6_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_prepad_1_, " << node_StreamingConv_6_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_6_streaming_linebuffer_pixel_11;
    node_StreamingConv_6_streaming_linebuffer_pixel_11.run<120>(node_StreamingConv_6_streaming_linebuffer_buffer_stream[9], node_StreamingConv_6_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_prepad_0_, " << node_StreamingConv_6_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_6_streaming_linebuffer_pad;
    node_StreamingConv_6_streaming_linebuffer_pad.run<121>(node_StreamingConv_6_window_stream_prepad, node_StreamingConv_6_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_0_, " << node_StreamingConv_6_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_1_, " << node_StreamingConv_6_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_2_, " << node_StreamingConv_6_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_3_, " << node_StreamingConv_6_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_4_, " << node_StreamingConv_6_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_5_, " << node_StreamingConv_6_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_6_, " << node_StreamingConv_6_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_7_, " << node_StreamingConv_6_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_8_, " << node_StreamingConv_6_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_9_, " << node_StreamingConv_6_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_10_, " << node_StreamingConv_6_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_6_window_stream_11_, " << node_StreamingConv_6_window_stream[11].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_6_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_6_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_6_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_6_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        64,  // OUT_CH
        64,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_6;
    node_StreamingConv_6.run<122>(node_StreamingConv_6_window_stream, node_StreamingConv_6_weights, node_StreamingConv_6_biases, Quant_116_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_stream_0_, " << Quant_116_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_stream_1_, " << Quant_116_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        14,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_6_node_StreamingConv_8;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_6_node_StreamingConv_8.run<123>(Quant_116_out0_stream, Quant_116_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_0_, " << Quant_116_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_1_, " << Quant_116_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_2_, " << Quant_116_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_3_, " << Quant_116_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_4_, " << Quant_116_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_5_, " << Quant_116_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_6_, " << Quant_116_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_7_, " << Quant_116_out0_bww_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_8_, " << Quant_116_out0_bww_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_9_, " << Quant_116_out0_bww_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_10_, " << Quant_116_out0_bww_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_11_, " << Quant_116_out0_bww_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_12_, " << Quant_116_out0_bww_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_116_out0_bww_stream_13_, " << Quant_116_out0_bww_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_0;
    node_StreamingConv_8_streaming_linebuffer_pixel_0.run<124>(Quant_116_out0_bww_stream[13], node_StreamingConv_8_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_13_, " << node_StreamingConv_8_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_1;
    node_StreamingConv_8_streaming_linebuffer_pixel_1.run<125>(Quant_116_out0_bww_stream[12], node_StreamingConv_8_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_12_, " << node_StreamingConv_8_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_2;
    node_StreamingConv_8_streaming_linebuffer_pixel_2.run<126>(Quant_116_out0_bww_stream[11], node_StreamingConv_8_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_11_, " << node_StreamingConv_8_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_3;
    node_StreamingConv_8_streaming_linebuffer_pixel_3.run<127>(Quant_116_out0_bww_stream[10], node_StreamingConv_8_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_10_, " << node_StreamingConv_8_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_4;
    node_StreamingConv_8_streaming_linebuffer_pixel_4.run<128>(Quant_116_out0_bww_stream[9], node_StreamingConv_8_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_9_, " << node_StreamingConv_8_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_5;
    node_StreamingConv_8_streaming_linebuffer_pixel_5.run<129>(Quant_116_out0_bww_stream[8], node_StreamingConv_8_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_8_, " << node_StreamingConv_8_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_6;
    node_StreamingConv_8_streaming_linebuffer_pixel_6.run<130>(Quant_116_out0_bww_stream[7], node_StreamingConv_8_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_7_, " << node_StreamingConv_8_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_7;
    node_StreamingConv_8_streaming_linebuffer_pixel_7.run<131>(Quant_116_out0_bww_stream[6], node_StreamingConv_8_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_6_, " << node_StreamingConv_8_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_8;
    node_StreamingConv_8_streaming_linebuffer_pixel_8.run<132>(Quant_116_out0_bww_stream[5], node_StreamingConv_8_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_5_, " << node_StreamingConv_8_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_9;
    node_StreamingConv_8_streaming_linebuffer_pixel_9.run<133>(Quant_116_out0_bww_stream[4], node_StreamingConv_8_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_4_, " << node_StreamingConv_8_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_10;
    node_StreamingConv_8_streaming_linebuffer_pixel_10.run<134>(Quant_116_out0_bww_stream[3], node_StreamingConv_8_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_3_, " << node_StreamingConv_8_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_11;
    node_StreamingConv_8_streaming_linebuffer_pixel_11.run<135>(Quant_116_out0_bww_stream[2], node_StreamingConv_8_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_2_, " << node_StreamingConv_8_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_12;
    node_StreamingConv_8_streaming_linebuffer_pixel_12.run<136>(Quant_116_out0_bww_stream[1], node_StreamingConv_8_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_1_, " << node_StreamingConv_8_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_8_streaming_linebuffer_pixel_13;
    node_StreamingConv_8_streaming_linebuffer_pixel_13.run<137>(Quant_116_out0_bww_stream[0], node_StreamingConv_8_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_8_window_stream_0_, " << node_StreamingConv_8_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_8_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_8_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_8_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_8_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        256,  // OUT_CH
        64,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_8;
    node_StreamingConv_8.run<138>(node_StreamingConv_8_window_stream, node_StreamingConv_8_weights, node_StreamingConv_8_biases, Quant_117_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_0_, " << Quant_117_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_1_, " << Quant_117_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_2_, " << Quant_117_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_3_, " << Quant_117_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_4_, " << Quant_117_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_5_, " << Quant_117_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_6_, " << Quant_117_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_7_, " << Quant_117_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_8_, " << Quant_117_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_9_, " << Quant_117_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_10_, " << Quant_117_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_11_, " << Quant_117_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_12_, " << Quant_117_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_stream_13_, " << Quant_117_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        1,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_8_node_StreamingAdd_9;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_8_node_StreamingAdd_9.run<139>(Quant_117_out0_stream, Quant_117_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bwch_stream_0_, " << Quant_117_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bwch_stream_1_, " << Quant_117_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bwch_stream_2_, " << Quant_117_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bwch_stream_3_, " << Quant_117_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bwch_stream_4_, " << Quant_117_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bwch_stream_5_, " << Quant_117_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bwch_stream_6_, " << Quant_117_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bwch_stream_7_, " << Quant_117_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bwch_stream_8_, " << Quant_117_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bwch_stream_9_, " << Quant_117_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bwch_stream_10_, " << Quant_117_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bwch_stream_11_, " << Quant_117_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bwch_stream_12_, " << Quant_117_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bwch_stream_13_, " << Quant_117_out0_bwch_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        14,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_8_node_StreamingAdd_9;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_8_node_StreamingAdd_9.run<140>(Quant_117_out0_bwch_stream, Quant_117_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_stream_0_, " << Quant_117_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_stream_1_, " << Quant_117_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_stream_2_, " << Quant_117_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_stream_3_, " << Quant_117_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_stream_4_, " << Quant_117_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_stream_5_, " << Quant_117_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_117_out0_bww_stream_6_, " << Quant_117_out0_bww_stream[6].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_int<8>, 4>,  // TInputWordB
        ap_int<8>,  // TInputB
        std::array<ap_uint<8>, 4>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_9;
    node_StreamingAdd_9.run<141>(Quant_117_out0_bww_stream, Quant_114_out0_stream, Quant_118_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_stream_0_, " << Quant_118_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_stream_1_, " << Quant_118_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_stream_2_, " << Quant_118_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_stream_3_, " << Quant_118_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_stream_4_, " << Quant_118_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_stream_5_, " << Quant_118_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_118_out0_stream_6_, " << Quant_118_out0_stream[6].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        4,  // CH_PAR
        7  // W_PAR
    > TensorDuplicator_1;
    TensorDuplicator_1.run<142>(Quant_118_out0_stream, Quant_119_out0_stream, Quant_120_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_0_, " << Quant_119_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_1_, " << Quant_119_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_2_, " << Quant_119_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_3_, " << Quant_119_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_4_, " << Quant_119_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_5_, " << Quant_119_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_stream_6_, " << Quant_119_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_0_, " << Quant_120_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_1_, " << Quant_120_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_2_, " << Quant_120_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_3_, " << Quant_120_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_4_, " << Quant_120_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_5_, " << Quant_120_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_120_out0_stream_6_, " << Quant_120_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        7,  // IN_W_PAR
        14,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_1_node_StreamingConv_11;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_1_node_StreamingConv_11.run<143>(Quant_119_out0_stream, Quant_119_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bww_stream_0_, " << Quant_119_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bww_stream_1_, " << Quant_119_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bww_stream_2_, " << Quant_119_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bww_stream_3_, " << Quant_119_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bww_stream_4_, " << Quant_119_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bww_stream_5_, " << Quant_119_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bww_stream_6_, " << Quant_119_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bww_stream_7_, " << Quant_119_out0_bww_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bww_stream_8_, " << Quant_119_out0_bww_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bww_stream_9_, " << Quant_119_out0_bww_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bww_stream_10_, " << Quant_119_out0_bww_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bww_stream_11_, " << Quant_119_out0_bww_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bww_stream_12_, " << Quant_119_out0_bww_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_119_out0_bww_stream_13_, " << Quant_119_out0_bww_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_11_streaming_linebuffer_pixel_0;
    node_StreamingConv_11_streaming_linebuffer_pixel_0.run<144>(Quant_119_out0_bww_stream[13], node_StreamingConv_11_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_11_window_stream_13_, " << node_StreamingConv_11_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_11_streaming_linebuffer_pixel_1;
    node_StreamingConv_11_streaming_linebuffer_pixel_1.run<145>(Quant_119_out0_bww_stream[12], node_StreamingConv_11_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_11_window_stream_12_, " << node_StreamingConv_11_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_11_streaming_linebuffer_pixel_2;
    node_StreamingConv_11_streaming_linebuffer_pixel_2.run<146>(Quant_119_out0_bww_stream[11], node_StreamingConv_11_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_11_window_stream_11_, " << node_StreamingConv_11_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_11_streaming_linebuffer_pixel_3;
    node_StreamingConv_11_streaming_linebuffer_pixel_3.run<147>(Quant_119_out0_bww_stream[10], node_StreamingConv_11_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_11_window_stream_10_, " << node_StreamingConv_11_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_11_streaming_linebuffer_pixel_4;
    node_StreamingConv_11_streaming_linebuffer_pixel_4.run<148>(Quant_119_out0_bww_stream[9], node_StreamingConv_11_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_11_window_stream_9_, " << node_StreamingConv_11_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_11_streaming_linebuffer_pixel_5;
    node_StreamingConv_11_streaming_linebuffer_pixel_5.run<149>(Quant_119_out0_bww_stream[8], node_StreamingConv_11_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_11_window_stream_8_, " << node_StreamingConv_11_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_11_streaming_linebuffer_pixel_6;
    node_StreamingConv_11_streaming_linebuffer_pixel_6.run<150>(Quant_119_out0_bww_stream[7], node_StreamingConv_11_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_11_window_stream_7_, " << node_StreamingConv_11_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_11_streaming_linebuffer_pixel_7;
    node_StreamingConv_11_streaming_linebuffer_pixel_7.run<151>(Quant_119_out0_bww_stream[6], node_StreamingConv_11_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_11_window_stream_6_, " << node_StreamingConv_11_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_11_streaming_linebuffer_pixel_8;
    node_StreamingConv_11_streaming_linebuffer_pixel_8.run<152>(Quant_119_out0_bww_stream[5], node_StreamingConv_11_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_11_window_stream_5_, " << node_StreamingConv_11_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_11_streaming_linebuffer_pixel_9;
    node_StreamingConv_11_streaming_linebuffer_pixel_9.run<153>(Quant_119_out0_bww_stream[4], node_StreamingConv_11_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_11_window_stream_4_, " << node_StreamingConv_11_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_11_streaming_linebuffer_pixel_10;
    node_StreamingConv_11_streaming_linebuffer_pixel_10.run<154>(Quant_119_out0_bww_stream[3], node_StreamingConv_11_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_11_window_stream_3_, " << node_StreamingConv_11_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_11_streaming_linebuffer_pixel_11;
    node_StreamingConv_11_streaming_linebuffer_pixel_11.run<155>(Quant_119_out0_bww_stream[2], node_StreamingConv_11_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_11_window_stream_2_, " << node_StreamingConv_11_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_11_streaming_linebuffer_pixel_12;
    node_StreamingConv_11_streaming_linebuffer_pixel_12.run<156>(Quant_119_out0_bww_stream[1], node_StreamingConv_11_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_11_window_stream_1_, " << node_StreamingConv_11_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_11_streaming_linebuffer_pixel_13;
    node_StreamingConv_11_streaming_linebuffer_pixel_13.run<157>(Quant_119_out0_bww_stream[0], node_StreamingConv_11_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_11_window_stream_0_, " << node_StreamingConv_11_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_11_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_11_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_11_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_11_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        64,  // OUT_CH
        256,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_11;
    node_StreamingConv_11.run<158>(node_StreamingConv_11_window_stream, node_StreamingConv_11_weights, node_StreamingConv_11_biases, Quant_121_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_0_, " << Quant_121_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_1_, " << Quant_121_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_2_, " << Quant_121_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_3_, " << Quant_121_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_4_, " << Quant_121_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_5_, " << Quant_121_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_6_, " << Quant_121_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_7_, " << Quant_121_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_8_, " << Quant_121_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_9_, " << Quant_121_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_10_, " << Quant_121_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_11_, " << Quant_121_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_12_, " << Quant_121_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_stream_13_, " << Quant_121_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        14,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_11_node_StreamingConv_13;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_11_node_StreamingConv_13.run<159>(Quant_121_out0_stream, Quant_121_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_bww_stream_0_, " << Quant_121_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_121_out0_bww_stream_1_, " << Quant_121_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_0;
    node_StreamingConv_13_streaming_linebuffer_pixel_0.run<160>(Quant_121_out0_bww_stream[0], node_StreamingConv_13_window_stream_prepad[11], node_StreamingConv_13_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_11_, " << node_StreamingConv_13_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_1;
    node_StreamingConv_13_streaming_linebuffer_pixel_1.run<161>(Quant_121_out0_bww_stream[1], node_StreamingConv_13_window_stream_prepad[10], node_StreamingConv_13_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_10_, " << node_StreamingConv_13_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_2;
    node_StreamingConv_13_streaming_linebuffer_pixel_2.run<162>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[0], node_StreamingConv_13_window_stream_prepad[9], node_StreamingConv_13_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_9_, " << node_StreamingConv_13_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_3;
    node_StreamingConv_13_streaming_linebuffer_pixel_3.run<163>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[1], node_StreamingConv_13_window_stream_prepad[8], node_StreamingConv_13_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_8_, " << node_StreamingConv_13_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_4;
    node_StreamingConv_13_streaming_linebuffer_pixel_4.run<164>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[2], node_StreamingConv_13_window_stream_prepad[7], node_StreamingConv_13_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_7_, " << node_StreamingConv_13_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_5;
    node_StreamingConv_13_streaming_linebuffer_pixel_5.run<165>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[3], node_StreamingConv_13_window_stream_prepad[6], node_StreamingConv_13_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_6_, " << node_StreamingConv_13_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_6;
    node_StreamingConv_13_streaming_linebuffer_pixel_6.run<166>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[4], node_StreamingConv_13_window_stream_prepad[5], node_StreamingConv_13_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_5_, " << node_StreamingConv_13_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_7;
    node_StreamingConv_13_streaming_linebuffer_pixel_7.run<167>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[5], node_StreamingConv_13_window_stream_prepad[4], node_StreamingConv_13_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_4_, " << node_StreamingConv_13_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_8;
    node_StreamingConv_13_streaming_linebuffer_pixel_8.run<168>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[6], node_StreamingConv_13_window_stream_prepad[3], node_StreamingConv_13_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_3_, " << node_StreamingConv_13_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_9;
    node_StreamingConv_13_streaming_linebuffer_pixel_9.run<169>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[7], node_StreamingConv_13_window_stream_prepad[2], node_StreamingConv_13_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_2_, " << node_StreamingConv_13_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_13_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_10;
    node_StreamingConv_13_streaming_linebuffer_pixel_10.run<170>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[8], node_StreamingConv_13_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_1_, " << node_StreamingConv_13_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pixel_11;
    node_StreamingConv_13_streaming_linebuffer_pixel_11.run<171>(node_StreamingConv_13_streaming_linebuffer_buffer_stream[9], node_StreamingConv_13_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_prepad_0_, " << node_StreamingConv_13_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_13_streaming_linebuffer_pad;
    node_StreamingConv_13_streaming_linebuffer_pad.run<172>(node_StreamingConv_13_window_stream_prepad, node_StreamingConv_13_window_stream);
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
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_9_, " << node_StreamingConv_13_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_10_, " << node_StreamingConv_13_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_13_window_stream_11_, " << node_StreamingConv_13_window_stream[11].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_13_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_13_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_13_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_13_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_uint<8>>,  // Quantizer
        64,  // OUT_CH
        64,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_13;
    node_StreamingConv_13.run<173>(node_StreamingConv_13_window_stream, node_StreamingConv_13_weights, node_StreamingConv_13_biases, Quant_122_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_stream_0_, " << Quant_122_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_stream_1_, " << Quant_122_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        14,  // OUT_W_PAR
        8,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_13_node_StreamingConv_15;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_13_node_StreamingConv_15.run<174>(Quant_122_out0_stream, Quant_122_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bww_stream_0_, " << Quant_122_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bww_stream_1_, " << Quant_122_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bww_stream_2_, " << Quant_122_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bww_stream_3_, " << Quant_122_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bww_stream_4_, " << Quant_122_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bww_stream_5_, " << Quant_122_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bww_stream_6_, " << Quant_122_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bww_stream_7_, " << Quant_122_out0_bww_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bww_stream_8_, " << Quant_122_out0_bww_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bww_stream_9_, " << Quant_122_out0_bww_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bww_stream_10_, " << Quant_122_out0_bww_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bww_stream_11_, " << Quant_122_out0_bww_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bww_stream_12_, " << Quant_122_out0_bww_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bww_stream_13_, " << Quant_122_out0_bww_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        8,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_13_node_StreamingConv_15;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_13_node_StreamingConv_15.run<175>(Quant_122_out0_bww_stream, Quant_122_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bwch_stream_0_, " << Quant_122_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bwch_stream_1_, " << Quant_122_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bwch_stream_2_, " << Quant_122_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bwch_stream_3_, " << Quant_122_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bwch_stream_4_, " << Quant_122_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bwch_stream_5_, " << Quant_122_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bwch_stream_6_, " << Quant_122_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bwch_stream_7_, " << Quant_122_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bwch_stream_8_, " << Quant_122_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bwch_stream_9_, " << Quant_122_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bwch_stream_10_, " << Quant_122_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bwch_stream_11_, " << Quant_122_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bwch_stream_12_, " << Quant_122_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_122_out0_bwch_stream_13_, " << Quant_122_out0_bwch_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_15_streaming_linebuffer_pixel_0;
    node_StreamingConv_15_streaming_linebuffer_pixel_0.run<176>(Quant_122_out0_bwch_stream[13], node_StreamingConv_15_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_15_window_stream_13_, " << node_StreamingConv_15_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_15_streaming_linebuffer_pixel_1;
    node_StreamingConv_15_streaming_linebuffer_pixel_1.run<177>(Quant_122_out0_bwch_stream[12], node_StreamingConv_15_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_15_window_stream_12_, " << node_StreamingConv_15_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_15_streaming_linebuffer_pixel_2;
    node_StreamingConv_15_streaming_linebuffer_pixel_2.run<178>(Quant_122_out0_bwch_stream[11], node_StreamingConv_15_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_15_window_stream_11_, " << node_StreamingConv_15_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_15_streaming_linebuffer_pixel_3;
    node_StreamingConv_15_streaming_linebuffer_pixel_3.run<179>(Quant_122_out0_bwch_stream[10], node_StreamingConv_15_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_15_window_stream_10_, " << node_StreamingConv_15_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_15_streaming_linebuffer_pixel_4;
    node_StreamingConv_15_streaming_linebuffer_pixel_4.run<180>(Quant_122_out0_bwch_stream[9], node_StreamingConv_15_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_15_window_stream_9_, " << node_StreamingConv_15_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_15_streaming_linebuffer_pixel_5;
    node_StreamingConv_15_streaming_linebuffer_pixel_5.run<181>(Quant_122_out0_bwch_stream[8], node_StreamingConv_15_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_15_window_stream_8_, " << node_StreamingConv_15_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_15_streaming_linebuffer_pixel_6;
    node_StreamingConv_15_streaming_linebuffer_pixel_6.run<182>(Quant_122_out0_bwch_stream[7], node_StreamingConv_15_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_15_window_stream_7_, " << node_StreamingConv_15_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_15_streaming_linebuffer_pixel_7;
    node_StreamingConv_15_streaming_linebuffer_pixel_7.run<183>(Quant_122_out0_bwch_stream[6], node_StreamingConv_15_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_15_window_stream_6_, " << node_StreamingConv_15_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_15_streaming_linebuffer_pixel_8;
    node_StreamingConv_15_streaming_linebuffer_pixel_8.run<184>(Quant_122_out0_bwch_stream[5], node_StreamingConv_15_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_15_window_stream_5_, " << node_StreamingConv_15_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_15_streaming_linebuffer_pixel_9;
    node_StreamingConv_15_streaming_linebuffer_pixel_9.run<185>(Quant_122_out0_bwch_stream[4], node_StreamingConv_15_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_15_window_stream_4_, " << node_StreamingConv_15_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_15_streaming_linebuffer_pixel_10;
    node_StreamingConv_15_streaming_linebuffer_pixel_10.run<186>(Quant_122_out0_bwch_stream[3], node_StreamingConv_15_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_15_window_stream_3_, " << node_StreamingConv_15_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_15_streaming_linebuffer_pixel_11;
    node_StreamingConv_15_streaming_linebuffer_pixel_11.run<187>(Quant_122_out0_bwch_stream[2], node_StreamingConv_15_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_15_window_stream_2_, " << node_StreamingConv_15_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_15_streaming_linebuffer_pixel_12;
    node_StreamingConv_15_streaming_linebuffer_pixel_12.run<188>(Quant_122_out0_bwch_stream[1], node_StreamingConv_15_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_15_window_stream_1_, " << node_StreamingConv_15_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_15_streaming_linebuffer_pixel_13;
    node_StreamingConv_15_streaming_linebuffer_pixel_13.run<189>(Quant_122_out0_bwch_stream[0], node_StreamingConv_15_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_15_window_stream_0_, " << node_StreamingConv_15_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_15_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_15_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_15_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_15_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        256,  // OUT_CH
        64,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_15;
    node_StreamingConv_15.run<190>(node_StreamingConv_15_window_stream, node_StreamingConv_15_weights, node_StreamingConv_15_biases, Quant_123_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_0_, " << Quant_123_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_1_, " << Quant_123_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_2_, " << Quant_123_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_3_, " << Quant_123_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_4_, " << Quant_123_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_5_, " << Quant_123_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_6_, " << Quant_123_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_7_, " << Quant_123_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_8_, " << Quant_123_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_9_, " << Quant_123_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_10_, " << Quant_123_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_11_, " << Quant_123_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_12_, " << Quant_123_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_stream_13_, " << Quant_123_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        1,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_15_node_StreamingAdd_16;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_15_node_StreamingAdd_16.run<191>(Quant_123_out0_stream, Quant_123_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bwch_stream_0_, " << Quant_123_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bwch_stream_1_, " << Quant_123_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bwch_stream_2_, " << Quant_123_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bwch_stream_3_, " << Quant_123_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bwch_stream_4_, " << Quant_123_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bwch_stream_5_, " << Quant_123_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bwch_stream_6_, " << Quant_123_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bwch_stream_7_, " << Quant_123_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bwch_stream_8_, " << Quant_123_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bwch_stream_9_, " << Quant_123_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bwch_stream_10_, " << Quant_123_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bwch_stream_11_, " << Quant_123_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bwch_stream_12_, " << Quant_123_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bwch_stream_13_, " << Quant_123_out0_bwch_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        14,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_15_node_StreamingAdd_16;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_15_node_StreamingAdd_16.run<192>(Quant_123_out0_bwch_stream, Quant_123_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bww_stream_0_, " << Quant_123_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bww_stream_1_, " << Quant_123_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bww_stream_2_, " << Quant_123_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bww_stream_3_, " << Quant_123_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bww_stream_4_, " << Quant_123_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bww_stream_5_, " << Quant_123_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_123_out0_bww_stream_6_, " << Quant_123_out0_bww_stream[6].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_uint<8>, 4>,  // TInputWordB
        ap_uint<8>,  // TInputB
        std::array<ap_uint<8>, 4>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_16;
    node_StreamingAdd_16.run<193>(Quant_123_out0_bww_stream, Quant_120_out0_stream, Quant_124_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_124_out0_stream_0_, " << Quant_124_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_124_out0_stream_1_, " << Quant_124_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_124_out0_stream_2_, " << Quant_124_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_124_out0_stream_3_, " << Quant_124_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_124_out0_stream_4_, " << Quant_124_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_124_out0_stream_5_, " << Quant_124_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_124_out0_stream_6_, " << Quant_124_out0_stream[6].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        4,  // CH_PAR
        7  // W_PAR
    > TensorDuplicator_2;
    TensorDuplicator_2.run<194>(Quant_124_out0_stream, Quant_125_out0_stream, Quant_126_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_stream_0_, " << Quant_125_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_stream_1_, " << Quant_125_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_stream_2_, " << Quant_125_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_stream_3_, " << Quant_125_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_stream_4_, " << Quant_125_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_stream_5_, " << Quant_125_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_stream_6_, " << Quant_125_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_126_out0_stream_0_, " << Quant_126_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_126_out0_stream_1_, " << Quant_126_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_126_out0_stream_2_, " << Quant_126_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_126_out0_stream_3_, " << Quant_126_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_126_out0_stream_4_, " << Quant_126_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_126_out0_stream_5_, " << Quant_126_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_126_out0_stream_6_, " << Quant_126_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        7,  // IN_W_PAR
        14,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_2_node_StreamingConv_18;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_2_node_StreamingConv_18.run<195>(Quant_125_out0_stream, Quant_125_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_0_, " << Quant_125_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_1_, " << Quant_125_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_2_, " << Quant_125_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_3_, " << Quant_125_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_4_, " << Quant_125_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_5_, " << Quant_125_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_6_, " << Quant_125_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_7_, " << Quant_125_out0_bww_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_8_, " << Quant_125_out0_bww_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_9_, " << Quant_125_out0_bww_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_10_, " << Quant_125_out0_bww_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_11_, " << Quant_125_out0_bww_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_12_, " << Quant_125_out0_bww_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_125_out0_bww_stream_13_, " << Quant_125_out0_bww_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_0;
    node_StreamingConv_18_streaming_linebuffer_pixel_0.run<196>(Quant_125_out0_bww_stream[13], node_StreamingConv_18_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_18_window_stream_13_, " << node_StreamingConv_18_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_1;
    node_StreamingConv_18_streaming_linebuffer_pixel_1.run<197>(Quant_125_out0_bww_stream[12], node_StreamingConv_18_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_18_window_stream_12_, " << node_StreamingConv_18_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_2;
    node_StreamingConv_18_streaming_linebuffer_pixel_2.run<198>(Quant_125_out0_bww_stream[11], node_StreamingConv_18_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_18_window_stream_11_, " << node_StreamingConv_18_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_3;
    node_StreamingConv_18_streaming_linebuffer_pixel_3.run<199>(Quant_125_out0_bww_stream[10], node_StreamingConv_18_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_18_window_stream_10_, " << node_StreamingConv_18_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_4;
    node_StreamingConv_18_streaming_linebuffer_pixel_4.run<200>(Quant_125_out0_bww_stream[9], node_StreamingConv_18_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_18_window_stream_9_, " << node_StreamingConv_18_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_5;
    node_StreamingConv_18_streaming_linebuffer_pixel_5.run<201>(Quant_125_out0_bww_stream[8], node_StreamingConv_18_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_18_window_stream_8_, " << node_StreamingConv_18_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_6;
    node_StreamingConv_18_streaming_linebuffer_pixel_6.run<202>(Quant_125_out0_bww_stream[7], node_StreamingConv_18_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_18_window_stream_7_, " << node_StreamingConv_18_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_7;
    node_StreamingConv_18_streaming_linebuffer_pixel_7.run<203>(Quant_125_out0_bww_stream[6], node_StreamingConv_18_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_18_window_stream_6_, " << node_StreamingConv_18_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_8;
    node_StreamingConv_18_streaming_linebuffer_pixel_8.run<204>(Quant_125_out0_bww_stream[5], node_StreamingConv_18_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_18_window_stream_5_, " << node_StreamingConv_18_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_9;
    node_StreamingConv_18_streaming_linebuffer_pixel_9.run<205>(Quant_125_out0_bww_stream[4], node_StreamingConv_18_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_18_window_stream_4_, " << node_StreamingConv_18_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_10;
    node_StreamingConv_18_streaming_linebuffer_pixel_10.run<206>(Quant_125_out0_bww_stream[3], node_StreamingConv_18_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_18_window_stream_3_, " << node_StreamingConv_18_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_11;
    node_StreamingConv_18_streaming_linebuffer_pixel_11.run<207>(Quant_125_out0_bww_stream[2], node_StreamingConv_18_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_18_window_stream_2_, " << node_StreamingConv_18_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_12;
    node_StreamingConv_18_streaming_linebuffer_pixel_12.run<208>(Quant_125_out0_bww_stream[1], node_StreamingConv_18_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_18_window_stream_1_, " << node_StreamingConv_18_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_18_streaming_linebuffer_pixel_13;
    node_StreamingConv_18_streaming_linebuffer_pixel_13.run<209>(Quant_125_out0_bww_stream[0], node_StreamingConv_18_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_18_window_stream_0_, " << node_StreamingConv_18_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_18_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_18_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_18_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_18_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        64,  // OUT_CH
        256,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_18;
    node_StreamingConv_18.run<210>(node_StreamingConv_18_window_stream, node_StreamingConv_18_weights, node_StreamingConv_18_biases, Quant_127_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_0_, " << Quant_127_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_1_, " << Quant_127_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_2_, " << Quant_127_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_3_, " << Quant_127_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_4_, " << Quant_127_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_5_, " << Quant_127_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_6_, " << Quant_127_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_7_, " << Quant_127_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_8_, " << Quant_127_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_9_, " << Quant_127_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_10_, " << Quant_127_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_11_, " << Quant_127_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_12_, " << Quant_127_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_stream_13_, " << Quant_127_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        1,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_18_node_StreamingConv_20;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_18_node_StreamingConv_20.run<211>(Quant_127_out0_stream, Quant_127_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_0_, " << Quant_127_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_1_, " << Quant_127_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_2_, " << Quant_127_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_3_, " << Quant_127_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_4_, " << Quant_127_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_5_, " << Quant_127_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_6_, " << Quant_127_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_7_, " << Quant_127_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_8_, " << Quant_127_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_9_, " << Quant_127_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_10_, " << Quant_127_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_11_, " << Quant_127_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_12_, " << Quant_127_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bwch_stream_13_, " << Quant_127_out0_bwch_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        14,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_18_middle_node_StreamingConv_20;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_18_middle_node_StreamingConv_20.run<212>(Quant_127_out0_bwch_stream, Quant_127_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_gcd_stream_0_, " << Quant_127_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_gcd_stream_1_, " << Quant_127_out0_bww_gcd_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        8,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_18_node_StreamingConv_20;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_18_node_StreamingConv_20.run<213>(Quant_127_out0_bww_gcd_stream, Quant_127_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_0_, " << Quant_127_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_1_, " << Quant_127_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_2_, " << Quant_127_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_3_, " << Quant_127_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_4_, " << Quant_127_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_5_, " << Quant_127_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_6_, " << Quant_127_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_127_out0_bww_stream_7_, " << Quant_127_out0_bww_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        9,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_0;
    node_StreamingConv_20_streaming_linebuffer_pixel_0.run<214>(Quant_127_out0_bww_stream[0], node_StreamingConv_20_window_stream_prepad[29], node_StreamingConv_20_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_29_, " << node_StreamingConv_20_window_stream_prepad[29].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        8,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_1;
    node_StreamingConv_20_streaming_linebuffer_pixel_1.run<215>(Quant_127_out0_bww_stream[7], node_StreamingConv_20_window_stream_prepad[28], node_StreamingConv_20_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_28_, " << node_StreamingConv_20_window_stream_prepad[28].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        7,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_2;
    node_StreamingConv_20_streaming_linebuffer_pixel_2.run<216>(Quant_127_out0_bww_stream[6], node_StreamingConv_20_window_stream_prepad[27], node_StreamingConv_20_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_27_, " << node_StreamingConv_20_window_stream_prepad[27].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        6,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_3;
    node_StreamingConv_20_streaming_linebuffer_pixel_3.run<217>(Quant_127_out0_bww_stream[5], node_StreamingConv_20_window_stream_prepad[26], node_StreamingConv_20_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_26_, " << node_StreamingConv_20_window_stream_prepad[26].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        5,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_4;
    node_StreamingConv_20_streaming_linebuffer_pixel_4.run<218>(Quant_127_out0_bww_stream[4], node_StreamingConv_20_window_stream_prepad[25], node_StreamingConv_20_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_25_, " << node_StreamingConv_20_window_stream_prepad[25].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        4,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_5;
    node_StreamingConv_20_streaming_linebuffer_pixel_5.run<219>(Quant_127_out0_bww_stream[3], node_StreamingConv_20_window_stream_prepad[24], node_StreamingConv_20_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_24_, " << node_StreamingConv_20_window_stream_prepad[24].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        3,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_6;
    node_StreamingConv_20_streaming_linebuffer_pixel_6.run<220>(Quant_127_out0_bww_stream[2], node_StreamingConv_20_window_stream_prepad[23], node_StreamingConv_20_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_23_, " << node_StreamingConv_20_window_stream_prepad[23].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_7;
    node_StreamingConv_20_streaming_linebuffer_pixel_7.run<221>(Quant_127_out0_bww_stream[1], node_StreamingConv_20_window_stream_prepad[22], node_StreamingConv_20_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_22_, " << node_StreamingConv_20_window_stream_prepad[22].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_8;
    node_StreamingConv_20_streaming_linebuffer_pixel_8.run<222>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[0], node_StreamingConv_20_window_stream_prepad[21], node_StreamingConv_20_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_21_, " << node_StreamingConv_20_window_stream_prepad[21].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_9;
    node_StreamingConv_20_streaming_linebuffer_pixel_9.run<223>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[1], node_StreamingConv_20_window_stream_prepad[20], node_StreamingConv_20_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_20_, " << node_StreamingConv_20_window_stream_prepad[20].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        7,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_12;
    node_StreamingConv_20_streaming_linebuffer_pixel_12.run<226>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[4], node_StreamingConv_20_window_stream_prepad[17], node_StreamingConv_20_streaming_linebuffer_buffer_stream[14]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_17_, " << node_StreamingConv_20_window_stream_prepad[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_14_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[14].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        6,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_13;
    node_StreamingConv_20_streaming_linebuffer_pixel_13.run<227>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[5], node_StreamingConv_20_window_stream_prepad[16], node_StreamingConv_20_streaming_linebuffer_buffer_stream[15]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_16_, " << node_StreamingConv_20_window_stream_prepad[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_15_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[15].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        5,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_14;
    node_StreamingConv_20_streaming_linebuffer_pixel_14.run<228>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[6], node_StreamingConv_20_window_stream_prepad[15], node_StreamingConv_20_streaming_linebuffer_buffer_stream[16]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_15_, " << node_StreamingConv_20_window_stream_prepad[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_16_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[16].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        4,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_15;
    node_StreamingConv_20_streaming_linebuffer_pixel_15.run<229>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[7], node_StreamingConv_20_window_stream_prepad[14], node_StreamingConv_20_streaming_linebuffer_buffer_stream[17]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_14_, " << node_StreamingConv_20_window_stream_prepad[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_17_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[17].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        3,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_16;
    node_StreamingConv_20_streaming_linebuffer_pixel_16.run<230>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[8], node_StreamingConv_20_window_stream_prepad[13], node_StreamingConv_20_streaming_linebuffer_buffer_stream[18]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_13_, " << node_StreamingConv_20_window_stream_prepad[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_18_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[18].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_17;
    node_StreamingConv_20_streaming_linebuffer_pixel_17.run<231>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[9], node_StreamingConv_20_window_stream_prepad[12], node_StreamingConv_20_streaming_linebuffer_buffer_stream[19]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_12_, " << node_StreamingConv_20_window_stream_prepad[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_19_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[19].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        9,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_10;
    node_StreamingConv_20_streaming_linebuffer_pixel_10.run<224>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[2], node_StreamingConv_20_window_stream_prepad[19], node_StreamingConv_20_streaming_linebuffer_buffer_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_19_, " << node_StreamingConv_20_window_stream_prepad[19].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_10_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        8,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_11;
    node_StreamingConv_20_streaming_linebuffer_pixel_11.run<225>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[3], node_StreamingConv_20_window_stream_prepad[18], node_StreamingConv_20_streaming_linebuffer_buffer_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_18_, " << node_StreamingConv_20_window_stream_prepad[18].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_11_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        7,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_22;
    node_StreamingConv_20_streaming_linebuffer_pixel_22.run<236>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[14], node_StreamingConv_20_window_stream_prepad[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_7_, " << node_StreamingConv_20_window_stream_prepad[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        6,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_23;
    node_StreamingConv_20_streaming_linebuffer_pixel_23.run<237>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[15], node_StreamingConv_20_window_stream_prepad[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_6_, " << node_StreamingConv_20_window_stream_prepad[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        5,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_24;
    node_StreamingConv_20_streaming_linebuffer_pixel_24.run<238>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[16], node_StreamingConv_20_window_stream_prepad[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_5_, " << node_StreamingConv_20_window_stream_prepad[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        4,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_25;
    node_StreamingConv_20_streaming_linebuffer_pixel_25.run<239>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[17], node_StreamingConv_20_window_stream_prepad[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_4_, " << node_StreamingConv_20_window_stream_prepad[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        3,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_26;
    node_StreamingConv_20_streaming_linebuffer_pixel_26.run<240>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[18], node_StreamingConv_20_window_stream_prepad[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_3_, " << node_StreamingConv_20_window_stream_prepad[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_27;
    node_StreamingConv_20_streaming_linebuffer_pixel_27.run<241>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[19], node_StreamingConv_20_window_stream_prepad[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_2_, " << node_StreamingConv_20_window_stream_prepad[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_18;
    node_StreamingConv_20_streaming_linebuffer_pixel_18.run<232>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[10], node_StreamingConv_20_window_stream_prepad[11], node_StreamingConv_20_streaming_linebuffer_buffer_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_11_, " << node_StreamingConv_20_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_12_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_19;
    node_StreamingConv_20_streaming_linebuffer_pixel_19.run<233>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[11], node_StreamingConv_20_window_stream_prepad[10], node_StreamingConv_20_streaming_linebuffer_buffer_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_10_, " << node_StreamingConv_20_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_13_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        9,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_20;
    node_StreamingConv_20_streaming_linebuffer_pixel_20.run<234>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[12], node_StreamingConv_20_window_stream_prepad[9], node_StreamingConv_20_streaming_linebuffer_buffer_stream[20]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_9_, " << node_StreamingConv_20_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_20_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[20].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        8,  // POS_W
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_21;
    node_StreamingConv_20_streaming_linebuffer_pixel_21.run<235>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[13], node_StreamingConv_20_window_stream_prepad[8], node_StreamingConv_20_streaming_linebuffer_buffer_stream[21]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_8_, " << node_StreamingConv_20_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_streaming_linebuffer_buffer_stream_21_, " << node_StreamingConv_20_streaming_linebuffer_buffer_stream[21].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_28;
    node_StreamingConv_20_streaming_linebuffer_pixel_28.run<242>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[20], node_StreamingConv_20_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_1_, " << node_StreamingConv_20_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pixel_29;
    node_StreamingConv_20_streaming_linebuffer_pixel_29.run<243>(node_StreamingConv_20_streaming_linebuffer_buffer_stream[21], node_StreamingConv_20_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_prepad_0_, " << node_StreamingConv_20_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 2>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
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
        8,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_20_streaming_linebuffer_pad;
    node_StreamingConv_20_streaming_linebuffer_pad.run<244>(node_StreamingConv_20_window_stream_prepad, node_StreamingConv_20_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_0_, " << node_StreamingConv_20_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_1_, " << node_StreamingConv_20_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_2_, " << node_StreamingConv_20_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_3_, " << node_StreamingConv_20_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_4_, " << node_StreamingConv_20_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_5_, " << node_StreamingConv_20_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_6_, " << node_StreamingConv_20_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_7_, " << node_StreamingConv_20_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_8_, " << node_StreamingConv_20_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_9_, " << node_StreamingConv_20_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_10_, " << node_StreamingConv_20_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_11_, " << node_StreamingConv_20_window_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_12_, " << node_StreamingConv_20_window_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_13_, " << node_StreamingConv_20_window_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_14_, " << node_StreamingConv_20_window_stream[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_15_, " << node_StreamingConv_20_window_stream[15].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_16_, " << node_StreamingConv_20_window_stream[16].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_17_, " << node_StreamingConv_20_window_stream[17].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_18_, " << node_StreamingConv_20_window_stream[18].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_19_, " << node_StreamingConv_20_window_stream[19].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_20_, " << node_StreamingConv_20_window_stream[20].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_21_, " << node_StreamingConv_20_window_stream[21].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_22_, " << node_StreamingConv_20_window_stream[22].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_23_, " << node_StreamingConv_20_window_stream[23].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_24_, " << node_StreamingConv_20_window_stream[24].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_25_, " << node_StreamingConv_20_window_stream[25].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_26_, " << node_StreamingConv_20_window_stream[26].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_27_, " << node_StreamingConv_20_window_stream[27].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_28_, " << node_StreamingConv_20_window_stream[28].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_20_window_stream_29_, " << node_StreamingConv_20_window_stream[29].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_20_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_uint<8>>,  // Quantizer
        64,  // OUT_CH
        64,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        8  // W_PAR
    > node_StreamingConv_20;
    node_StreamingConv_20.run<245>(node_StreamingConv_20_window_stream, node_StreamingConv_20_weights, node_StreamingConv_20_biases, Quant_128_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_0_, " << Quant_128_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_1_, " << Quant_128_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_2_, " << Quant_128_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_3_, " << Quant_128_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_4_, " << Quant_128_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_5_, " << Quant_128_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_6_, " << Quant_128_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_stream_7_, " << Quant_128_out0_stream[7].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        8,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_20_middle_node_StreamingConv_22;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_20_middle_node_StreamingConv_22.run<246>(Quant_128_out0_stream, Quant_128_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_gcd_stream_0_, " << Quant_128_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_gcd_stream_1_, " << Quant_128_out0_bww_gcd_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        2,  // IN_W_PAR
        14,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_20_node_StreamingConv_22;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_20_node_StreamingConv_22.run<247>(Quant_128_out0_bww_gcd_stream, Quant_128_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_stream_0_, " << Quant_128_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_stream_1_, " << Quant_128_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_stream_2_, " << Quant_128_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_stream_3_, " << Quant_128_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_stream_4_, " << Quant_128_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_stream_5_, " << Quant_128_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_stream_6_, " << Quant_128_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_stream_7_, " << Quant_128_out0_bww_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_stream_8_, " << Quant_128_out0_bww_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_stream_9_, " << Quant_128_out0_bww_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_stream_10_, " << Quant_128_out0_bww_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_stream_11_, " << Quant_128_out0_bww_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_stream_12_, " << Quant_128_out0_bww_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_128_out0_bww_stream_13_, " << Quant_128_out0_bww_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_22_streaming_linebuffer_pixel_0;
    node_StreamingConv_22_streaming_linebuffer_pixel_0.run<248>(Quant_128_out0_bww_stream[13], node_StreamingConv_22_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_22_window_stream_13_, " << node_StreamingConv_22_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_22_streaming_linebuffer_pixel_1;
    node_StreamingConv_22_streaming_linebuffer_pixel_1.run<249>(Quant_128_out0_bww_stream[12], node_StreamingConv_22_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_22_window_stream_12_, " << node_StreamingConv_22_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_22_streaming_linebuffer_pixel_2;
    node_StreamingConv_22_streaming_linebuffer_pixel_2.run<250>(Quant_128_out0_bww_stream[11], node_StreamingConv_22_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_22_window_stream_11_, " << node_StreamingConv_22_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_22_streaming_linebuffer_pixel_3;
    node_StreamingConv_22_streaming_linebuffer_pixel_3.run<251>(Quant_128_out0_bww_stream[10], node_StreamingConv_22_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_22_window_stream_10_, " << node_StreamingConv_22_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_22_streaming_linebuffer_pixel_4;
    node_StreamingConv_22_streaming_linebuffer_pixel_4.run<252>(Quant_128_out0_bww_stream[9], node_StreamingConv_22_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_22_window_stream_9_, " << node_StreamingConv_22_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_22_streaming_linebuffer_pixel_5;
    node_StreamingConv_22_streaming_linebuffer_pixel_5.run<253>(Quant_128_out0_bww_stream[8], node_StreamingConv_22_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_22_window_stream_8_, " << node_StreamingConv_22_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_22_streaming_linebuffer_pixel_6;
    node_StreamingConv_22_streaming_linebuffer_pixel_6.run<254>(Quant_128_out0_bww_stream[7], node_StreamingConv_22_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_22_window_stream_7_, " << node_StreamingConv_22_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_22_streaming_linebuffer_pixel_7;
    node_StreamingConv_22_streaming_linebuffer_pixel_7.run<255>(Quant_128_out0_bww_stream[6], node_StreamingConv_22_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_22_window_stream_6_, " << node_StreamingConv_22_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_22_streaming_linebuffer_pixel_8;
    node_StreamingConv_22_streaming_linebuffer_pixel_8.run<256>(Quant_128_out0_bww_stream[5], node_StreamingConv_22_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_22_window_stream_5_, " << node_StreamingConv_22_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_22_streaming_linebuffer_pixel_9;
    node_StreamingConv_22_streaming_linebuffer_pixel_9.run<257>(Quant_128_out0_bww_stream[4], node_StreamingConv_22_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_22_window_stream_4_, " << node_StreamingConv_22_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_22_streaming_linebuffer_pixel_10;
    node_StreamingConv_22_streaming_linebuffer_pixel_10.run<258>(Quant_128_out0_bww_stream[3], node_StreamingConv_22_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_22_window_stream_3_, " << node_StreamingConv_22_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_22_streaming_linebuffer_pixel_11;
    node_StreamingConv_22_streaming_linebuffer_pixel_11.run<259>(Quant_128_out0_bww_stream[2], node_StreamingConv_22_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_22_window_stream_2_, " << node_StreamingConv_22_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_22_streaming_linebuffer_pixel_12;
    node_StreamingConv_22_streaming_linebuffer_pixel_12.run<260>(Quant_128_out0_bww_stream[1], node_StreamingConv_22_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_22_window_stream_1_, " << node_StreamingConv_22_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        64,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_22_streaming_linebuffer_pixel_13;
    node_StreamingConv_22_streaming_linebuffer_pixel_13.run<261>(Quant_128_out0_bww_stream[0], node_StreamingConv_22_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_22_window_stream_0_, " << node_StreamingConv_22_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_22_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_22_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_22_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_22_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        256,  // OUT_CH
        64,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_22;
    node_StreamingConv_22.run<262>(node_StreamingConv_22_window_stream, node_StreamingConv_22_weights, node_StreamingConv_22_biases, Quant_129_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_0_, " << Quant_129_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_1_, " << Quant_129_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_2_, " << Quant_129_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_3_, " << Quant_129_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_4_, " << Quant_129_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_5_, " << Quant_129_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_6_, " << Quant_129_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_7_, " << Quant_129_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_8_, " << Quant_129_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_9_, " << Quant_129_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_10_, " << Quant_129_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_11_, " << Quant_129_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_12_, " << Quant_129_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_stream_13_, " << Quant_129_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        14,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_22_node_StreamingAdd_23;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_22_node_StreamingAdd_23.run<263>(Quant_129_out0_stream, Quant_129_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_bww_stream_0_, " << Quant_129_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_bww_stream_1_, " << Quant_129_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_bww_stream_2_, " << Quant_129_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_bww_stream_3_, " << Quant_129_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_bww_stream_4_, " << Quant_129_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_bww_stream_5_, " << Quant_129_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_129_out0_bww_stream_6_, " << Quant_129_out0_bww_stream[6].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_uint<8>, 4>,  // TInputWordB
        ap_uint<8>,  // TInputB
        std::array<ap_uint<8>, 4>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_23;
    node_StreamingAdd_23.run<264>(Quant_129_out0_bww_stream, Quant_126_out0_stream, Quant_130_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_130_out0_stream_0_, " << Quant_130_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_130_out0_stream_1_, " << Quant_130_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_130_out0_stream_2_, " << Quant_130_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_130_out0_stream_3_, " << Quant_130_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_130_out0_stream_4_, " << Quant_130_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_130_out0_stream_5_, " << Quant_130_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_130_out0_stream_6_, " << Quant_130_out0_stream[6].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 4>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        4,  // CH_PAR
        7  // W_PAR
    > TensorDuplicator_3;
    TensorDuplicator_3.run<265>(Quant_130_out0_stream, Quant_131_out0_stream, Quant_132_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_stream_0_, " << Quant_131_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_stream_1_, " << Quant_131_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_stream_2_, " << Quant_131_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_stream_3_, " << Quant_131_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_stream_4_, " << Quant_131_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_stream_5_, " << Quant_131_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_stream_6_, " << Quant_131_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_stream_0_, " << Quant_132_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_stream_1_, " << Quant_132_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_stream_2_, " << Quant_132_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_stream_3_, " << Quant_132_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_stream_4_, " << Quant_132_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_stream_5_, " << Quant_132_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_stream_6_, " << Quant_132_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 32>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        32  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_TensorDuplicator_3_node_StreamingConv_25;
    BandwidthAdjustIncreaseChannels_TensorDuplicator_3_node_StreamingConv_25.run<266>(Quant_131_out0_stream, Quant_131_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_bwch_stream_0_, " << Quant_131_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_bwch_stream_1_, " << Quant_131_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_bwch_stream_2_, " << Quant_131_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_bwch_stream_3_, " << Quant_131_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_bwch_stream_4_, " << Quant_131_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_bwch_stream_5_, " << Quant_131_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_bwch_stream_6_, " << Quant_131_out0_bwch_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_TensorDuplicator_3_node_StreamingConv_26;
    BandwidthAdjustIncreaseChannels_TensorDuplicator_3_node_StreamingConv_26.run<267>(Quant_132_out0_stream, Quant_132_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_bwch_stream_0_, " << Quant_132_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_bwch_stream_1_, " << Quant_132_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_bwch_stream_2_, " << Quant_132_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_bwch_stream_3_, " << Quant_132_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_bwch_stream_4_, " << Quant_132_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_bwch_stream_5_, " << Quant_132_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_bwch_stream_6_, " << Quant_132_out0_bwch_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 32>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 32>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        32,  // IN_CH_PAR
        32  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_3_node_StreamingConv_25;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_3_node_StreamingConv_25.run<268>(Quant_131_out0_bwch_stream, Quant_131_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_131_out0_bww_stream_0_, " << Quant_131_out0_bww_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        16,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_3_middle_node_StreamingConv_26;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_3_middle_node_StreamingConv_26.run<269>(Quant_132_out0_bwch_stream, Quant_132_out0_bww_gcd_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_bww_gcd_stream_0_, " << Quant_132_out0_bww_gcd_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_25_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 32>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 128>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        128,  // OUT_CH
        256,  // IN_CH
        56,  // OUT_HEIGHT
        56,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        32,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_25;
    node_StreamingConv_25.run<270>(Quant_131_out0_bww_stream, node_StreamingConv_25_weights, node_StreamingConv_25_biases, Quant_134_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_stream_0_, " << Quant_134_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_3_node_StreamingConv_26;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_3_node_StreamingConv_26.run<271>(Quant_132_out0_bww_gcd_stream, Quant_132_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_bww_stream_0_, " << Quant_132_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_132_out0_bww_stream_1_, " << Quant_132_out0_bww_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_25_node_StreamingConv_28;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_25_node_StreamingConv_28.run<272>(Quant_134_out0_stream, Quant_134_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_bww_stream_0_, " << Quant_134_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_bww_stream_1_, " << Quant_134_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 16>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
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
        16  // CH_PAR
    > node_StreamingConv_26_streaming_linebuffer_pixel_0;
    node_StreamingConv_26_streaming_linebuffer_pixel_0.run<273>(Quant_132_out0_bww_stream[0], node_StreamingConv_26_window_stream[2], node_StreamingConv_26_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_26_window_stream_2_, " << node_StreamingConv_26_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_26_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_26_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 16>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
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
        16  // CH_PAR
    > node_StreamingConv_26_streaming_linebuffer_pixel_1;
    node_StreamingConv_26_streaming_linebuffer_pixel_1.run<274>(Quant_132_out0_bww_stream[1], node_StreamingConv_26_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_26_window_stream_1_, " << node_StreamingConv_26_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 16>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        256,  // IN_CH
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
        16  // CH_PAR
    > node_StreamingConv_26_streaming_linebuffer_pixel_2;
    node_StreamingConv_26_streaming_linebuffer_pixel_2.run<275>(node_StreamingConv_26_streaming_linebuffer_buffer_stream[0], node_StreamingConv_26_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_26_window_stream_0_, " << node_StreamingConv_26_window_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_25_node_StreamingConv_28;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_25_node_StreamingConv_28.run<277>(Quant_134_out0_bww_stream, Quant_134_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_bwch_stream_0_, " << Quant_134_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_134_out0_bwch_stream_1_, " << Quant_134_out0_bwch_stream[1].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_26_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_26_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_26_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_26_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 64>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_int<8>>,  // Quantizer
        512,  // OUT_CH
        256,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        16,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_26;
    node_StreamingConv_26.run<276>(node_StreamingConv_26_window_stream, node_StreamingConv_26_weights, node_StreamingConv_26_biases, Quant_133_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_133_out0_stream_0_, " << Quant_133_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_133_out0_stream_1_, " << Quant_133_out0_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_0;
    node_StreamingConv_28_streaming_linebuffer_pixel_0.run<278>(Quant_134_out0_bwch_stream[1], node_StreamingConv_28_window_stream_prepad[14], node_StreamingConv_28_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_14_, " << node_StreamingConv_28_window_stream_prepad[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_28_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_1;
    node_StreamingConv_28_streaming_linebuffer_pixel_1.run<279>(Quant_134_out0_bwch_stream[0], node_StreamingConv_28_window_stream_prepad[13], node_StreamingConv_28_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_13_, " << node_StreamingConv_28_window_stream_prepad[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_28_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_2;
    node_StreamingConv_28_streaming_linebuffer_pixel_2.run<280>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[0], node_StreamingConv_28_window_stream_prepad[12], node_StreamingConv_28_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_12_, " << node_StreamingConv_28_window_stream_prepad[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_28_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_3;
    node_StreamingConv_28_streaming_linebuffer_pixel_3.run<281>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[1], node_StreamingConv_28_window_stream_prepad[11], node_StreamingConv_28_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_11_, " << node_StreamingConv_28_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_28_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_4;
    node_StreamingConv_28_streaming_linebuffer_pixel_4.run<282>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[2], node_StreamingConv_28_window_stream_prepad[10], node_StreamingConv_28_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_10_, " << node_StreamingConv_28_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_28_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_6;
    node_StreamingConv_28_streaming_linebuffer_pixel_6.run<284>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[4], node_StreamingConv_28_window_stream_prepad[8], node_StreamingConv_28_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_8_, " << node_StreamingConv_28_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_28_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_5;
    node_StreamingConv_28_streaming_linebuffer_pixel_5.run<283>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[3], node_StreamingConv_28_window_stream_prepad[9], node_StreamingConv_28_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_9_, " << node_StreamingConv_28_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_28_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_8;
    node_StreamingConv_28_streaming_linebuffer_pixel_8.run<286>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[6], node_StreamingConv_28_window_stream_prepad[6], node_StreamingConv_28_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_6_, " << node_StreamingConv_28_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_28_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_7;
    node_StreamingConv_28_streaming_linebuffer_pixel_7.run<285>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[5], node_StreamingConv_28_window_stream_prepad[7], node_StreamingConv_28_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_7_, " << node_StreamingConv_28_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_28_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        3,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_11;
    node_StreamingConv_28_streaming_linebuffer_pixel_11.run<289>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[9], node_StreamingConv_28_window_stream_prepad[3], node_StreamingConv_28_streaming_linebuffer_buffer_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_3_, " << node_StreamingConv_28_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_streaming_linebuffer_buffer_stream_11_, " << node_StreamingConv_28_streaming_linebuffer_buffer_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_9;
    node_StreamingConv_28_streaming_linebuffer_pixel_9.run<287>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[7], node_StreamingConv_28_window_stream_prepad[5], node_StreamingConv_28_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_5_, " << node_StreamingConv_28_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_28_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_13;
    node_StreamingConv_28_streaming_linebuffer_pixel_13.run<291>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[11], node_StreamingConv_28_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_1_, " << node_StreamingConv_28_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        4,  // POS_W
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_10;
    node_StreamingConv_28_streaming_linebuffer_pixel_10.run<288>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[8], node_StreamingConv_28_window_stream_prepad[4], node_StreamingConv_28_streaming_linebuffer_buffer_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_4_, " << node_StreamingConv_28_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_streaming_linebuffer_buffer_stream_10_, " << node_StreamingConv_28_streaming_linebuffer_buffer_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_12;
    node_StreamingConv_28_streaming_linebuffer_pixel_12.run<290>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[10], node_StreamingConv_28_window_stream_prepad[2], node_StreamingConv_28_streaming_linebuffer_buffer_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_2_, " << node_StreamingConv_28_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_streaming_linebuffer_buffer_stream_12_, " << node_StreamingConv_28_streaming_linebuffer_buffer_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pixel_14;
    node_StreamingConv_28_streaming_linebuffer_pixel_14.run<292>(node_StreamingConv_28_streaming_linebuffer_buffer_stream[12], node_StreamingConv_28_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_prepad_0_, " << node_StreamingConv_28_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        56,  // IN_HEIGHT
        56,  // IN_WIDTH
        128,  // IN_CH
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
        2,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_28_streaming_linebuffer_pad;
    node_StreamingConv_28_streaming_linebuffer_pad.run<293>(node_StreamingConv_28_window_stream_prepad, node_StreamingConv_28_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_0_, " << node_StreamingConv_28_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_1_, " << node_StreamingConv_28_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_2_, " << node_StreamingConv_28_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_3_, " << node_StreamingConv_28_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_4_, " << node_StreamingConv_28_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_5_, " << node_StreamingConv_28_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_6_, " << node_StreamingConv_28_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_7_, " << node_StreamingConv_28_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_8_, " << node_StreamingConv_28_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_9_, " << node_StreamingConv_28_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_10_, " << node_StreamingConv_28_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_11_, " << node_StreamingConv_28_window_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_12_, " << node_StreamingConv_28_window_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_13_, " << node_StreamingConv_28_window_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_28_window_stream_14_, " << node_StreamingConv_28_window_stream[14].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_28_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_28_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_28_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_28_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        128,  // OUT_CH
        128,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        1,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_28;
    node_StreamingConv_28.run<294>(node_StreamingConv_28_window_stream, node_StreamingConv_28_weights, node_StreamingConv_28_biases, Quant_135_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_135_out0_stream_0_, " << Quant_135_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_135_out0_stream_1_, " << Quant_135_out0_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_30_streaming_linebuffer_pixel_0;
    node_StreamingConv_30_streaming_linebuffer_pixel_0.run<295>(Quant_135_out0_stream[1], node_StreamingConv_30_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_30_window_stream_1_, " << node_StreamingConv_30_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_30_streaming_linebuffer_pixel_1;
    node_StreamingConv_30_streaming_linebuffer_pixel_1.run<296>(Quant_135_out0_stream[0], node_StreamingConv_30_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_30_window_stream_0_, " << node_StreamingConv_30_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_30_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_30_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_30_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_30_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 32>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_int<8>>,  // Quantizer
        512,  // OUT_CH
        128,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        8,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_30;
    node_StreamingConv_30.run<297>(node_StreamingConv_30_window_stream, node_StreamingConv_30_weights, node_StreamingConv_30_biases, Quant_136_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_136_out0_stream_0_, " << Quant_136_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_136_out0_stream_1_, " << Quant_136_out0_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_int<8>, 4>,  // TInputWordB
        ap_int<8>,  // TInputB
        std::array<ap_uint<8>, 4>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<1, ap_int<9>, ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_31;
    node_StreamingAdd_31.run<298>(Quant_136_out0_stream, Quant_133_out0_stream, Quant_137_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_137_out0_stream_0_, " << Quant_137_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_137_out0_stream_1_, " << Quant_137_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 4>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        4,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_4;
    TensorDuplicator_4.run<299>(Quant_137_out0_stream, Quant_138_out0_stream, Quant_139_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_138_out0_stream_0_, " << Quant_138_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_138_out0_stream_1_, " << Quant_138_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_139_out0_stream_0_, " << Quant_139_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_139_out0_stream_1_, " << Quant_139_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_4_node_StreamingConv_33;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_4_node_StreamingConv_33.run<300>(Quant_138_out0_stream, Quant_138_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_138_out0_bww_stream_0_, " << Quant_138_out0_bww_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_33_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 64>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 16>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        128,  // OUT_CH
        512,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        16,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_33;
    node_StreamingConv_33.run<301>(Quant_138_out0_bww_stream, node_StreamingConv_33_weights, node_StreamingConv_33_biases, Quant_140_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_140_out0_stream_0_, " << Quant_140_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_33_node_StreamingConv_35;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_33_node_StreamingConv_35.run<302>(Quant_140_out0_stream, Quant_140_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_140_out0_bww_stream_0_, " << Quant_140_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_140_out0_bww_stream_1_, " << Quant_140_out0_bww_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_33_node_StreamingConv_35;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_33_node_StreamingConv_35.run<303>(Quant_140_out0_bww_stream, Quant_140_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_140_out0_bwch_stream_0_, " << Quant_140_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_140_out0_bwch_stream_1_, " << Quant_140_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
    > node_StreamingConv_35_streaming_linebuffer_pixel_0;
    node_StreamingConv_35_streaming_linebuffer_pixel_0.run<304>(Quant_140_out0_bwch_stream[0], node_StreamingConv_35_window_stream_prepad[11], node_StreamingConv_35_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_prepad_11_, " << node_StreamingConv_35_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_35_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
    > node_StreamingConv_35_streaming_linebuffer_pixel_1;
    node_StreamingConv_35_streaming_linebuffer_pixel_1.run<305>(Quant_140_out0_bwch_stream[1], node_StreamingConv_35_window_stream_prepad[10], node_StreamingConv_35_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_prepad_10_, " << node_StreamingConv_35_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_35_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
    > node_StreamingConv_35_streaming_linebuffer_pixel_2;
    node_StreamingConv_35_streaming_linebuffer_pixel_2.run<306>(node_StreamingConv_35_streaming_linebuffer_buffer_stream[0], node_StreamingConv_35_window_stream_prepad[9], node_StreamingConv_35_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_prepad_9_, " << node_StreamingConv_35_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_35_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
    > node_StreamingConv_35_streaming_linebuffer_pixel_3;
    node_StreamingConv_35_streaming_linebuffer_pixel_3.run<307>(node_StreamingConv_35_streaming_linebuffer_buffer_stream[1], node_StreamingConv_35_window_stream_prepad[8], node_StreamingConv_35_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_prepad_8_, " << node_StreamingConv_35_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_35_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
    > node_StreamingConv_35_streaming_linebuffer_pixel_4;
    node_StreamingConv_35_streaming_linebuffer_pixel_4.run<308>(node_StreamingConv_35_streaming_linebuffer_buffer_stream[2], node_StreamingConv_35_window_stream_prepad[7], node_StreamingConv_35_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_prepad_7_, " << node_StreamingConv_35_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_35_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
    > node_StreamingConv_35_streaming_linebuffer_pixel_5;
    node_StreamingConv_35_streaming_linebuffer_pixel_5.run<309>(node_StreamingConv_35_streaming_linebuffer_buffer_stream[3], node_StreamingConv_35_window_stream_prepad[6], node_StreamingConv_35_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_prepad_6_, " << node_StreamingConv_35_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_35_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
    > node_StreamingConv_35_streaming_linebuffer_pixel_6;
    node_StreamingConv_35_streaming_linebuffer_pixel_6.run<310>(node_StreamingConv_35_streaming_linebuffer_buffer_stream[4], node_StreamingConv_35_window_stream_prepad[5], node_StreamingConv_35_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_prepad_5_, " << node_StreamingConv_35_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_35_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
    > node_StreamingConv_35_streaming_linebuffer_pixel_7;
    node_StreamingConv_35_streaming_linebuffer_pixel_7.run<311>(node_StreamingConv_35_streaming_linebuffer_buffer_stream[5], node_StreamingConv_35_window_stream_prepad[4], node_StreamingConv_35_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_prepad_4_, " << node_StreamingConv_35_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_35_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
    > node_StreamingConv_35_streaming_linebuffer_pixel_8;
    node_StreamingConv_35_streaming_linebuffer_pixel_8.run<312>(node_StreamingConv_35_streaming_linebuffer_buffer_stream[6], node_StreamingConv_35_window_stream_prepad[3], node_StreamingConv_35_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_prepad_3_, " << node_StreamingConv_35_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_35_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
    > node_StreamingConv_35_streaming_linebuffer_pixel_9;
    node_StreamingConv_35_streaming_linebuffer_pixel_9.run<313>(node_StreamingConv_35_streaming_linebuffer_buffer_stream[7], node_StreamingConv_35_window_stream_prepad[2], node_StreamingConv_35_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_prepad_2_, " << node_StreamingConv_35_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_35_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
    > node_StreamingConv_35_streaming_linebuffer_pixel_10;
    node_StreamingConv_35_streaming_linebuffer_pixel_10.run<314>(node_StreamingConv_35_streaming_linebuffer_buffer_stream[8], node_StreamingConv_35_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_prepad_1_, " << node_StreamingConv_35_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
    > node_StreamingConv_35_streaming_linebuffer_pixel_11;
    node_StreamingConv_35_streaming_linebuffer_pixel_11.run<315>(node_StreamingConv_35_streaming_linebuffer_buffer_stream[9], node_StreamingConv_35_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_prepad_0_, " << node_StreamingConv_35_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
    > node_StreamingConv_35_streaming_linebuffer_pad;
    node_StreamingConv_35_streaming_linebuffer_pad.run<316>(node_StreamingConv_35_window_stream_prepad, node_StreamingConv_35_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_0_, " << node_StreamingConv_35_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_1_, " << node_StreamingConv_35_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_2_, " << node_StreamingConv_35_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_3_, " << node_StreamingConv_35_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_4_, " << node_StreamingConv_35_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_5_, " << node_StreamingConv_35_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_6_, " << node_StreamingConv_35_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_7_, " << node_StreamingConv_35_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_8_, " << node_StreamingConv_35_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_9_, " << node_StreamingConv_35_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_10_, " << node_StreamingConv_35_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_35_window_stream_11_, " << node_StreamingConv_35_window_stream[11].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_35_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_35_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_35_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_35_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_uint<8>>,  // Quantizer
        128,  // OUT_CH
        128,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_35;
    node_StreamingConv_35.run<317>(node_StreamingConv_35_window_stream, node_StreamingConv_35_weights, node_StreamingConv_35_biases, Quant_141_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_141_out0_stream_0_, " << Quant_141_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_141_out0_stream_1_, " << Quant_141_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_35_node_StreamingConv_37;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_35_node_StreamingConv_37.run<318>(Quant_141_out0_stream, Quant_141_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_141_out0_bwch_stream_0_, " << Quant_141_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_141_out0_bwch_stream_1_, " << Quant_141_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_37_streaming_linebuffer_pixel_0;
    node_StreamingConv_37_streaming_linebuffer_pixel_0.run<319>(Quant_141_out0_bwch_stream[1], node_StreamingConv_37_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_37_window_stream_1_, " << node_StreamingConv_37_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_37_streaming_linebuffer_pixel_1;
    node_StreamingConv_37_streaming_linebuffer_pixel_1.run<320>(Quant_141_out0_bwch_stream[0], node_StreamingConv_37_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_37_window_stream_0_, " << node_StreamingConv_37_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_37_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_37_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_37_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_37_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 32>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_int<8>>,  // Quantizer
        512,  // OUT_CH
        128,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_37;
    node_StreamingConv_37.run<321>(node_StreamingConv_37_window_stream, node_StreamingConv_37_weights, node_StreamingConv_37_biases, Quant_142_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_142_out0_stream_0_, " << Quant_142_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_142_out0_stream_1_, " << Quant_142_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_37_node_StreamingAdd_38;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_37_node_StreamingAdd_38.run<322>(Quant_142_out0_stream, Quant_142_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_142_out0_bwch_stream_0_, " << Quant_142_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_142_out0_bwch_stream_1_, " << Quant_142_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_uint<8>, 4>,  // TInputWordB
        ap_uint<8>,  // TInputB
        std::array<ap_uint<8>, 4>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<-1, ap_int<9>, ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_38;
    node_StreamingAdd_38.run<323>(Quant_142_out0_bwch_stream, Quant_139_out0_stream, Quant_143_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_143_out0_stream_0_, " << Quant_143_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_143_out0_stream_1_, " << Quant_143_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 4>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        4,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_5;
    TensorDuplicator_5.run<324>(Quant_143_out0_stream, Quant_144_out0_stream, Quant_145_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_144_out0_stream_0_, " << Quant_144_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_144_out0_stream_1_, " << Quant_144_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_145_out0_stream_0_, " << Quant_145_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_145_out0_stream_1_, " << Quant_145_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_5_node_StreamingConv_40;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_5_node_StreamingConv_40.run<325>(Quant_144_out0_stream, Quant_144_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_144_out0_bww_stream_0_, " << Quant_144_out0_bww_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_40_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_40_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_40_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_40_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 64>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 16>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        128,  // OUT_CH
        512,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        16,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_40;
    node_StreamingConv_40.run<326>(Quant_144_out0_bww_stream, node_StreamingConv_40_weights, node_StreamingConv_40_biases, Quant_146_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_146_out0_stream_0_, " << Quant_146_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_40_node_StreamingConv_42;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_40_node_StreamingConv_42.run<327>(Quant_146_out0_stream, Quant_146_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_146_out0_bww_stream_0_, " << Quant_146_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_146_out0_bww_stream_1_, " << Quant_146_out0_bww_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_40_node_StreamingConv_42;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_40_node_StreamingConv_42.run<328>(Quant_146_out0_bww_stream, Quant_146_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_146_out0_bwch_stream_0_, " << Quant_146_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_146_out0_bwch_stream_1_, " << Quant_146_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pixel_0;
    node_StreamingConv_42_streaming_linebuffer_pixel_0.run<329>(Quant_146_out0_bwch_stream[0], node_StreamingConv_42_window_stream_prepad[11], node_StreamingConv_42_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_prepad_11_, " << node_StreamingConv_42_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_42_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pixel_1;
    node_StreamingConv_42_streaming_linebuffer_pixel_1.run<330>(Quant_146_out0_bwch_stream[1], node_StreamingConv_42_window_stream_prepad[10], node_StreamingConv_42_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_prepad_10_, " << node_StreamingConv_42_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_42_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pixel_2;
    node_StreamingConv_42_streaming_linebuffer_pixel_2.run<331>(node_StreamingConv_42_streaming_linebuffer_buffer_stream[0], node_StreamingConv_42_window_stream_prepad[9], node_StreamingConv_42_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_prepad_9_, " << node_StreamingConv_42_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_42_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pixel_3;
    node_StreamingConv_42_streaming_linebuffer_pixel_3.run<332>(node_StreamingConv_42_streaming_linebuffer_buffer_stream[1], node_StreamingConv_42_window_stream_prepad[8], node_StreamingConv_42_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_prepad_8_, " << node_StreamingConv_42_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_42_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pixel_4;
    node_StreamingConv_42_streaming_linebuffer_pixel_4.run<333>(node_StreamingConv_42_streaming_linebuffer_buffer_stream[2], node_StreamingConv_42_window_stream_prepad[7], node_StreamingConv_42_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_prepad_7_, " << node_StreamingConv_42_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_42_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pixel_5;
    node_StreamingConv_42_streaming_linebuffer_pixel_5.run<334>(node_StreamingConv_42_streaming_linebuffer_buffer_stream[3], node_StreamingConv_42_window_stream_prepad[6], node_StreamingConv_42_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_prepad_6_, " << node_StreamingConv_42_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_42_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pixel_6;
    node_StreamingConv_42_streaming_linebuffer_pixel_6.run<335>(node_StreamingConv_42_streaming_linebuffer_buffer_stream[4], node_StreamingConv_42_window_stream_prepad[5], node_StreamingConv_42_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_prepad_5_, " << node_StreamingConv_42_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_42_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pixel_7;
    node_StreamingConv_42_streaming_linebuffer_pixel_7.run<336>(node_StreamingConv_42_streaming_linebuffer_buffer_stream[5], node_StreamingConv_42_window_stream_prepad[4], node_StreamingConv_42_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_prepad_4_, " << node_StreamingConv_42_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_42_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pixel_8;
    node_StreamingConv_42_streaming_linebuffer_pixel_8.run<337>(node_StreamingConv_42_streaming_linebuffer_buffer_stream[6], node_StreamingConv_42_window_stream_prepad[3], node_StreamingConv_42_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_prepad_3_, " << node_StreamingConv_42_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_42_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pixel_9;
    node_StreamingConv_42_streaming_linebuffer_pixel_9.run<338>(node_StreamingConv_42_streaming_linebuffer_buffer_stream[7], node_StreamingConv_42_window_stream_prepad[2], node_StreamingConv_42_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_prepad_2_, " << node_StreamingConv_42_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_42_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pixel_10;
    node_StreamingConv_42_streaming_linebuffer_pixel_10.run<339>(node_StreamingConv_42_streaming_linebuffer_buffer_stream[8], node_StreamingConv_42_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_prepad_1_, " << node_StreamingConv_42_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pixel_11;
    node_StreamingConv_42_streaming_linebuffer_pixel_11.run<340>(node_StreamingConv_42_streaming_linebuffer_buffer_stream[9], node_StreamingConv_42_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_prepad_0_, " << node_StreamingConv_42_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_42_streaming_linebuffer_pad;
    node_StreamingConv_42_streaming_linebuffer_pad.run<341>(node_StreamingConv_42_window_stream_prepad, node_StreamingConv_42_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_0_, " << node_StreamingConv_42_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_1_, " << node_StreamingConv_42_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_2_, " << node_StreamingConv_42_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_3_, " << node_StreamingConv_42_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_4_, " << node_StreamingConv_42_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_5_, " << node_StreamingConv_42_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_6_, " << node_StreamingConv_42_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_7_, " << node_StreamingConv_42_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_8_, " << node_StreamingConv_42_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_9_, " << node_StreamingConv_42_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_10_, " << node_StreamingConv_42_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_42_window_stream_11_, " << node_StreamingConv_42_window_stream[11].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_42_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_42_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_42_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_42_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        128,  // OUT_CH
        128,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        8,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_42;
    node_StreamingConv_42.run<342>(node_StreamingConv_42_window_stream, node_StreamingConv_42_weights, node_StreamingConv_42_biases, Quant_147_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_147_out0_stream_0_, " << Quant_147_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_147_out0_stream_1_, " << Quant_147_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_42_node_StreamingConv_44;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_42_node_StreamingConv_44.run<343>(Quant_147_out0_stream, Quant_147_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_147_out0_bwch_stream_0_, " << Quant_147_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_147_out0_bwch_stream_1_, " << Quant_147_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        16,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_42_node_StreamingConv_44;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_42_node_StreamingConv_44.run<344>(Quant_147_out0_bwch_stream, Quant_147_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_147_out0_bww_stream_0_, " << Quant_147_out0_bww_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_44_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 64>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        512,  // OUT_CH
        128,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        16,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_44;
    node_StreamingConv_44.run<345>(Quant_147_out0_bww_stream, node_StreamingConv_44_weights, node_StreamingConv_44_biases, Quant_148_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_148_out0_stream_0_, " << Quant_148_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_44_node_StreamingAdd_45;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_44_node_StreamingAdd_45.run<346>(Quant_148_out0_stream, Quant_148_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_148_out0_bww_stream_0_, " << Quant_148_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_148_out0_bww_stream_1_, " << Quant_148_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_uint<8>, 4>,  // TInputWordB
        ap_uint<8>,  // TInputB
        std::array<ap_uint<8>, 4>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_45;
    node_StreamingAdd_45.run<347>(Quant_148_out0_bww_stream, Quant_145_out0_stream, Quant_149_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_149_out0_stream_0_, " << Quant_149_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_149_out0_stream_1_, " << Quant_149_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 4>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        4,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_6;
    TensorDuplicator_6.run<348>(Quant_149_out0_stream, Quant_150_out0_stream, Quant_151_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_150_out0_stream_0_, " << Quant_150_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_150_out0_stream_1_, " << Quant_150_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_151_out0_stream_0_, " << Quant_151_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_151_out0_stream_1_, " << Quant_151_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_TensorDuplicator_6_node_StreamingConv_47;
    BandwidthAdjustIncreaseChannels_TensorDuplicator_6_node_StreamingConv_47.run<349>(Quant_150_out0_stream, Quant_150_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_150_out0_bwch_stream_0_, " << Quant_150_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_150_out0_bwch_stream_1_, " << Quant_150_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 16>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        16  // CH_PAR
    > node_StreamingConv_47_streaming_linebuffer_pixel_0;
    node_StreamingConv_47_streaming_linebuffer_pixel_0.run<350>(Quant_150_out0_bwch_stream[1], node_StreamingConv_47_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_47_window_stream_1_, " << node_StreamingConv_47_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 16>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        16  // CH_PAR
    > node_StreamingConv_47_streaming_linebuffer_pixel_1;
    node_StreamingConv_47_streaming_linebuffer_pixel_1.run<351>(Quant_150_out0_bwch_stream[0], node_StreamingConv_47_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_47_window_stream_0_, " << node_StreamingConv_47_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_47_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_47_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_47_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_47_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 32>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        128,  // OUT_CH
        512,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        16,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_47;
    node_StreamingConv_47.run<352>(node_StreamingConv_47_window_stream, node_StreamingConv_47_weights, node_StreamingConv_47_biases, Quant_152_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_152_out0_stream_0_, " << Quant_152_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_152_out0_stream_1_, " << Quant_152_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_47_node_StreamingConv_49;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_47_node_StreamingConv_49.run<353>(Quant_152_out0_stream, Quant_152_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_152_out0_bwch_stream_0_, " << Quant_152_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_152_out0_bwch_stream_1_, " << Quant_152_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_49_streaming_linebuffer_pixel_0;
    node_StreamingConv_49_streaming_linebuffer_pixel_0.run<354>(Quant_152_out0_bwch_stream[0], node_StreamingConv_49_window_stream_prepad[11], node_StreamingConv_49_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_prepad_11_, " << node_StreamingConv_49_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_49_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_49_streaming_linebuffer_pixel_1;
    node_StreamingConv_49_streaming_linebuffer_pixel_1.run<355>(Quant_152_out0_bwch_stream[1], node_StreamingConv_49_window_stream_prepad[10], node_StreamingConv_49_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_prepad_10_, " << node_StreamingConv_49_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_49_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_49_streaming_linebuffer_pixel_2;
    node_StreamingConv_49_streaming_linebuffer_pixel_2.run<356>(node_StreamingConv_49_streaming_linebuffer_buffer_stream[0], node_StreamingConv_49_window_stream_prepad[9], node_StreamingConv_49_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_prepad_9_, " << node_StreamingConv_49_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_49_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_49_streaming_linebuffer_pixel_3;
    node_StreamingConv_49_streaming_linebuffer_pixel_3.run<357>(node_StreamingConv_49_streaming_linebuffer_buffer_stream[1], node_StreamingConv_49_window_stream_prepad[8], node_StreamingConv_49_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_prepad_8_, " << node_StreamingConv_49_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_49_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_49_streaming_linebuffer_pixel_4;
    node_StreamingConv_49_streaming_linebuffer_pixel_4.run<358>(node_StreamingConv_49_streaming_linebuffer_buffer_stream[2], node_StreamingConv_49_window_stream_prepad[7], node_StreamingConv_49_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_prepad_7_, " << node_StreamingConv_49_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_49_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_49_streaming_linebuffer_pixel_5;
    node_StreamingConv_49_streaming_linebuffer_pixel_5.run<359>(node_StreamingConv_49_streaming_linebuffer_buffer_stream[3], node_StreamingConv_49_window_stream_prepad[6], node_StreamingConv_49_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_prepad_6_, " << node_StreamingConv_49_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_49_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_49_streaming_linebuffer_pixel_6;
    node_StreamingConv_49_streaming_linebuffer_pixel_6.run<360>(node_StreamingConv_49_streaming_linebuffer_buffer_stream[4], node_StreamingConv_49_window_stream_prepad[5], node_StreamingConv_49_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_prepad_5_, " << node_StreamingConv_49_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_49_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_49_streaming_linebuffer_pixel_7;
    node_StreamingConv_49_streaming_linebuffer_pixel_7.run<361>(node_StreamingConv_49_streaming_linebuffer_buffer_stream[5], node_StreamingConv_49_window_stream_prepad[4], node_StreamingConv_49_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_prepad_4_, " << node_StreamingConv_49_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_49_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_49_streaming_linebuffer_pixel_8;
    node_StreamingConv_49_streaming_linebuffer_pixel_8.run<362>(node_StreamingConv_49_streaming_linebuffer_buffer_stream[6], node_StreamingConv_49_window_stream_prepad[3], node_StreamingConv_49_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_prepad_3_, " << node_StreamingConv_49_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_49_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_49_streaming_linebuffer_pixel_9;
    node_StreamingConv_49_streaming_linebuffer_pixel_9.run<363>(node_StreamingConv_49_streaming_linebuffer_buffer_stream[7], node_StreamingConv_49_window_stream_prepad[2], node_StreamingConv_49_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_prepad_2_, " << node_StreamingConv_49_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_49_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_49_streaming_linebuffer_pixel_10;
    node_StreamingConv_49_streaming_linebuffer_pixel_10.run<364>(node_StreamingConv_49_streaming_linebuffer_buffer_stream[8], node_StreamingConv_49_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_prepad_1_, " << node_StreamingConv_49_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_49_streaming_linebuffer_pixel_11;
    node_StreamingConv_49_streaming_linebuffer_pixel_11.run<365>(node_StreamingConv_49_streaming_linebuffer_buffer_stream[9], node_StreamingConv_49_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_prepad_0_, " << node_StreamingConv_49_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_49_streaming_linebuffer_pad;
    node_StreamingConv_49_streaming_linebuffer_pad.run<366>(node_StreamingConv_49_window_stream_prepad, node_StreamingConv_49_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_0_, " << node_StreamingConv_49_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_1_, " << node_StreamingConv_49_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_2_, " << node_StreamingConv_49_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_3_, " << node_StreamingConv_49_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_4_, " << node_StreamingConv_49_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_5_, " << node_StreamingConv_49_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_6_, " << node_StreamingConv_49_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_7_, " << node_StreamingConv_49_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_8_, " << node_StreamingConv_49_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_9_, " << node_StreamingConv_49_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_10_, " << node_StreamingConv_49_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_49_window_stream_11_, " << node_StreamingConv_49_window_stream[11].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_49_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_49_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_49_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_49_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        128,  // OUT_CH
        128,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        8,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_49;
    node_StreamingConv_49.run<367>(node_StreamingConv_49_window_stream, node_StreamingConv_49_weights, node_StreamingConv_49_biases, Quant_153_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_153_out0_stream_0_, " << Quant_153_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_153_out0_stream_1_, " << Quant_153_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_49_node_StreamingConv_51;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_49_node_StreamingConv_51.run<368>(Quant_153_out0_stream, Quant_153_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_153_out0_bwch_stream_0_, " << Quant_153_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_153_out0_bwch_stream_1_, " << Quant_153_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        128,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_49_node_StreamingConv_51;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_49_node_StreamingConv_51.run<369>(Quant_153_out0_bwch_stream, Quant_153_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_153_out0_bww_stream_0_, " << Quant_153_out0_bww_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_51_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_51_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_51_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_51_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 64>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 16>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 16>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_int<8>>,  // Quantizer
        512,  // OUT_CH
        128,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        16,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_51;
    node_StreamingConv_51.run<370>(Quant_153_out0_bww_stream, node_StreamingConv_51_weights, node_StreamingConv_51_biases, Quant_154_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_154_out0_stream_0_, " << Quant_154_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 16>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_51_node_StreamingAdd_52;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_51_node_StreamingAdd_52.run<371>(Quant_154_out0_stream, Quant_154_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_154_out0_bww_stream_0_, " << Quant_154_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_154_out0_bww_stream_1_, " << Quant_154_out0_bww_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 16>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_51_node_StreamingAdd_52;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_51_node_StreamingAdd_52.run<372>(Quant_154_out0_bww_stream, Quant_154_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_154_out0_bwch_stream_0_, " << Quant_154_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_154_out0_bwch_stream_1_, " << Quant_154_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_uint<8>, 4>,  // TInputWordB
        ap_uint<8>,  // TInputB
        std::array<ap_uint<8>, 4>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<-1, ap_int<9>, ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_52;
    node_StreamingAdd_52.run<373>(Quant_154_out0_bwch_stream, Quant_151_out0_stream, Quant_155_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_155_out0_stream_0_, " << Quant_155_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_155_out0_stream_1_, " << Quant_155_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 4>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        4,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_7;
    TensorDuplicator_7.run<374>(Quant_155_out0_stream, Quant_156_out0_stream, Quant_157_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_156_out0_stream_0_, " << Quant_156_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_156_out0_stream_1_, " << Quant_156_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_stream_0_, " << Quant_157_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_stream_1_, " << Quant_157_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 32>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        32  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_TensorDuplicator_7_node_StreamingConv_54;
    BandwidthAdjustIncreaseChannels_TensorDuplicator_7_node_StreamingConv_54.run<375>(Quant_156_out0_stream, Quant_156_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_156_out0_bwch_stream_0_, " << Quant_156_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_156_out0_bwch_stream_1_, " << Quant_156_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_TensorDuplicator_7_node_StreamingConv_55;
    BandwidthAdjustIncreaseChannels_TensorDuplicator_7_node_StreamingConv_55.run<376>(Quant_157_out0_stream, Quant_157_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bwch_stream_0_, " << Quant_157_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_157_out0_bwch_stream_1_, " << Quant_157_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 32>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 32>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        32,  // IN_CH_PAR
        32  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_7_node_StreamingConv_54;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_7_node_StreamingConv_54.run<377>(Quant_156_out0_bwch_stream, Quant_156_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_156_out0_bww_stream_0_, " << Quant_156_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 16>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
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
        16  // CH_PAR
    > node_StreamingConv_55_streaming_linebuffer_pixel_0;
    node_StreamingConv_55_streaming_linebuffer_pixel_0.run<378>(Quant_157_out0_bwch_stream[0], node_StreamingConv_55_window_stream[2], node_StreamingConv_55_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_55_window_stream_2_, " << node_StreamingConv_55_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_55_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_55_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 16>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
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
        16  // CH_PAR
    > node_StreamingConv_55_streaming_linebuffer_pixel_1;
    node_StreamingConv_55_streaming_linebuffer_pixel_1.run<379>(Quant_157_out0_bwch_stream[1], node_StreamingConv_55_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_55_window_stream_1_, " << node_StreamingConv_55_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 16>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        512,  // IN_CH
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
        16  // CH_PAR
    > node_StreamingConv_55_streaming_linebuffer_pixel_2;
    node_StreamingConv_55_streaming_linebuffer_pixel_2.run<380>(node_StreamingConv_55_streaming_linebuffer_buffer_stream[0], node_StreamingConv_55_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_55_window_stream_0_, " << node_StreamingConv_55_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_54_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_54_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_54_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_54_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 32>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 128>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        256,  // OUT_CH
        512,  // IN_CH
        28,  // OUT_HEIGHT
        28,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        32,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_54;
    node_StreamingConv_54.run<382>(Quant_156_out0_bww_stream, node_StreamingConv_54_weights, node_StreamingConv_54_biases, Quant_159_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_stream_0_, " << Quant_159_out0_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_55_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_55_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_55_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_55_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 64>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        1024,  // OUT_CH
        512,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        16,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_55;
    node_StreamingConv_55.run<381>(node_StreamingConv_55_window_stream, node_StreamingConv_55_weights, node_StreamingConv_55_biases, Quant_158_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_0_, " << Quant_158_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_158_out0_stream_1_, " << Quant_158_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_54_node_StreamingConv_57;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_54_node_StreamingConv_57.run<383>(Quant_159_out0_stream, Quant_159_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bwch_stream_0_, " << Quant_159_out0_bwch_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_54_node_StreamingConv_57;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_54_node_StreamingConv_57.run<384>(Quant_159_out0_bwch_stream, Quant_159_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bww_stream_0_, " << Quant_159_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_159_out0_bww_stream_1_, " << Quant_159_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        4,  // POS_W
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_0;
    node_StreamingConv_57_streaming_linebuffer_pixel_0.run<385>(Quant_159_out0_bww_stream[1], node_StreamingConv_57_window_stream_prepad[14], node_StreamingConv_57_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_14_, " << node_StreamingConv_57_window_stream_prepad[14].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_57_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        3,  // POS_W
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_1;
    node_StreamingConv_57_streaming_linebuffer_pixel_1.run<386>(Quant_159_out0_bww_stream[0], node_StreamingConv_57_window_stream_prepad[13], node_StreamingConv_57_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_13_, " << node_StreamingConv_57_window_stream_prepad[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_57_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_2;
    node_StreamingConv_57_streaming_linebuffer_pixel_2.run<387>(node_StreamingConv_57_streaming_linebuffer_buffer_stream[0], node_StreamingConv_57_window_stream_prepad[12], node_StreamingConv_57_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_12_, " << node_StreamingConv_57_window_stream_prepad[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_57_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_3;
    node_StreamingConv_57_streaming_linebuffer_pixel_3.run<388>(node_StreamingConv_57_streaming_linebuffer_buffer_stream[1], node_StreamingConv_57_window_stream_prepad[11], node_StreamingConv_57_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_11_, " << node_StreamingConv_57_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_57_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_4;
    node_StreamingConv_57_streaming_linebuffer_pixel_4.run<389>(node_StreamingConv_57_streaming_linebuffer_buffer_stream[2], node_StreamingConv_57_window_stream_prepad[10], node_StreamingConv_57_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_10_, " << node_StreamingConv_57_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_57_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        3,  // POS_W
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_6;
    node_StreamingConv_57_streaming_linebuffer_pixel_6.run<391>(node_StreamingConv_57_streaming_linebuffer_buffer_stream[4], node_StreamingConv_57_window_stream_prepad[8], node_StreamingConv_57_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_8_, " << node_StreamingConv_57_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_57_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        4,  // POS_W
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_5;
    node_StreamingConv_57_streaming_linebuffer_pixel_5.run<390>(node_StreamingConv_57_streaming_linebuffer_buffer_stream[3], node_StreamingConv_57_window_stream_prepad[9], node_StreamingConv_57_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_9_, " << node_StreamingConv_57_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_57_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_8;
    node_StreamingConv_57_streaming_linebuffer_pixel_8.run<393>(node_StreamingConv_57_streaming_linebuffer_buffer_stream[6], node_StreamingConv_57_window_stream_prepad[6], node_StreamingConv_57_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_6_, " << node_StreamingConv_57_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_57_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_7;
    node_StreamingConv_57_streaming_linebuffer_pixel_7.run<392>(node_StreamingConv_57_streaming_linebuffer_buffer_stream[5], node_StreamingConv_57_window_stream_prepad[7], node_StreamingConv_57_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_7_, " << node_StreamingConv_57_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_57_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        3,  // POS_W
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_11;
    node_StreamingConv_57_streaming_linebuffer_pixel_11.run<396>(node_StreamingConv_57_streaming_linebuffer_buffer_stream[9], node_StreamingConv_57_window_stream_prepad[3], node_StreamingConv_57_streaming_linebuffer_buffer_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_3_, " << node_StreamingConv_57_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_streaming_linebuffer_buffer_stream_11_, " << node_StreamingConv_57_streaming_linebuffer_buffer_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_9;
    node_StreamingConv_57_streaming_linebuffer_pixel_9.run<394>(node_StreamingConv_57_streaming_linebuffer_buffer_stream[7], node_StreamingConv_57_window_stream_prepad[5], node_StreamingConv_57_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_5_, " << node_StreamingConv_57_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_57_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_13;
    node_StreamingConv_57_streaming_linebuffer_pixel_13.run<398>(node_StreamingConv_57_streaming_linebuffer_buffer_stream[11], node_StreamingConv_57_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_1_, " << node_StreamingConv_57_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        4,  // POS_W
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_10;
    node_StreamingConv_57_streaming_linebuffer_pixel_10.run<395>(node_StreamingConv_57_streaming_linebuffer_buffer_stream[8], node_StreamingConv_57_window_stream_prepad[4], node_StreamingConv_57_streaming_linebuffer_buffer_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_4_, " << node_StreamingConv_57_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_streaming_linebuffer_buffer_stream_10_, " << node_StreamingConv_57_streaming_linebuffer_buffer_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_12;
    node_StreamingConv_57_streaming_linebuffer_pixel_12.run<397>(node_StreamingConv_57_streaming_linebuffer_buffer_stream[10], node_StreamingConv_57_window_stream_prepad[2], node_StreamingConv_57_streaming_linebuffer_buffer_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_2_, " << node_StreamingConv_57_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_streaming_linebuffer_buffer_stream_12_, " << node_StreamingConv_57_streaming_linebuffer_buffer_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pixel_14;
    node_StreamingConv_57_streaming_linebuffer_pixel_14.run<399>(node_StreamingConv_57_streaming_linebuffer_buffer_stream[12], node_StreamingConv_57_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_prepad_0_, " << node_StreamingConv_57_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 8>,  // TWord
        28,  // IN_HEIGHT
        28,  // IN_WIDTH
        256,  // IN_CH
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
        2,  // W_PAR
        8  // CH_PAR
    > node_StreamingConv_57_streaming_linebuffer_pad;
    node_StreamingConv_57_streaming_linebuffer_pad.run<400>(node_StreamingConv_57_window_stream_prepad, node_StreamingConv_57_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_0_, " << node_StreamingConv_57_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_1_, " << node_StreamingConv_57_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_2_, " << node_StreamingConv_57_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_3_, " << node_StreamingConv_57_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_4_, " << node_StreamingConv_57_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_5_, " << node_StreamingConv_57_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_6_, " << node_StreamingConv_57_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_7_, " << node_StreamingConv_57_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_8_, " << node_StreamingConv_57_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_9_, " << node_StreamingConv_57_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_10_, " << node_StreamingConv_57_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_11_, " << node_StreamingConv_57_window_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_12_, " << node_StreamingConv_57_window_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_13_, " << node_StreamingConv_57_window_stream[13].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_57_window_stream_14_, " << node_StreamingConv_57_window_stream[14].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_57_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_57_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_57_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_57_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_uint<8>>,  // Quantizer
        256,  // OUT_CH
        256,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        8,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_57;
    node_StreamingConv_57.run<401>(node_StreamingConv_57_window_stream, node_StreamingConv_57_weights, node_StreamingConv_57_biases, Quant_160_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_0_, " << Quant_160_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_stream_1_, " << Quant_160_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_57_node_StreamingConv_59;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_57_node_StreamingConv_59.run<402>(Quant_160_out0_stream, Quant_160_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_bwch_stream_0_, " << Quant_160_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_160_out0_bwch_stream_1_, " << Quant_160_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_59_streaming_linebuffer_pixel_0;
    node_StreamingConv_59_streaming_linebuffer_pixel_0.run<403>(Quant_160_out0_bwch_stream[1], node_StreamingConv_59_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_59_window_stream_1_, " << node_StreamingConv_59_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_59_streaming_linebuffer_pixel_1;
    node_StreamingConv_59_streaming_linebuffer_pixel_1.run<404>(Quant_160_out0_bwch_stream[0], node_StreamingConv_59_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_59_window_stream_0_, " << node_StreamingConv_59_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_59_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_59_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_59_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_59_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 32>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        1024,  // OUT_CH
        256,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_59;
    node_StreamingConv_59.run<405>(node_StreamingConv_59_window_stream, node_StreamingConv_59_weights, node_StreamingConv_59_biases, Quant_161_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_0_, " << Quant_161_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_stream_1_, " << Quant_161_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_59_node_StreamingAdd_60;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_59_node_StreamingAdd_60.run<406>(Quant_161_out0_stream, Quant_161_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_0_, " << Quant_161_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_161_out0_bwch_stream_1_, " << Quant_161_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_int<8>, 4>,  // TInputWordB
        ap_int<8>,  // TInputB
        std::array<ap_uint<8>, 4>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<1, ap_int<9>, ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_60;
    node_StreamingAdd_60.run<407>(Quant_161_out0_bwch_stream, Quant_158_out0_stream, Quant_162_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_stream_0_, " << Quant_162_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_162_out0_stream_1_, " << Quant_162_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        4,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_8;
    TensorDuplicator_8.run<408>(Quant_162_out0_stream, Quant_163_out0_stream, Quant_164_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_0_, " << Quant_163_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_163_out0_stream_1_, " << Quant_163_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_0_, " << Quant_164_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_164_out0_stream_1_, " << Quant_164_out0_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_62_streaming_linebuffer_pixel_0;
    node_StreamingConv_62_streaming_linebuffer_pixel_0.run<409>(Quant_163_out0_stream[1], node_StreamingConv_62_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_62_window_stream_1_, " << node_StreamingConv_62_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_62_streaming_linebuffer_pixel_1;
    node_StreamingConv_62_streaming_linebuffer_pixel_1.run<410>(Quant_163_out0_stream[0], node_StreamingConv_62_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_62_window_stream_0_, " << node_StreamingConv_62_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_62_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_62_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_62_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_62_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 32>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        256,  // OUT_CH
        1024,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_62;
    node_StreamingConv_62.run<411>(node_StreamingConv_62_window_stream, node_StreamingConv_62_weights, node_StreamingConv_62_biases, Quant_165_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_0_, " << Quant_165_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_165_out0_stream_1_, " << Quant_165_out0_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_64_streaming_linebuffer_pixel_0;
    node_StreamingConv_64_streaming_linebuffer_pixel_0.run<412>(Quant_165_out0_stream[0], node_StreamingConv_64_window_stream_prepad[11], node_StreamingConv_64_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_prepad_11_, " << node_StreamingConv_64_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_64_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_64_streaming_linebuffer_pixel_1;
    node_StreamingConv_64_streaming_linebuffer_pixel_1.run<413>(Quant_165_out0_stream[1], node_StreamingConv_64_window_stream_prepad[10], node_StreamingConv_64_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_prepad_10_, " << node_StreamingConv_64_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_64_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_64_streaming_linebuffer_pixel_2;
    node_StreamingConv_64_streaming_linebuffer_pixel_2.run<414>(node_StreamingConv_64_streaming_linebuffer_buffer_stream[0], node_StreamingConv_64_window_stream_prepad[9], node_StreamingConv_64_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_prepad_9_, " << node_StreamingConv_64_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_64_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_64_streaming_linebuffer_pixel_3;
    node_StreamingConv_64_streaming_linebuffer_pixel_3.run<415>(node_StreamingConv_64_streaming_linebuffer_buffer_stream[1], node_StreamingConv_64_window_stream_prepad[8], node_StreamingConv_64_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_prepad_8_, " << node_StreamingConv_64_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_64_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_64_streaming_linebuffer_pixel_4;
    node_StreamingConv_64_streaming_linebuffer_pixel_4.run<416>(node_StreamingConv_64_streaming_linebuffer_buffer_stream[2], node_StreamingConv_64_window_stream_prepad[7], node_StreamingConv_64_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_prepad_7_, " << node_StreamingConv_64_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_64_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_64_streaming_linebuffer_pixel_5;
    node_StreamingConv_64_streaming_linebuffer_pixel_5.run<417>(node_StreamingConv_64_streaming_linebuffer_buffer_stream[3], node_StreamingConv_64_window_stream_prepad[6], node_StreamingConv_64_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_prepad_6_, " << node_StreamingConv_64_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_64_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_64_streaming_linebuffer_pixel_6;
    node_StreamingConv_64_streaming_linebuffer_pixel_6.run<418>(node_StreamingConv_64_streaming_linebuffer_buffer_stream[4], node_StreamingConv_64_window_stream_prepad[5], node_StreamingConv_64_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_prepad_5_, " << node_StreamingConv_64_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_64_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_64_streaming_linebuffer_pixel_7;
    node_StreamingConv_64_streaming_linebuffer_pixel_7.run<419>(node_StreamingConv_64_streaming_linebuffer_buffer_stream[5], node_StreamingConv_64_window_stream_prepad[4], node_StreamingConv_64_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_prepad_4_, " << node_StreamingConv_64_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_64_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_64_streaming_linebuffer_pixel_8;
    node_StreamingConv_64_streaming_linebuffer_pixel_8.run<420>(node_StreamingConv_64_streaming_linebuffer_buffer_stream[6], node_StreamingConv_64_window_stream_prepad[3], node_StreamingConv_64_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_prepad_3_, " << node_StreamingConv_64_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_64_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_64_streaming_linebuffer_pixel_9;
    node_StreamingConv_64_streaming_linebuffer_pixel_9.run<421>(node_StreamingConv_64_streaming_linebuffer_buffer_stream[7], node_StreamingConv_64_window_stream_prepad[2], node_StreamingConv_64_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_prepad_2_, " << node_StreamingConv_64_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_64_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_64_streaming_linebuffer_pixel_10;
    node_StreamingConv_64_streaming_linebuffer_pixel_10.run<422>(node_StreamingConv_64_streaming_linebuffer_buffer_stream[8], node_StreamingConv_64_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_prepad_1_, " << node_StreamingConv_64_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_64_streaming_linebuffer_pixel_11;
    node_StreamingConv_64_streaming_linebuffer_pixel_11.run<423>(node_StreamingConv_64_streaming_linebuffer_buffer_stream[9], node_StreamingConv_64_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_prepad_0_, " << node_StreamingConv_64_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_64_streaming_linebuffer_pad;
    node_StreamingConv_64_streaming_linebuffer_pad.run<424>(node_StreamingConv_64_window_stream_prepad, node_StreamingConv_64_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_0_, " << node_StreamingConv_64_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_1_, " << node_StreamingConv_64_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_2_, " << node_StreamingConv_64_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_3_, " << node_StreamingConv_64_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_4_, " << node_StreamingConv_64_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_5_, " << node_StreamingConv_64_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_6_, " << node_StreamingConv_64_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_7_, " << node_StreamingConv_64_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_8_, " << node_StreamingConv_64_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_9_, " << node_StreamingConv_64_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_10_, " << node_StreamingConv_64_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_64_window_stream_11_, " << node_StreamingConv_64_window_stream[11].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_64_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_64_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_64_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_64_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        256,  // OUT_CH
        256,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        8,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_64;
    node_StreamingConv_64.run<425>(node_StreamingConv_64_window_stream, node_StreamingConv_64_weights, node_StreamingConv_64_biases, Quant_166_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_0_, " << Quant_166_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_stream_1_, " << Quant_166_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_64_node_StreamingConv_66;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_64_node_StreamingConv_66.run<426>(Quant_166_out0_stream, Quant_166_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_bwch_stream_0_, " << Quant_166_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_bwch_stream_1_, " << Quant_166_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        8,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_64_node_StreamingConv_66;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_64_node_StreamingConv_66.run<427>(Quant_166_out0_bwch_stream, Quant_166_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_166_out0_bww_stream_0_, " << Quant_166_out0_bww_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_66_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_66_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_66_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_66_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 64>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        1024,  // OUT_CH
        256,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        8,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_66;
    node_StreamingConv_66.run<428>(Quant_166_out0_bww_stream, node_StreamingConv_66_weights, node_StreamingConv_66_biases, Quant_167_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_stream_0_, " << Quant_167_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_66_node_StreamingAdd_67;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_66_node_StreamingAdd_67.run<429>(Quant_167_out0_stream, Quant_167_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bww_stream_0_, " << Quant_167_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bww_stream_1_, " << Quant_167_out0_bww_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 8>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_66_node_StreamingAdd_67;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_66_node_StreamingAdd_67.run<430>(Quant_167_out0_bww_stream, Quant_167_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_0_, " << Quant_167_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_167_out0_bwch_stream_1_, " << Quant_167_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_uint<8>, 4>,  // TInputWordB
        ap_uint<8>,  // TInputB
        std::array<ap_uint<8>, 4>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<-1, ap_int<9>, ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_67;
    node_StreamingAdd_67.run<431>(Quant_167_out0_bwch_stream, Quant_164_out0_stream, Quant_168_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_stream_0_, " << Quant_168_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_168_out0_stream_1_, " << Quant_168_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        4,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_9;
    TensorDuplicator_9.run<432>(Quant_168_out0_stream, Quant_169_out0_stream, Quant_170_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_0_, " << Quant_169_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_stream_1_, " << Quant_169_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_0_, " << Quant_170_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_170_out0_stream_1_, " << Quant_170_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 32>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        32  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_TensorDuplicator_9_node_StreamingConv_69;
    BandwidthAdjustIncreaseChannels_TensorDuplicator_9_node_StreamingConv_69.run<433>(Quant_169_out0_stream, Quant_169_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_0_, " << Quant_169_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bwch_stream_1_, " << Quant_169_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 32>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 32>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        32,  // IN_CH_PAR
        32  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_9_node_StreamingConv_69;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_9_node_StreamingConv_69.run<434>(Quant_169_out0_bwch_stream, Quant_169_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_169_out0_bww_stream_0_, " << Quant_169_out0_bww_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_69_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_69_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_69_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_69_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 32>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 64>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        256,  // OUT_CH
        1024,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        32,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_69;
    node_StreamingConv_69.run<435>(Quant_169_out0_bww_stream, node_StreamingConv_69_weights, node_StreamingConv_69_biases, Quant_171_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_stream_0_, " << Quant_171_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_69_node_StreamingConv_71;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_69_node_StreamingConv_71.run<436>(Quant_171_out0_stream, Quant_171_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bwch_stream_0_, " << Quant_171_out0_bwch_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_69_node_StreamingConv_71;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_69_node_StreamingConv_71.run<437>(Quant_171_out0_bwch_stream, Quant_171_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bww_stream_0_, " << Quant_171_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_171_out0_bww_stream_1_, " << Quant_171_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_0;
    node_StreamingConv_71_streaming_linebuffer_pixel_0.run<438>(Quant_171_out0_bww_stream[0], node_StreamingConv_71_window_stream_prepad[11], node_StreamingConv_71_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_prepad_11_, " << node_StreamingConv_71_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_71_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_1;
    node_StreamingConv_71_streaming_linebuffer_pixel_1.run<439>(Quant_171_out0_bww_stream[1], node_StreamingConv_71_window_stream_prepad[10], node_StreamingConv_71_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_prepad_10_, " << node_StreamingConv_71_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_71_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_2;
    node_StreamingConv_71_streaming_linebuffer_pixel_2.run<440>(node_StreamingConv_71_streaming_linebuffer_buffer_stream[0], node_StreamingConv_71_window_stream_prepad[9], node_StreamingConv_71_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_prepad_9_, " << node_StreamingConv_71_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_71_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_3;
    node_StreamingConv_71_streaming_linebuffer_pixel_3.run<441>(node_StreamingConv_71_streaming_linebuffer_buffer_stream[1], node_StreamingConv_71_window_stream_prepad[8], node_StreamingConv_71_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_prepad_8_, " << node_StreamingConv_71_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_71_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_4;
    node_StreamingConv_71_streaming_linebuffer_pixel_4.run<442>(node_StreamingConv_71_streaming_linebuffer_buffer_stream[2], node_StreamingConv_71_window_stream_prepad[7], node_StreamingConv_71_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_prepad_7_, " << node_StreamingConv_71_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_71_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_5;
    node_StreamingConv_71_streaming_linebuffer_pixel_5.run<443>(node_StreamingConv_71_streaming_linebuffer_buffer_stream[3], node_StreamingConv_71_window_stream_prepad[6], node_StreamingConv_71_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_prepad_6_, " << node_StreamingConv_71_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_71_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_6;
    node_StreamingConv_71_streaming_linebuffer_pixel_6.run<444>(node_StreamingConv_71_streaming_linebuffer_buffer_stream[4], node_StreamingConv_71_window_stream_prepad[5], node_StreamingConv_71_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_prepad_5_, " << node_StreamingConv_71_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_71_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_7;
    node_StreamingConv_71_streaming_linebuffer_pixel_7.run<445>(node_StreamingConv_71_streaming_linebuffer_buffer_stream[5], node_StreamingConv_71_window_stream_prepad[4], node_StreamingConv_71_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_prepad_4_, " << node_StreamingConv_71_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_71_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_8;
    node_StreamingConv_71_streaming_linebuffer_pixel_8.run<446>(node_StreamingConv_71_streaming_linebuffer_buffer_stream[6], node_StreamingConv_71_window_stream_prepad[3], node_StreamingConv_71_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_prepad_3_, " << node_StreamingConv_71_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_71_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_9;
    node_StreamingConv_71_streaming_linebuffer_pixel_9.run<447>(node_StreamingConv_71_streaming_linebuffer_buffer_stream[7], node_StreamingConv_71_window_stream_prepad[2], node_StreamingConv_71_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_prepad_2_, " << node_StreamingConv_71_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_71_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_10;
    node_StreamingConv_71_streaming_linebuffer_pixel_10.run<448>(node_StreamingConv_71_streaming_linebuffer_buffer_stream[8], node_StreamingConv_71_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_prepad_1_, " << node_StreamingConv_71_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pixel_11;
    node_StreamingConv_71_streaming_linebuffer_pixel_11.run<449>(node_StreamingConv_71_streaming_linebuffer_buffer_stream[9], node_StreamingConv_71_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_prepad_0_, " << node_StreamingConv_71_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_71_streaming_linebuffer_pad;
    node_StreamingConv_71_streaming_linebuffer_pad.run<450>(node_StreamingConv_71_window_stream_prepad, node_StreamingConv_71_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_0_, " << node_StreamingConv_71_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_1_, " << node_StreamingConv_71_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_2_, " << node_StreamingConv_71_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_3_, " << node_StreamingConv_71_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_4_, " << node_StreamingConv_71_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_5_, " << node_StreamingConv_71_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_6_, " << node_StreamingConv_71_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_7_, " << node_StreamingConv_71_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_8_, " << node_StreamingConv_71_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_9_, " << node_StreamingConv_71_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_10_, " << node_StreamingConv_71_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_71_window_stream_11_, " << node_StreamingConv_71_window_stream[11].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_71_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_71_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_71_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_71_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_uint<8>>,  // Quantizer
        256,  // OUT_CH
        256,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_71;
    node_StreamingConv_71.run<451>(node_StreamingConv_71_window_stream, node_StreamingConv_71_weights, node_StreamingConv_71_biases, Quant_172_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_172_out0_stream_0_, " << Quant_172_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_172_out0_stream_1_, " << Quant_172_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        2,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_71_node_StreamingConv_73;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_71_node_StreamingConv_73.run<452>(Quant_172_out0_stream, Quant_172_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_172_out0_bwch_stream_0_, " << Quant_172_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_172_out0_bwch_stream_1_, " << Quant_172_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        16,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_71_node_StreamingConv_73;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_71_node_StreamingConv_73.run<453>(Quant_172_out0_bwch_stream, Quant_172_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_172_out0_bww_stream_0_, " << Quant_172_out0_bww_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_73_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_73_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_73_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_73_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 64>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        1024,  // OUT_CH
        256,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        16,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_73;
    node_StreamingConv_73.run<454>(Quant_172_out0_bww_stream, node_StreamingConv_73_weights, node_StreamingConv_73_biases, Quant_173_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_173_out0_stream_0_, " << Quant_173_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_73_node_StreamingAdd_74;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_73_node_StreamingAdd_74.run<455>(Quant_173_out0_stream, Quant_173_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_173_out0_bww_stream_0_, " << Quant_173_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_173_out0_bww_stream_1_, " << Quant_173_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_uint<8>, 4>,  // TInputWordB
        ap_uint<8>,  // TInputB
        std::array<ap_uint<8>, 4>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_74;
    node_StreamingAdd_74.run<456>(Quant_173_out0_bww_stream, Quant_170_out0_stream, Quant_174_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_stream_0_, " << Quant_174_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_174_out0_stream_1_, " << Quant_174_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        4,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_10;
    TensorDuplicator_10.run<457>(Quant_174_out0_stream, Quant_175_out0_stream, Quant_176_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_175_out0_stream_0_, " << Quant_175_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_175_out0_stream_1_, " << Quant_175_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_stream_0_, " << Quant_176_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_176_out0_stream_1_, " << Quant_176_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_10_node_StreamingConv_76;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_10_node_StreamingConv_76.run<458>(Quant_175_out0_stream, Quant_175_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_175_out0_bwch_stream_0_, " << Quant_175_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_175_out0_bwch_stream_1_, " << Quant_175_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_76_streaming_linebuffer_pixel_0;
    node_StreamingConv_76_streaming_linebuffer_pixel_0.run<459>(Quant_175_out0_bwch_stream[1], node_StreamingConv_76_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_76_window_stream_1_, " << node_StreamingConv_76_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_76_streaming_linebuffer_pixel_1;
    node_StreamingConv_76_streaming_linebuffer_pixel_1.run<460>(Quant_175_out0_bwch_stream[0], node_StreamingConv_76_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_76_window_stream_0_, " << node_StreamingConv_76_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_76_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_76_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_76_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_76_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 32>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 16>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 16>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        256,  // OUT_CH
        1024,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        16,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_76;
    node_StreamingConv_76.run<461>(node_StreamingConv_76_window_stream, node_StreamingConv_76_weights, node_StreamingConv_76_biases, Quant_177_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_177_out0_stream_0_, " << Quant_177_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_177_out0_stream_1_, " << Quant_177_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 16>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_76_node_StreamingConv_78;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_76_node_StreamingConv_78.run<462>(Quant_177_out0_stream, Quant_177_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_177_out0_bwch_stream_0_, " << Quant_177_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_177_out0_bwch_stream_1_, " << Quant_177_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_78_streaming_linebuffer_pixel_0;
    node_StreamingConv_78_streaming_linebuffer_pixel_0.run<463>(Quant_177_out0_bwch_stream[0], node_StreamingConv_78_window_stream_prepad[11], node_StreamingConv_78_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_prepad_11_, " << node_StreamingConv_78_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_78_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_78_streaming_linebuffer_pixel_1;
    node_StreamingConv_78_streaming_linebuffer_pixel_1.run<464>(Quant_177_out0_bwch_stream[1], node_StreamingConv_78_window_stream_prepad[10], node_StreamingConv_78_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_prepad_10_, " << node_StreamingConv_78_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_78_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_78_streaming_linebuffer_pixel_2;
    node_StreamingConv_78_streaming_linebuffer_pixel_2.run<465>(node_StreamingConv_78_streaming_linebuffer_buffer_stream[0], node_StreamingConv_78_window_stream_prepad[9], node_StreamingConv_78_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_prepad_9_, " << node_StreamingConv_78_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_78_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_78_streaming_linebuffer_pixel_3;
    node_StreamingConv_78_streaming_linebuffer_pixel_3.run<466>(node_StreamingConv_78_streaming_linebuffer_buffer_stream[1], node_StreamingConv_78_window_stream_prepad[8], node_StreamingConv_78_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_prepad_8_, " << node_StreamingConv_78_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_78_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_78_streaming_linebuffer_pixel_4;
    node_StreamingConv_78_streaming_linebuffer_pixel_4.run<467>(node_StreamingConv_78_streaming_linebuffer_buffer_stream[2], node_StreamingConv_78_window_stream_prepad[7], node_StreamingConv_78_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_prepad_7_, " << node_StreamingConv_78_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_78_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_78_streaming_linebuffer_pixel_5;
    node_StreamingConv_78_streaming_linebuffer_pixel_5.run<468>(node_StreamingConv_78_streaming_linebuffer_buffer_stream[3], node_StreamingConv_78_window_stream_prepad[6], node_StreamingConv_78_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_prepad_6_, " << node_StreamingConv_78_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_78_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_78_streaming_linebuffer_pixel_6;
    node_StreamingConv_78_streaming_linebuffer_pixel_6.run<469>(node_StreamingConv_78_streaming_linebuffer_buffer_stream[4], node_StreamingConv_78_window_stream_prepad[5], node_StreamingConv_78_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_prepad_5_, " << node_StreamingConv_78_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_78_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_78_streaming_linebuffer_pixel_7;
    node_StreamingConv_78_streaming_linebuffer_pixel_7.run<470>(node_StreamingConv_78_streaming_linebuffer_buffer_stream[5], node_StreamingConv_78_window_stream_prepad[4], node_StreamingConv_78_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_prepad_4_, " << node_StreamingConv_78_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_78_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_78_streaming_linebuffer_pixel_8;
    node_StreamingConv_78_streaming_linebuffer_pixel_8.run<471>(node_StreamingConv_78_streaming_linebuffer_buffer_stream[6], node_StreamingConv_78_window_stream_prepad[3], node_StreamingConv_78_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_prepad_3_, " << node_StreamingConv_78_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_78_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_78_streaming_linebuffer_pixel_9;
    node_StreamingConv_78_streaming_linebuffer_pixel_9.run<472>(node_StreamingConv_78_streaming_linebuffer_buffer_stream[7], node_StreamingConv_78_window_stream_prepad[2], node_StreamingConv_78_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_prepad_2_, " << node_StreamingConv_78_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_78_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_78_streaming_linebuffer_pixel_10;
    node_StreamingConv_78_streaming_linebuffer_pixel_10.run<473>(node_StreamingConv_78_streaming_linebuffer_buffer_stream[8], node_StreamingConv_78_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_prepad_1_, " << node_StreamingConv_78_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_78_streaming_linebuffer_pixel_11;
    node_StreamingConv_78_streaming_linebuffer_pixel_11.run<474>(node_StreamingConv_78_streaming_linebuffer_buffer_stream[9], node_StreamingConv_78_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_prepad_0_, " << node_StreamingConv_78_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_78_streaming_linebuffer_pad;
    node_StreamingConv_78_streaming_linebuffer_pad.run<475>(node_StreamingConv_78_window_stream_prepad, node_StreamingConv_78_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_0_, " << node_StreamingConv_78_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_1_, " << node_StreamingConv_78_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_2_, " << node_StreamingConv_78_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_3_, " << node_StreamingConv_78_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_4_, " << node_StreamingConv_78_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_5_, " << node_StreamingConv_78_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_6_, " << node_StreamingConv_78_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_7_, " << node_StreamingConv_78_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_8_, " << node_StreamingConv_78_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_9_, " << node_StreamingConv_78_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_10_, " << node_StreamingConv_78_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_78_window_stream_11_, " << node_StreamingConv_78_window_stream[11].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_78_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_78_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_78_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_78_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        256,  // OUT_CH
        256,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_78;
    node_StreamingConv_78.run<476>(node_StreamingConv_78_window_stream, node_StreamingConv_78_weights, node_StreamingConv_78_biases, Quant_178_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_stream_0_, " << Quant_178_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_stream_1_, " << Quant_178_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        8,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_78_node_StreamingConv_80;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_78_node_StreamingConv_80.run<477>(Quant_178_out0_stream, Quant_178_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_bwch_stream_0_, " << Quant_178_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_bwch_stream_1_, " << Quant_178_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_78_node_StreamingConv_80;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_78_node_StreamingConv_80.run<478>(Quant_178_out0_bwch_stream, Quant_178_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_178_out0_bww_stream_0_, " << Quant_178_out0_bww_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_80_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_80_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_80_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_80_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 64>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 16>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 16>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_int<8>>,  // Quantizer
        1024,  // OUT_CH
        256,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        16,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_80;
    node_StreamingConv_80.run<479>(Quant_178_out0_bww_stream, node_StreamingConv_80_weights, node_StreamingConv_80_biases, Quant_179_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_179_out0_stream_0_, " << Quant_179_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_int<8>, 16>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        16  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_80_node_StreamingAdd_81;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_80_node_StreamingAdd_81.run<480>(Quant_179_out0_stream, Quant_179_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_179_out0_bww_stream_0_, " << Quant_179_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_179_out0_bww_stream_1_, " << Quant_179_out0_bww_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 16>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        16,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_80_node_StreamingAdd_81;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_80_node_StreamingAdd_81.run<481>(Quant_179_out0_bww_stream, Quant_179_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_179_out0_bwch_stream_0_, " << Quant_179_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_179_out0_bwch_stream_1_, " << Quant_179_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_uint<8>, 4>,  // TInputWordB
        ap_uint<8>,  // TInputB
        std::array<ap_uint<8>, 4>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_81;
    node_StreamingAdd_81.run<482>(Quant_179_out0_bwch_stream, Quant_176_out0_stream, Quant_180_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_stream_0_, " << Quant_180_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_180_out0_stream_1_, " << Quant_180_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        4,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_11;
    TensorDuplicator_11.run<483>(Quant_180_out0_stream, Quant_181_out0_stream, Quant_182_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_181_out0_stream_0_, " << Quant_181_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_181_out0_stream_1_, " << Quant_181_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_stream_0_, " << Quant_182_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_182_out0_stream_1_, " << Quant_182_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 32>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        32  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_TensorDuplicator_11_node_StreamingConv_83;
    BandwidthAdjustIncreaseChannels_TensorDuplicator_11_node_StreamingConv_83.run<484>(Quant_181_out0_stream, Quant_181_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_181_out0_bwch_stream_0_, " << Quant_181_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_181_out0_bwch_stream_1_, " << Quant_181_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 32>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        32  // CH_PAR
    > node_StreamingConv_83_streaming_linebuffer_pixel_0;
    node_StreamingConv_83_streaming_linebuffer_pixel_0.run<485>(Quant_181_out0_bwch_stream[1], node_StreamingConv_83_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_83_window_stream_1_, " << node_StreamingConv_83_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 32>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        32  // CH_PAR
    > node_StreamingConv_83_streaming_linebuffer_pixel_1;
    node_StreamingConv_83_streaming_linebuffer_pixel_1.run<486>(Quant_181_out0_bwch_stream[0], node_StreamingConv_83_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_83_window_stream_0_, " << node_StreamingConv_83_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_83_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_83_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_83_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_83_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 32>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 32>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        256,  // OUT_CH
        1024,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        32,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_83;
    node_StreamingConv_83.run<487>(node_StreamingConv_83_window_stream, node_StreamingConv_83_weights, node_StreamingConv_83_biases, Quant_183_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_183_out0_stream_0_, " << Quant_183_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_183_out0_stream_1_, " << Quant_183_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_83_node_StreamingConv_85;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_83_node_StreamingConv_85.run<488>(Quant_183_out0_stream, Quant_183_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_183_out0_bwch_stream_0_, " << Quant_183_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_183_out0_bwch_stream_1_, " << Quant_183_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_85_streaming_linebuffer_pixel_0;
    node_StreamingConv_85_streaming_linebuffer_pixel_0.run<489>(Quant_183_out0_bwch_stream[0], node_StreamingConv_85_window_stream_prepad[11], node_StreamingConv_85_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_prepad_11_, " << node_StreamingConv_85_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_85_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_85_streaming_linebuffer_pixel_1;
    node_StreamingConv_85_streaming_linebuffer_pixel_1.run<490>(Quant_183_out0_bwch_stream[1], node_StreamingConv_85_window_stream_prepad[10], node_StreamingConv_85_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_prepad_10_, " << node_StreamingConv_85_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_85_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_85_streaming_linebuffer_pixel_2;
    node_StreamingConv_85_streaming_linebuffer_pixel_2.run<491>(node_StreamingConv_85_streaming_linebuffer_buffer_stream[0], node_StreamingConv_85_window_stream_prepad[9], node_StreamingConv_85_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_prepad_9_, " << node_StreamingConv_85_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_85_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_85_streaming_linebuffer_pixel_3;
    node_StreamingConv_85_streaming_linebuffer_pixel_3.run<492>(node_StreamingConv_85_streaming_linebuffer_buffer_stream[1], node_StreamingConv_85_window_stream_prepad[8], node_StreamingConv_85_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_prepad_8_, " << node_StreamingConv_85_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_85_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_85_streaming_linebuffer_pixel_4;
    node_StreamingConv_85_streaming_linebuffer_pixel_4.run<493>(node_StreamingConv_85_streaming_linebuffer_buffer_stream[2], node_StreamingConv_85_window_stream_prepad[7], node_StreamingConv_85_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_prepad_7_, " << node_StreamingConv_85_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_85_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_85_streaming_linebuffer_pixel_5;
    node_StreamingConv_85_streaming_linebuffer_pixel_5.run<494>(node_StreamingConv_85_streaming_linebuffer_buffer_stream[3], node_StreamingConv_85_window_stream_prepad[6], node_StreamingConv_85_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_prepad_6_, " << node_StreamingConv_85_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_85_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_85_streaming_linebuffer_pixel_6;
    node_StreamingConv_85_streaming_linebuffer_pixel_6.run<495>(node_StreamingConv_85_streaming_linebuffer_buffer_stream[4], node_StreamingConv_85_window_stream_prepad[5], node_StreamingConv_85_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_prepad_5_, " << node_StreamingConv_85_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_85_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_85_streaming_linebuffer_pixel_7;
    node_StreamingConv_85_streaming_linebuffer_pixel_7.run<496>(node_StreamingConv_85_streaming_linebuffer_buffer_stream[5], node_StreamingConv_85_window_stream_prepad[4], node_StreamingConv_85_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_prepad_4_, " << node_StreamingConv_85_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_85_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_85_streaming_linebuffer_pixel_8;
    node_StreamingConv_85_streaming_linebuffer_pixel_8.run<497>(node_StreamingConv_85_streaming_linebuffer_buffer_stream[6], node_StreamingConv_85_window_stream_prepad[3], node_StreamingConv_85_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_prepad_3_, " << node_StreamingConv_85_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_85_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_85_streaming_linebuffer_pixel_9;
    node_StreamingConv_85_streaming_linebuffer_pixel_9.run<498>(node_StreamingConv_85_streaming_linebuffer_buffer_stream[7], node_StreamingConv_85_window_stream_prepad[2], node_StreamingConv_85_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_prepad_2_, " << node_StreamingConv_85_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_85_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_85_streaming_linebuffer_pixel_10;
    node_StreamingConv_85_streaming_linebuffer_pixel_10.run<499>(node_StreamingConv_85_streaming_linebuffer_buffer_stream[8], node_StreamingConv_85_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_prepad_1_, " << node_StreamingConv_85_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_85_streaming_linebuffer_pixel_11;
    node_StreamingConv_85_streaming_linebuffer_pixel_11.run<500>(node_StreamingConv_85_streaming_linebuffer_buffer_stream[9], node_StreamingConv_85_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_prepad_0_, " << node_StreamingConv_85_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 8>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
        8  // CH_PAR
    > node_StreamingConv_85_streaming_linebuffer_pad;
    node_StreamingConv_85_streaming_linebuffer_pad.run<501>(node_StreamingConv_85_window_stream_prepad, node_StreamingConv_85_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_0_, " << node_StreamingConv_85_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_1_, " << node_StreamingConv_85_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_2_, " << node_StreamingConv_85_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_3_, " << node_StreamingConv_85_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_4_, " << node_StreamingConv_85_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_5_, " << node_StreamingConv_85_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_6_, " << node_StreamingConv_85_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_7_, " << node_StreamingConv_85_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_8_, " << node_StreamingConv_85_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_9_, " << node_StreamingConv_85_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_10_, " << node_StreamingConv_85_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_85_window_stream_11_, " << node_StreamingConv_85_window_stream[11].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_85_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_85_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_85_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_85_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_uint<8>>,  // Quantizer
        256,  // OUT_CH
        256,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        8,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_85;
    node_StreamingConv_85.run<502>(node_StreamingConv_85_window_stream, node_StreamingConv_85_weights, node_StreamingConv_85_biases, Quant_184_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_stream_0_, " << Quant_184_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_stream_1_, " << Quant_184_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 32>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        32  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_85_node_StreamingConv_87;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_85_node_StreamingConv_87.run<503>(Quant_184_out0_stream, Quant_184_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_stream_0_, " << Quant_184_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_184_out0_bwch_stream_1_, " << Quant_184_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 32>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        32  // CH_PAR
    > node_StreamingConv_87_streaming_linebuffer_pixel_0;
    node_StreamingConv_87_streaming_linebuffer_pixel_0.run<504>(Quant_184_out0_bwch_stream[1], node_StreamingConv_87_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_87_window_stream_1_, " << node_StreamingConv_87_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 32>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        32  // CH_PAR
    > node_StreamingConv_87_streaming_linebuffer_pixel_1;
    node_StreamingConv_87_streaming_linebuffer_pixel_1.run<505>(Quant_184_out0_bwch_stream[0], node_StreamingConv_87_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_87_window_stream_0_, " << node_StreamingConv_87_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_87_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_87_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_87_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_87_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 32>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 32>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        1024,  // OUT_CH
        256,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        32,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_87;
    node_StreamingConv_87.run<506>(node_StreamingConv_87_window_stream, node_StreamingConv_87_weights, node_StreamingConv_87_biases, Quant_185_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_stream_0_, " << Quant_185_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_stream_1_, " << Quant_185_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_87_node_StreamingAdd_88;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_87_node_StreamingAdd_88.run<507>(Quant_185_out0_stream, Quant_185_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bwch_stream_0_, " << Quant_185_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_185_out0_bwch_stream_1_, " << Quant_185_out0_bwch_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_uint<8>, 4>,  // TInputWordB
        ap_uint<8>,  // TInputB
        std::array<ap_uint<8>, 4>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<1, ap_int<9>, ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_88;
    node_StreamingAdd_88.run<508>(Quant_185_out0_bwch_stream, Quant_182_out0_stream, Quant_186_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_stream_0_, " << Quant_186_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_186_out0_stream_1_, " << Quant_186_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        4,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_12;
    TensorDuplicator_12.run<509>(Quant_186_out0_stream, Quant_187_out0_stream, Quant_188_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_stream_0_, " << Quant_187_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_stream_1_, " << Quant_187_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_stream_0_, " << Quant_188_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_188_out0_stream_1_, " << Quant_188_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // IN_W_PAR
        14,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_12_node_StreamingConv_90;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_12_node_StreamingConv_90.run<510>(Quant_187_out0_stream, Quant_187_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_0_, " << Quant_187_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_1_, " << Quant_187_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_2_, " << Quant_187_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_3_, " << Quant_187_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_4_, " << Quant_187_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_5_, " << Quant_187_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_6_, " << Quant_187_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_7_, " << Quant_187_out0_bww_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_8_, " << Quant_187_out0_bww_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_9_, " << Quant_187_out0_bww_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_10_, " << Quant_187_out0_bww_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_11_, " << Quant_187_out0_bww_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_12_, " << Quant_187_out0_bww_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_187_out0_bww_stream_13_, " << Quant_187_out0_bww_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_0;
    node_StreamingConv_90_streaming_linebuffer_pixel_0.run<511>(Quant_187_out0_bww_stream[13], node_StreamingConv_90_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_13_, " << node_StreamingConv_90_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_1;
    node_StreamingConv_90_streaming_linebuffer_pixel_1.run<512>(Quant_187_out0_bww_stream[12], node_StreamingConv_90_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_12_, " << node_StreamingConv_90_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_2;
    node_StreamingConv_90_streaming_linebuffer_pixel_2.run<513>(Quant_187_out0_bww_stream[11], node_StreamingConv_90_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_11_, " << node_StreamingConv_90_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_3;
    node_StreamingConv_90_streaming_linebuffer_pixel_3.run<514>(Quant_187_out0_bww_stream[10], node_StreamingConv_90_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_10_, " << node_StreamingConv_90_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_4;
    node_StreamingConv_90_streaming_linebuffer_pixel_4.run<515>(Quant_187_out0_bww_stream[9], node_StreamingConv_90_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_9_, " << node_StreamingConv_90_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_5;
    node_StreamingConv_90_streaming_linebuffer_pixel_5.run<516>(Quant_187_out0_bww_stream[8], node_StreamingConv_90_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_8_, " << node_StreamingConv_90_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_6;
    node_StreamingConv_90_streaming_linebuffer_pixel_6.run<517>(Quant_187_out0_bww_stream[7], node_StreamingConv_90_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_7_, " << node_StreamingConv_90_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_7;
    node_StreamingConv_90_streaming_linebuffer_pixel_7.run<518>(Quant_187_out0_bww_stream[6], node_StreamingConv_90_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_6_, " << node_StreamingConv_90_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_8;
    node_StreamingConv_90_streaming_linebuffer_pixel_8.run<519>(Quant_187_out0_bww_stream[5], node_StreamingConv_90_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_5_, " << node_StreamingConv_90_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_9;
    node_StreamingConv_90_streaming_linebuffer_pixel_9.run<520>(Quant_187_out0_bww_stream[4], node_StreamingConv_90_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_4_, " << node_StreamingConv_90_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_10;
    node_StreamingConv_90_streaming_linebuffer_pixel_10.run<521>(Quant_187_out0_bww_stream[3], node_StreamingConv_90_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_3_, " << node_StreamingConv_90_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_11;
    node_StreamingConv_90_streaming_linebuffer_pixel_11.run<522>(Quant_187_out0_bww_stream[2], node_StreamingConv_90_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_2_, " << node_StreamingConv_90_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_12;
    node_StreamingConv_90_streaming_linebuffer_pixel_12.run<523>(Quant_187_out0_bww_stream[1], node_StreamingConv_90_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_1_, " << node_StreamingConv_90_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_90_streaming_linebuffer_pixel_13;
    node_StreamingConv_90_streaming_linebuffer_pixel_13.run<524>(Quant_187_out0_bww_stream[0], node_StreamingConv_90_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_90_window_stream_0_, " << node_StreamingConv_90_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_90_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_90_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_90_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_90_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<5, ap_int<33>, ap_uint<8>>,  // Quantizer
        256,  // OUT_CH
        1024,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_90;
    node_StreamingConv_90.run<525>(node_StreamingConv_90_window_stream, node_StreamingConv_90_weights, node_StreamingConv_90_biases, Quant_189_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_0_, " << Quant_189_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_1_, " << Quant_189_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_2_, " << Quant_189_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_3_, " << Quant_189_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_4_, " << Quant_189_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_5_, " << Quant_189_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_6_, " << Quant_189_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_7_, " << Quant_189_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_8_, " << Quant_189_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_9_, " << Quant_189_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_10_, " << Quant_189_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_11_, " << Quant_189_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_12_, " << Quant_189_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_stream_13_, " << Quant_189_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        14,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_90_node_StreamingConv_92;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_90_node_StreamingConv_92.run<526>(Quant_189_out0_stream, Quant_189_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_bww_stream_0_, " << Quant_189_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_189_out0_bww_stream_1_, " << Quant_189_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_92_streaming_linebuffer_pixel_0;
    node_StreamingConv_92_streaming_linebuffer_pixel_0.run<527>(Quant_189_out0_bww_stream[0], node_StreamingConv_92_window_stream_prepad[11], node_StreamingConv_92_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_prepad_11_, " << node_StreamingConv_92_window_stream_prepad[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_92_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_92_streaming_linebuffer_pixel_1;
    node_StreamingConv_92_streaming_linebuffer_pixel_1.run<528>(Quant_189_out0_bww_stream[1], node_StreamingConv_92_window_stream_prepad[10], node_StreamingConv_92_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_prepad_10_, " << node_StreamingConv_92_window_stream_prepad[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_92_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_92_streaming_linebuffer_pixel_2;
    node_StreamingConv_92_streaming_linebuffer_pixel_2.run<529>(node_StreamingConv_92_streaming_linebuffer_buffer_stream[0], node_StreamingConv_92_window_stream_prepad[9], node_StreamingConv_92_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_prepad_9_, " << node_StreamingConv_92_window_stream_prepad[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_92_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_92_streaming_linebuffer_pixel_3;
    node_StreamingConv_92_streaming_linebuffer_pixel_3.run<530>(node_StreamingConv_92_streaming_linebuffer_buffer_stream[1], node_StreamingConv_92_window_stream_prepad[8], node_StreamingConv_92_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_prepad_8_, " << node_StreamingConv_92_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_92_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_92_streaming_linebuffer_pixel_4;
    node_StreamingConv_92_streaming_linebuffer_pixel_4.run<531>(node_StreamingConv_92_streaming_linebuffer_buffer_stream[2], node_StreamingConv_92_window_stream_prepad[7], node_StreamingConv_92_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_prepad_7_, " << node_StreamingConv_92_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_92_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_92_streaming_linebuffer_pixel_5;
    node_StreamingConv_92_streaming_linebuffer_pixel_5.run<532>(node_StreamingConv_92_streaming_linebuffer_buffer_stream[3], node_StreamingConv_92_window_stream_prepad[6], node_StreamingConv_92_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_prepad_6_, " << node_StreamingConv_92_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_92_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_92_streaming_linebuffer_pixel_6;
    node_StreamingConv_92_streaming_linebuffer_pixel_6.run<533>(node_StreamingConv_92_streaming_linebuffer_buffer_stream[4], node_StreamingConv_92_window_stream_prepad[5], node_StreamingConv_92_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_prepad_5_, " << node_StreamingConv_92_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_92_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_92_streaming_linebuffer_pixel_7;
    node_StreamingConv_92_streaming_linebuffer_pixel_7.run<534>(node_StreamingConv_92_streaming_linebuffer_buffer_stream[5], node_StreamingConv_92_window_stream_prepad[4], node_StreamingConv_92_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_prepad_4_, " << node_StreamingConv_92_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_92_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_92_streaming_linebuffer_pixel_8;
    node_StreamingConv_92_streaming_linebuffer_pixel_8.run<535>(node_StreamingConv_92_streaming_linebuffer_buffer_stream[6], node_StreamingConv_92_window_stream_prepad[3], node_StreamingConv_92_streaming_linebuffer_buffer_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_prepad_3_, " << node_StreamingConv_92_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_streaming_linebuffer_buffer_stream_8_, " << node_StreamingConv_92_streaming_linebuffer_buffer_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_92_streaming_linebuffer_pixel_9;
    node_StreamingConv_92_streaming_linebuffer_pixel_9.run<536>(node_StreamingConv_92_streaming_linebuffer_buffer_stream[7], node_StreamingConv_92_window_stream_prepad[2], node_StreamingConv_92_streaming_linebuffer_buffer_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_prepad_2_, " << node_StreamingConv_92_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_streaming_linebuffer_buffer_stream_9_, " << node_StreamingConv_92_streaming_linebuffer_buffer_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_92_streaming_linebuffer_pixel_10;
    node_StreamingConv_92_streaming_linebuffer_pixel_10.run<537>(node_StreamingConv_92_streaming_linebuffer_buffer_stream[8], node_StreamingConv_92_window_stream_prepad[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_prepad_1_, " << node_StreamingConv_92_window_stream_prepad[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_92_streaming_linebuffer_pixel_11;
    node_StreamingConv_92_streaming_linebuffer_pixel_11.run<538>(node_StreamingConv_92_streaming_linebuffer_buffer_stream[9], node_StreamingConv_92_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_prepad_0_, " << node_StreamingConv_92_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 1>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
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
    > node_StreamingConv_92_streaming_linebuffer_pad;
    node_StreamingConv_92_streaming_linebuffer_pad.run<539>(node_StreamingConv_92_window_stream_prepad, node_StreamingConv_92_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_0_, " << node_StreamingConv_92_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_1_, " << node_StreamingConv_92_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_2_, " << node_StreamingConv_92_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_3_, " << node_StreamingConv_92_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_4_, " << node_StreamingConv_92_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_5_, " << node_StreamingConv_92_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_6_, " << node_StreamingConv_92_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_7_, " << node_StreamingConv_92_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_8_, " << node_StreamingConv_92_window_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_9_, " << node_StreamingConv_92_window_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_10_, " << node_StreamingConv_92_window_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_92_window_stream_11_, " << node_StreamingConv_92_window_stream[11].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_92_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_92_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_92_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_92_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        256,  // OUT_CH
        256,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_92;
    node_StreamingConv_92.run<540>(node_StreamingConv_92_window_stream, node_StreamingConv_92_weights, node_StreamingConv_92_biases, Quant_190_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_stream_0_, " << Quant_190_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_stream_1_, " << Quant_190_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        2,  // IN_W_PAR
        14,  // OUT_W_PAR
        8,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_92_node_StreamingConv_94;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_92_node_StreamingConv_94.run<541>(Quant_190_out0_stream, Quant_190_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bww_stream_0_, " << Quant_190_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bww_stream_1_, " << Quant_190_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bww_stream_2_, " << Quant_190_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bww_stream_3_, " << Quant_190_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bww_stream_4_, " << Quant_190_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bww_stream_5_, " << Quant_190_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bww_stream_6_, " << Quant_190_out0_bww_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bww_stream_7_, " << Quant_190_out0_bww_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bww_stream_8_, " << Quant_190_out0_bww_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bww_stream_9_, " << Quant_190_out0_bww_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bww_stream_10_, " << Quant_190_out0_bww_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bww_stream_11_, " << Quant_190_out0_bww_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bww_stream_12_, " << Quant_190_out0_bww_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bww_stream_13_, " << Quant_190_out0_bww_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        8,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_92_node_StreamingConv_94;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_92_node_StreamingConv_94.run<542>(Quant_190_out0_bww_stream, Quant_190_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_0_, " << Quant_190_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_1_, " << Quant_190_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_2_, " << Quant_190_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_3_, " << Quant_190_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_4_, " << Quant_190_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_5_, " << Quant_190_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_6_, " << Quant_190_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_7_, " << Quant_190_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_8_, " << Quant_190_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_9_, " << Quant_190_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_10_, " << Quant_190_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_11_, " << Quant_190_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_12_, " << Quant_190_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_190_out0_bwch_stream_13_, " << Quant_190_out0_bwch_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        13,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_0;
    node_StreamingConv_94_streaming_linebuffer_pixel_0.run<543>(Quant_190_out0_bwch_stream[13], node_StreamingConv_94_window_stream[13]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_13_, " << node_StreamingConv_94_window_stream[13].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        12,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_1;
    node_StreamingConv_94_streaming_linebuffer_pixel_1.run<544>(Quant_190_out0_bwch_stream[12], node_StreamingConv_94_window_stream[12]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_12_, " << node_StreamingConv_94_window_stream[12].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        11,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_2;
    node_StreamingConv_94_streaming_linebuffer_pixel_2.run<545>(Quant_190_out0_bwch_stream[11], node_StreamingConv_94_window_stream[11]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_11_, " << node_StreamingConv_94_window_stream[11].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        10,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_3;
    node_StreamingConv_94_streaming_linebuffer_pixel_3.run<546>(Quant_190_out0_bwch_stream[10], node_StreamingConv_94_window_stream[10]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_10_, " << node_StreamingConv_94_window_stream[10].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        9,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_4;
    node_StreamingConv_94_streaming_linebuffer_pixel_4.run<547>(Quant_190_out0_bwch_stream[9], node_StreamingConv_94_window_stream[9]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_9_, " << node_StreamingConv_94_window_stream[9].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        8,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_5;
    node_StreamingConv_94_streaming_linebuffer_pixel_5.run<548>(Quant_190_out0_bwch_stream[8], node_StreamingConv_94_window_stream[8]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_8_, " << node_StreamingConv_94_window_stream[8].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        7,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_6;
    node_StreamingConv_94_streaming_linebuffer_pixel_6.run<549>(Quant_190_out0_bwch_stream[7], node_StreamingConv_94_window_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_7_, " << node_StreamingConv_94_window_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_7;
    node_StreamingConv_94_streaming_linebuffer_pixel_7.run<550>(Quant_190_out0_bwch_stream[6], node_StreamingConv_94_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_6_, " << node_StreamingConv_94_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_8;
    node_StreamingConv_94_streaming_linebuffer_pixel_8.run<551>(Quant_190_out0_bwch_stream[5], node_StreamingConv_94_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_5_, " << node_StreamingConv_94_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_9;
    node_StreamingConv_94_streaming_linebuffer_pixel_9.run<552>(Quant_190_out0_bwch_stream[4], node_StreamingConv_94_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_4_, " << node_StreamingConv_94_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_10;
    node_StreamingConv_94_streaming_linebuffer_pixel_10.run<553>(Quant_190_out0_bwch_stream[3], node_StreamingConv_94_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_3_, " << node_StreamingConv_94_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_11;
    node_StreamingConv_94_streaming_linebuffer_pixel_11.run<554>(Quant_190_out0_bwch_stream[2], node_StreamingConv_94_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_2_, " << node_StreamingConv_94_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_12;
    node_StreamingConv_94_streaming_linebuffer_pixel_12.run<555>(Quant_190_out0_bwch_stream[1], node_StreamingConv_94_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_1_, " << node_StreamingConv_94_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        256,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        14,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_94_streaming_linebuffer_pixel_13;
    node_StreamingConv_94_streaming_linebuffer_pixel_13.run<556>(Quant_190_out0_bwch_stream[0], node_StreamingConv_94_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_94_window_stream_0_, " << node_StreamingConv_94_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_94_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_94_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_94_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_94_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        1024,  // OUT_CH
        256,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        14  // W_PAR
    > node_StreamingConv_94;
    node_StreamingConv_94.run<557>(node_StreamingConv_94_window_stream, node_StreamingConv_94_weights, node_StreamingConv_94_biases, Quant_191_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_0_, " << Quant_191_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_1_, " << Quant_191_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_2_, " << Quant_191_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_3_, " << Quant_191_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_4_, " << Quant_191_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_5_, " << Quant_191_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_6_, " << Quant_191_out0_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_7_, " << Quant_191_out0_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_8_, " << Quant_191_out0_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_9_, " << Quant_191_out0_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_10_, " << Quant_191_out0_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_11_, " << Quant_191_out0_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_12_, " << Quant_191_out0_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_stream_13_, " << Quant_191_out0_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        14,  // IN_W_PAR
        14,  // OUT_W_PAR
        1,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_94_node_StreamingAdd_95;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_94_node_StreamingAdd_95.run<558>(Quant_191_out0_stream, Quant_191_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_0_, " << Quant_191_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_1_, " << Quant_191_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_2_, " << Quant_191_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_3_, " << Quant_191_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_4_, " << Quant_191_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_5_, " << Quant_191_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_6_, " << Quant_191_out0_bwch_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_7_, " << Quant_191_out0_bwch_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_8_, " << Quant_191_out0_bwch_stream[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_9_, " << Quant_191_out0_bwch_stream[9].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_10_, " << Quant_191_out0_bwch_stream[10].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_11_, " << Quant_191_out0_bwch_stream[11].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_12_, " << Quant_191_out0_bwch_stream[12].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bwch_stream_13_, " << Quant_191_out0_bwch_stream[13].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        14,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_94_node_StreamingAdd_95;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_94_node_StreamingAdd_95.run<559>(Quant_191_out0_bwch_stream, Quant_191_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bww_stream_0_, " << Quant_191_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_191_out0_bww_stream_1_, " << Quant_191_out0_bww_stream[1].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 4>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_uint<8>, 4>,  // TInputWordB
        ap_uint<8>,  // TInputB
        std::array<ap_uint<8>, 4>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<-1, ap_int<9>, ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // W_PAR
        4  // CH_PAR
    > node_StreamingAdd_95;
    node_StreamingAdd_95.run<560>(Quant_191_out0_bww_stream, Quant_188_out0_stream, Quant_192_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_192_out0_stream_0_, " << Quant_192_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_192_out0_stream_1_, " << Quant_192_out0_stream[1].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        4,  // CH_PAR
        2  // W_PAR
    > TensorDuplicator_13;
    TensorDuplicator_13.run<561>(Quant_192_out0_stream, Quant_193_out0_stream, Quant_194_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_193_out0_stream_0_, " << Quant_193_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_193_out0_stream_1_, " << Quant_193_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_194_out0_stream_0_, " << Quant_194_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_194_out0_stream_1_, " << Quant_194_out0_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 64>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        64  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_TensorDuplicator_13_node_StreamingConv_97;
    BandwidthAdjustIncreaseChannels_TensorDuplicator_13_node_StreamingConv_97.run<562>(Quant_193_out0_stream, Quant_193_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_193_out0_bwch_stream_0_, " << Quant_193_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_193_out0_bwch_stream_1_, " << Quant_193_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 64>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        4,  // IN_CH_PAR
        64  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_TensorDuplicator_13_node_StreamingConv_98;
    BandwidthAdjustIncreaseChannels_TensorDuplicator_13_node_StreamingConv_98.run<563>(Quant_194_out0_stream, Quant_194_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_194_out0_bwch_stream_0_, " << Quant_194_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_194_out0_bwch_stream_1_, " << Quant_194_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 64>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 64>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        64,  // IN_CH_PAR
        64  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_TensorDuplicator_13_node_StreamingConv_98;
    BandwidthAdjustDecreaseStreams_TensorDuplicator_13_node_StreamingConv_98.run<564>(Quant_194_out0_bwch_stream, Quant_194_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_194_out0_bww_stream_0_, " << Quant_194_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 64>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        2,  // W_PAR
        64  // CH_PAR
    > node_StreamingConv_97_streaming_linebuffer_pixel_0;
    node_StreamingConv_97_streaming_linebuffer_pixel_0.run<565>(Quant_193_out0_bwch_stream[1], node_StreamingConv_97_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_97_window_stream_1_, " << node_StreamingConv_97_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 64>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        2,  // W_PAR
        64  // CH_PAR
    > node_StreamingConv_97_streaming_linebuffer_pixel_1;
    node_StreamingConv_97_streaming_linebuffer_pixel_1.run<566>(Quant_193_out0_bwch_stream[0], node_StreamingConv_97_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_97_window_stream_0_, " << node_StreamingConv_97_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_97_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_97_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_97_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_97_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 64>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 64>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 1>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<6, ap_int<33>, ap_uint<8>>,  // Quantizer
        512,  // OUT_CH
        1024,  // IN_CH
        14,  // OUT_HEIGHT
        14,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        64,  // IN_CH_PAR
        1,  // OUT_CH_PAR
        2  // W_PAR
    > node_StreamingConv_97;
    node_StreamingConv_97.run<567>(node_StreamingConv_97_window_stream, node_StreamingConv_97_weights, node_StreamingConv_97_biases, Quant_196_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_196_out0_stream_0_, " << Quant_196_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_196_out0_stream_1_, " << Quant_196_out0_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 64>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        1024,  // IN_CH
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
        64  // CH_PAR
    > node_StreamingConv_98_streaming_linebuffer_pixel_0;
    node_StreamingConv_98_streaming_linebuffer_pixel_0.run<568>(Quant_194_out0_bww_stream[0], node_StreamingConv_98_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_98_window_stream_0_, " << node_StreamingConv_98_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_98_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_98_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_98_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_98_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 64>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 128>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        2048,  // OUT_CH
        1024,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        64,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_98;
    node_StreamingConv_98.run<569>(node_StreamingConv_98_window_stream, node_StreamingConv_98_weights, node_StreamingConv_98_biases, Quant_195_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_195_out0_stream_0_, " << Quant_195_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        512,  // IN_CH
        2,  // IN_W_PAR
        2,  // OUT_W_PAR
        1,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_node_StreamingConv_97_node_StreamingConv_100;
    BandwidthAdjustIncreaseChannels_node_StreamingConv_97_node_StreamingConv_100.run<570>(Quant_196_out0_stream, Quant_196_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_196_out0_bwch_stream_0_, " << Quant_196_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_196_out0_bwch_stream_1_, " << Quant_196_out0_bwch_stream[1].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        512,  // IN_CH
        2,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_97_node_StreamingConv_100;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_97_node_StreamingConv_100.run<571>(Quant_196_out0_bwch_stream, Quant_196_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_196_out0_bww_stream_0_, " << Quant_196_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        512,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_100_streaming_linebuffer_pixel_0;
    node_StreamingConv_100_streaming_linebuffer_pixel_0.run<572>(Quant_196_out0_bww_stream[0], node_StreamingConv_100_window_stream_prepad[8], node_StreamingConv_100_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_prepad_8_, " << node_StreamingConv_100_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_100_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        512,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_100_streaming_linebuffer_pixel_1;
    node_StreamingConv_100_streaming_linebuffer_pixel_1.run<573>(node_StreamingConv_100_streaming_linebuffer_buffer_stream[0], node_StreamingConv_100_window_stream_prepad[7], node_StreamingConv_100_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_prepad_7_, " << node_StreamingConv_100_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_100_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        512,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_100_streaming_linebuffer_pixel_2;
    node_StreamingConv_100_streaming_linebuffer_pixel_2.run<574>(node_StreamingConv_100_streaming_linebuffer_buffer_stream[1], node_StreamingConv_100_window_stream_prepad[6], node_StreamingConv_100_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_prepad_6_, " << node_StreamingConv_100_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_100_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        512,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_100_streaming_linebuffer_pixel_3;
    node_StreamingConv_100_streaming_linebuffer_pixel_3.run<575>(node_StreamingConv_100_streaming_linebuffer_buffer_stream[2], node_StreamingConv_100_window_stream_prepad[5], node_StreamingConv_100_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_prepad_5_, " << node_StreamingConv_100_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_100_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        512,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_100_streaming_linebuffer_pixel_4;
    node_StreamingConv_100_streaming_linebuffer_pixel_4.run<576>(node_StreamingConv_100_streaming_linebuffer_buffer_stream[3], node_StreamingConv_100_window_stream_prepad[4], node_StreamingConv_100_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_prepad_4_, " << node_StreamingConv_100_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_100_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        512,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_100_streaming_linebuffer_pixel_5;
    node_StreamingConv_100_streaming_linebuffer_pixel_5.run<577>(node_StreamingConv_100_streaming_linebuffer_buffer_stream[4], node_StreamingConv_100_window_stream_prepad[3], node_StreamingConv_100_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_prepad_3_, " << node_StreamingConv_100_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_100_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        512,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_100_streaming_linebuffer_pixel_6;
    node_StreamingConv_100_streaming_linebuffer_pixel_6.run<578>(node_StreamingConv_100_streaming_linebuffer_buffer_stream[5], node_StreamingConv_100_window_stream_prepad[2], node_StreamingConv_100_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_prepad_2_, " << node_StreamingConv_100_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_100_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        512,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_100_streaming_linebuffer_pixel_7;
    node_StreamingConv_100_streaming_linebuffer_pixel_7.run<579>(node_StreamingConv_100_streaming_linebuffer_buffer_stream[6], node_StreamingConv_100_window_stream_prepad[1], node_StreamingConv_100_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_prepad_1_, " << node_StreamingConv_100_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_100_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        512,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_100_streaming_linebuffer_pixel_8;
    node_StreamingConv_100_streaming_linebuffer_pixel_8.run<580>(node_StreamingConv_100_streaming_linebuffer_buffer_stream[7], node_StreamingConv_100_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_prepad_0_, " << node_StreamingConv_100_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 4>,  // TWord
        14,  // IN_HEIGHT
        14,  // IN_WIDTH
        512,  // IN_CH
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
        4  // CH_PAR
    > node_StreamingConv_100_streaming_linebuffer_pad;
    node_StreamingConv_100_streaming_linebuffer_pad.run<581>(node_StreamingConv_100_window_stream_prepad, node_StreamingConv_100_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_0_, " << node_StreamingConv_100_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_1_, " << node_StreamingConv_100_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_2_, " << node_StreamingConv_100_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_3_, " << node_StreamingConv_100_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_4_, " << node_StreamingConv_100_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_5_, " << node_StreamingConv_100_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_6_, " << node_StreamingConv_100_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_7_, " << node_StreamingConv_100_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_100_window_stream_8_, " << node_StreamingConv_100_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_100_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_100_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_100_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_100_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        512,  // OUT_CH
        512,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        2,  // STRIDE_H
        2,  // STRIDE_W
        4,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_100;
    node_StreamingConv_100.run<582>(node_StreamingConv_100_window_stream, node_StreamingConv_100_weights, node_StreamingConv_100_biases, Quant_197_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_stream_0_, " << Quant_197_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_100_node_StreamingConv_102;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_100_node_StreamingConv_102.run<583>(Quant_197_out0_stream, Quant_197_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_bww_stream_0_, " << Quant_197_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_bww_stream_1_, " << Quant_197_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_bww_stream_2_, " << Quant_197_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_bww_stream_3_, " << Quant_197_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_bww_stream_4_, " << Quant_197_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_bww_stream_5_, " << Quant_197_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_bww_stream_6_, " << Quant_197_out0_bww_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_100_node_StreamingConv_102;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_100_node_StreamingConv_102.run<584>(Quant_197_out0_bww_stream, Quant_197_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_bwch_stream_0_, " << Quant_197_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_bwch_stream_1_, " << Quant_197_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_bwch_stream_2_, " << Quant_197_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_bwch_stream_3_, " << Quant_197_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_bwch_stream_4_, " << Quant_197_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_bwch_stream_5_, " << Quant_197_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_197_out0_bwch_stream_6_, " << Quant_197_out0_bwch_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_102_streaming_linebuffer_pixel_0;
    node_StreamingConv_102_streaming_linebuffer_pixel_0.run<585>(Quant_197_out0_bwch_stream[6], node_StreamingConv_102_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_102_window_stream_6_, " << node_StreamingConv_102_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_102_streaming_linebuffer_pixel_1;
    node_StreamingConv_102_streaming_linebuffer_pixel_1.run<586>(Quant_197_out0_bwch_stream[5], node_StreamingConv_102_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_102_window_stream_5_, " << node_StreamingConv_102_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_102_streaming_linebuffer_pixel_2;
    node_StreamingConv_102_streaming_linebuffer_pixel_2.run<587>(Quant_197_out0_bwch_stream[4], node_StreamingConv_102_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_102_window_stream_4_, " << node_StreamingConv_102_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_102_streaming_linebuffer_pixel_3;
    node_StreamingConv_102_streaming_linebuffer_pixel_3.run<588>(Quant_197_out0_bwch_stream[3], node_StreamingConv_102_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_102_window_stream_3_, " << node_StreamingConv_102_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_102_streaming_linebuffer_pixel_4;
    node_StreamingConv_102_streaming_linebuffer_pixel_4.run<589>(Quant_197_out0_bwch_stream[2], node_StreamingConv_102_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_102_window_stream_2_, " << node_StreamingConv_102_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_102_streaming_linebuffer_pixel_5;
    node_StreamingConv_102_streaming_linebuffer_pixel_5.run<590>(Quant_197_out0_bwch_stream[1], node_StreamingConv_102_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_102_window_stream_1_, " << node_StreamingConv_102_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_102_streaming_linebuffer_pixel_6;
    node_StreamingConv_102_streaming_linebuffer_pixel_6.run<591>(Quant_197_out0_bwch_stream[0], node_StreamingConv_102_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_102_window_stream_0_, " << node_StreamingConv_102_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_102_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_102_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_102_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_102_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        2048,  // OUT_CH
        512,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_102;
    node_StreamingConv_102.run<592>(node_StreamingConv_102_window_stream, node_StreamingConv_102_weights, node_StreamingConv_102_biases, Quant_198_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_stream_0_, " << Quant_198_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_stream_1_, " << Quant_198_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_stream_2_, " << Quant_198_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_stream_3_, " << Quant_198_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_stream_4_, " << Quant_198_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_stream_5_, " << Quant_198_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_stream_6_, " << Quant_198_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_102_node_StreamingAdd_103;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_102_node_StreamingAdd_103.run<593>(Quant_198_out0_stream, Quant_198_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_bwch_stream_0_, " << Quant_198_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_bwch_stream_1_, " << Quant_198_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_bwch_stream_2_, " << Quant_198_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_bwch_stream_3_, " << Quant_198_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_bwch_stream_4_, " << Quant_198_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_bwch_stream_5_, " << Quant_198_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_bwch_stream_6_, " << Quant_198_out0_bwch_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_102_node_StreamingAdd_103;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_102_node_StreamingAdd_103.run<594>(Quant_198_out0_bwch_stream, Quant_198_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_198_out0_bww_stream_0_, " << Quant_198_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 2>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_int<8>, 2>,  // TInputWordB
        ap_int<8>,  // TInputB
        std::array<ap_uint<8>, 2>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingAdd_103;
    node_StreamingAdd_103.run<595>(Quant_198_out0_bww_stream, Quant_195_out0_stream, Quant_199_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_199_out0_stream_0_, " << Quant_199_out0_stream[0].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        2,  // CH_PAR
        1  // W_PAR
    > TensorDuplicator_14;
    TensorDuplicator_14.run<596>(Quant_199_out0_stream, Quant_200_out0_stream, Quant_201_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_stream_0_, " << Quant_200_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_201_out0_stream_0_, " << Quant_201_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_14_node_StreamingConv_105;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_14_node_StreamingConv_105.run<597>(Quant_200_out0_stream, Quant_200_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_bww_stream_0_, " << Quant_200_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_bww_stream_1_, " << Quant_200_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_bww_stream_2_, " << Quant_200_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_bww_stream_3_, " << Quant_200_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_bww_stream_4_, " << Quant_200_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_bww_stream_5_, " << Quant_200_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_bww_stream_6_, " << Quant_200_out0_bww_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_TensorDuplicator_14_node_StreamingConv_105;
    BandwidthAdjustDecreaseChannels_TensorDuplicator_14_node_StreamingConv_105.run<598>(Quant_200_out0_bww_stream, Quant_200_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_bwch_stream_0_, " << Quant_200_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_bwch_stream_1_, " << Quant_200_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_bwch_stream_2_, " << Quant_200_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_bwch_stream_3_, " << Quant_200_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_bwch_stream_4_, " << Quant_200_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_bwch_stream_5_, " << Quant_200_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_200_out0_bwch_stream_6_, " << Quant_200_out0_bwch_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_105_streaming_linebuffer_pixel_0;
    node_StreamingConv_105_streaming_linebuffer_pixel_0.run<599>(Quant_200_out0_bwch_stream[6], node_StreamingConv_105_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_105_window_stream_6_, " << node_StreamingConv_105_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_105_streaming_linebuffer_pixel_1;
    node_StreamingConv_105_streaming_linebuffer_pixel_1.run<600>(Quant_200_out0_bwch_stream[5], node_StreamingConv_105_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_105_window_stream_5_, " << node_StreamingConv_105_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_105_streaming_linebuffer_pixel_2;
    node_StreamingConv_105_streaming_linebuffer_pixel_2.run<601>(Quant_200_out0_bwch_stream[4], node_StreamingConv_105_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_105_window_stream_4_, " << node_StreamingConv_105_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_105_streaming_linebuffer_pixel_3;
    node_StreamingConv_105_streaming_linebuffer_pixel_3.run<602>(Quant_200_out0_bwch_stream[3], node_StreamingConv_105_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_105_window_stream_3_, " << node_StreamingConv_105_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_105_streaming_linebuffer_pixel_4;
    node_StreamingConv_105_streaming_linebuffer_pixel_4.run<603>(Quant_200_out0_bwch_stream[2], node_StreamingConv_105_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_105_window_stream_2_, " << node_StreamingConv_105_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_105_streaming_linebuffer_pixel_5;
    node_StreamingConv_105_streaming_linebuffer_pixel_5.run<604>(Quant_200_out0_bwch_stream[1], node_StreamingConv_105_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_105_window_stream_1_, " << node_StreamingConv_105_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 1>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        1  // CH_PAR
    > node_StreamingConv_105_streaming_linebuffer_pixel_6;
    node_StreamingConv_105_streaming_linebuffer_pixel_6.run<605>(Quant_200_out0_bwch_stream[0], node_StreamingConv_105_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_105_window_stream_0_, " << node_StreamingConv_105_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_105_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_105_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_105_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_105_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<7, ap_int<33>, ap_uint<8>>,  // Quantizer
        512,  // OUT_CH
        2048,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_105;
    node_StreamingConv_105.run<606>(node_StreamingConv_105_window_stream, node_StreamingConv_105_weights, node_StreamingConv_105_biases, Quant_202_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_stream_0_, " << Quant_202_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_stream_1_, " << Quant_202_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_stream_2_, " << Quant_202_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_stream_3_, " << Quant_202_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_stream_4_, " << Quant_202_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_stream_5_, " << Quant_202_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_stream_6_, " << Quant_202_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        8,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_105_node_StreamingConv_107;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_105_node_StreamingConv_107.run<607>(Quant_202_out0_stream, Quant_202_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_bwch_stream_0_, " << Quant_202_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_bwch_stream_1_, " << Quant_202_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_bwch_stream_2_, " << Quant_202_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_bwch_stream_3_, " << Quant_202_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_bwch_stream_4_, " << Quant_202_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_bwch_stream_5_, " << Quant_202_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_bwch_stream_6_, " << Quant_202_out0_bwch_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_105_node_StreamingConv_107;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_105_node_StreamingConv_107.run<608>(Quant_202_out0_bwch_stream, Quant_202_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_202_out0_bww_stream_0_, " << Quant_202_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_107_streaming_linebuffer_pixel_0;
    node_StreamingConv_107_streaming_linebuffer_pixel_0.run<609>(Quant_202_out0_bww_stream[0], node_StreamingConv_107_window_stream_prepad[8], node_StreamingConv_107_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_prepad_8_, " << node_StreamingConv_107_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_107_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_107_streaming_linebuffer_pixel_1;
    node_StreamingConv_107_streaming_linebuffer_pixel_1.run<610>(node_StreamingConv_107_streaming_linebuffer_buffer_stream[0], node_StreamingConv_107_window_stream_prepad[7], node_StreamingConv_107_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_prepad_7_, " << node_StreamingConv_107_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_107_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_107_streaming_linebuffer_pixel_2;
    node_StreamingConv_107_streaming_linebuffer_pixel_2.run<611>(node_StreamingConv_107_streaming_linebuffer_buffer_stream[1], node_StreamingConv_107_window_stream_prepad[6], node_StreamingConv_107_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_prepad_6_, " << node_StreamingConv_107_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_107_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_107_streaming_linebuffer_pixel_3;
    node_StreamingConv_107_streaming_linebuffer_pixel_3.run<612>(node_StreamingConv_107_streaming_linebuffer_buffer_stream[2], node_StreamingConv_107_window_stream_prepad[5], node_StreamingConv_107_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_prepad_5_, " << node_StreamingConv_107_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_107_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_107_streaming_linebuffer_pixel_4;
    node_StreamingConv_107_streaming_linebuffer_pixel_4.run<613>(node_StreamingConv_107_streaming_linebuffer_buffer_stream[3], node_StreamingConv_107_window_stream_prepad[4], node_StreamingConv_107_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_prepad_4_, " << node_StreamingConv_107_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_107_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_107_streaming_linebuffer_pixel_5;
    node_StreamingConv_107_streaming_linebuffer_pixel_5.run<614>(node_StreamingConv_107_streaming_linebuffer_buffer_stream[4], node_StreamingConv_107_window_stream_prepad[3], node_StreamingConv_107_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_prepad_3_, " << node_StreamingConv_107_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_107_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_107_streaming_linebuffer_pixel_6;
    node_StreamingConv_107_streaming_linebuffer_pixel_6.run<615>(node_StreamingConv_107_streaming_linebuffer_buffer_stream[5], node_StreamingConv_107_window_stream_prepad[2], node_StreamingConv_107_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_prepad_2_, " << node_StreamingConv_107_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_107_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_107_streaming_linebuffer_pixel_7;
    node_StreamingConv_107_streaming_linebuffer_pixel_7.run<616>(node_StreamingConv_107_streaming_linebuffer_buffer_stream[6], node_StreamingConv_107_window_stream_prepad[1], node_StreamingConv_107_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_prepad_1_, " << node_StreamingConv_107_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_107_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_107_streaming_linebuffer_pixel_8;
    node_StreamingConv_107_streaming_linebuffer_pixel_8.run<617>(node_StreamingConv_107_streaming_linebuffer_buffer_stream[7], node_StreamingConv_107_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_prepad_0_, " << node_StreamingConv_107_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_107_streaming_linebuffer_pad;
    node_StreamingConv_107_streaming_linebuffer_pad.run<618>(node_StreamingConv_107_window_stream_prepad, node_StreamingConv_107_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_0_, " << node_StreamingConv_107_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_1_, " << node_StreamingConv_107_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_2_, " << node_StreamingConv_107_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_3_, " << node_StreamingConv_107_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_4_, " << node_StreamingConv_107_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_5_, " << node_StreamingConv_107_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_6_, " << node_StreamingConv_107_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_7_, " << node_StreamingConv_107_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_107_window_stream_8_, " << node_StreamingConv_107_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_107_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_107_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_107_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_107_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_uint<8>>,  // Quantizer
        512,  // OUT_CH
        512,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_107;
    node_StreamingConv_107.run<619>(node_StreamingConv_107_window_stream, node_StreamingConv_107_weights, node_StreamingConv_107_biases, Quant_203_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_stream_0_, " << Quant_203_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        8,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_107_node_StreamingConv_109;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_107_node_StreamingConv_109.run<620>(Quant_203_out0_stream, Quant_203_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_bww_stream_0_, " << Quant_203_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_bww_stream_1_, " << Quant_203_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_bww_stream_2_, " << Quant_203_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_bww_stream_3_, " << Quant_203_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_bww_stream_4_, " << Quant_203_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_bww_stream_5_, " << Quant_203_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_bww_stream_6_, " << Quant_203_out0_bww_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        8,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_107_node_StreamingConv_109;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_107_node_StreamingConv_109.run<621>(Quant_203_out0_bww_stream, Quant_203_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_bwch_stream_0_, " << Quant_203_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_bwch_stream_1_, " << Quant_203_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_bwch_stream_2_, " << Quant_203_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_bwch_stream_3_, " << Quant_203_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_bwch_stream_4_, " << Quant_203_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_bwch_stream_5_, " << Quant_203_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_203_out0_bwch_stream_6_, " << Quant_203_out0_bwch_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_109_streaming_linebuffer_pixel_0;
    node_StreamingConv_109_streaming_linebuffer_pixel_0.run<622>(Quant_203_out0_bwch_stream[6], node_StreamingConv_109_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_109_window_stream_6_, " << node_StreamingConv_109_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_109_streaming_linebuffer_pixel_1;
    node_StreamingConv_109_streaming_linebuffer_pixel_1.run<623>(Quant_203_out0_bwch_stream[5], node_StreamingConv_109_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_109_window_stream_5_, " << node_StreamingConv_109_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_109_streaming_linebuffer_pixel_2;
    node_StreamingConv_109_streaming_linebuffer_pixel_2.run<624>(Quant_203_out0_bwch_stream[4], node_StreamingConv_109_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_109_window_stream_4_, " << node_StreamingConv_109_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_109_streaming_linebuffer_pixel_3;
    node_StreamingConv_109_streaming_linebuffer_pixel_3.run<625>(Quant_203_out0_bwch_stream[3], node_StreamingConv_109_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_109_window_stream_3_, " << node_StreamingConv_109_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_109_streaming_linebuffer_pixel_4;
    node_StreamingConv_109_streaming_linebuffer_pixel_4.run<626>(Quant_203_out0_bwch_stream[2], node_StreamingConv_109_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_109_window_stream_2_, " << node_StreamingConv_109_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_109_streaming_linebuffer_pixel_5;
    node_StreamingConv_109_streaming_linebuffer_pixel_5.run<627>(Quant_203_out0_bwch_stream[1], node_StreamingConv_109_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_109_window_stream_1_, " << node_StreamingConv_109_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        2  // CH_PAR
    > node_StreamingConv_109_streaming_linebuffer_pixel_6;
    node_StreamingConv_109_streaming_linebuffer_pixel_6.run<628>(Quant_203_out0_bwch_stream[0], node_StreamingConv_109_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_109_window_stream_0_, " << node_StreamingConv_109_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_109_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_109_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_109_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_109_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        2048,  // OUT_CH
        512,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_109;
    node_StreamingConv_109.run<629>(node_StreamingConv_109_window_stream, node_StreamingConv_109_weights, node_StreamingConv_109_biases, Quant_204_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_stream_0_, " << Quant_204_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_stream_1_, " << Quant_204_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_stream_2_, " << Quant_204_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_stream_3_, " << Quant_204_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_stream_4_, " << Quant_204_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_stream_5_, " << Quant_204_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_stream_6_, " << Quant_204_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_109_node_StreamingAdd_110;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_109_node_StreamingAdd_110.run<630>(Quant_204_out0_stream, Quant_204_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_bwch_stream_0_, " << Quant_204_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_bwch_stream_1_, " << Quant_204_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_bwch_stream_2_, " << Quant_204_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_bwch_stream_3_, " << Quant_204_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_bwch_stream_4_, " << Quant_204_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_bwch_stream_5_, " << Quant_204_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_bwch_stream_6_, " << Quant_204_out0_bwch_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_109_node_StreamingAdd_110;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_109_node_StreamingAdd_110.run<631>(Quant_204_out0_bwch_stream, Quant_204_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_204_out0_bww_stream_0_, " << Quant_204_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 2>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_uint<8>, 2>,  // TInputWordB
        ap_uint<8>,  // TInputB
        std::array<ap_uint<8>, 2>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<1, ap_int<9>, ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingAdd_110;
    node_StreamingAdd_110.run<632>(Quant_204_out0_bww_stream, Quant_201_out0_stream, Quant_205_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_205_out0_stream_0_, " << Quant_205_out0_stream[0].size() << std::endl;
    #endif
    TensorDuplicator <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        2,  // CH_PAR
        1  // W_PAR
    > TensorDuplicator_15;
    TensorDuplicator_15.run<633>(Quant_205_out0_stream, Quant_206_out0_stream, Quant_207_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_206_out0_stream_0_, " << Quant_206_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_207_out0_stream_0_, " << Quant_207_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseChannels <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseChannels_TensorDuplicator_15_node_StreamingConv_112;
    BandwidthAdjustIncreaseChannels_TensorDuplicator_15_node_StreamingConv_112.run<634>(Quant_206_out0_stream, Quant_206_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_206_out0_bwch_stream_0_, " << Quant_206_out0_bwch_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        4,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_TensorDuplicator_15_node_StreamingConv_112;
    BandwidthAdjustIncreaseStreams_TensorDuplicator_15_node_StreamingConv_112.run<635>(Quant_206_out0_bwch_stream, Quant_206_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_206_out0_bww_stream_0_, " << Quant_206_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_206_out0_bww_stream_1_, " << Quant_206_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_206_out0_bww_stream_2_, " << Quant_206_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_206_out0_bww_stream_3_, " << Quant_206_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_206_out0_bww_stream_4_, " << Quant_206_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_206_out0_bww_stream_5_, " << Quant_206_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_206_out0_bww_stream_6_, " << Quant_206_out0_bww_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_112_streaming_linebuffer_pixel_0;
    node_StreamingConv_112_streaming_linebuffer_pixel_0.run<636>(Quant_206_out0_bww_stream[6], node_StreamingConv_112_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_112_window_stream_6_, " << node_StreamingConv_112_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_112_streaming_linebuffer_pixel_1;
    node_StreamingConv_112_streaming_linebuffer_pixel_1.run<637>(Quant_206_out0_bww_stream[5], node_StreamingConv_112_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_112_window_stream_5_, " << node_StreamingConv_112_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_112_streaming_linebuffer_pixel_2;
    node_StreamingConv_112_streaming_linebuffer_pixel_2.run<638>(Quant_206_out0_bww_stream[4], node_StreamingConv_112_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_112_window_stream_4_, " << node_StreamingConv_112_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_112_streaming_linebuffer_pixel_3;
    node_StreamingConv_112_streaming_linebuffer_pixel_3.run<639>(Quant_206_out0_bww_stream[3], node_StreamingConv_112_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_112_window_stream_3_, " << node_StreamingConv_112_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_112_streaming_linebuffer_pixel_4;
    node_StreamingConv_112_streaming_linebuffer_pixel_4.run<640>(Quant_206_out0_bww_stream[2], node_StreamingConv_112_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_112_window_stream_2_, " << node_StreamingConv_112_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_112_streaming_linebuffer_pixel_5;
    node_StreamingConv_112_streaming_linebuffer_pixel_5.run<641>(Quant_206_out0_bww_stream[1], node_StreamingConv_112_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_112_window_stream_1_, " << node_StreamingConv_112_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_112_streaming_linebuffer_pixel_6;
    node_StreamingConv_112_streaming_linebuffer_pixel_6.run<642>(Quant_206_out0_bww_stream[0], node_StreamingConv_112_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_112_window_stream_0_, " << node_StreamingConv_112_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_112_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_112_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_112_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_112_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<5, ap_int<33>, ap_uint<8>>,  // Quantizer
        512,  // OUT_CH
        2048,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_112;
    node_StreamingConv_112.run<643>(node_StreamingConv_112_window_stream, node_StreamingConv_112_weights, node_StreamingConv_112_biases, Quant_208_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_208_out0_stream_0_, " << Quant_208_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_208_out0_stream_1_, " << Quant_208_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_208_out0_stream_2_, " << Quant_208_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_208_out0_stream_3_, " << Quant_208_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_208_out0_stream_4_, " << Quant_208_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_208_out0_stream_5_, " << Quant_208_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_208_out0_stream_6_, " << Quant_208_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 2>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_112_node_StreamingConv_114;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_112_node_StreamingConv_114.run<644>(Quant_208_out0_stream, Quant_208_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_208_out0_bww_stream_0_, " << Quant_208_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_114_streaming_linebuffer_pixel_0;
    node_StreamingConv_114_streaming_linebuffer_pixel_0.run<645>(Quant_208_out0_bww_stream[0], node_StreamingConv_114_window_stream_prepad[8], node_StreamingConv_114_streaming_linebuffer_buffer_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_prepad_8_, " << node_StreamingConv_114_window_stream_prepad[8].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_streaming_linebuffer_buffer_stream_0_, " << node_StreamingConv_114_streaming_linebuffer_buffer_stream[0].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_114_streaming_linebuffer_pixel_1;
    node_StreamingConv_114_streaming_linebuffer_pixel_1.run<646>(node_StreamingConv_114_streaming_linebuffer_buffer_stream[0], node_StreamingConv_114_window_stream_prepad[7], node_StreamingConv_114_streaming_linebuffer_buffer_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_prepad_7_, " << node_StreamingConv_114_window_stream_prepad[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_streaming_linebuffer_buffer_stream_1_, " << node_StreamingConv_114_streaming_linebuffer_buffer_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_114_streaming_linebuffer_pixel_2;
    node_StreamingConv_114_streaming_linebuffer_pixel_2.run<647>(node_StreamingConv_114_streaming_linebuffer_buffer_stream[1], node_StreamingConv_114_window_stream_prepad[6], node_StreamingConv_114_streaming_linebuffer_buffer_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_prepad_6_, " << node_StreamingConv_114_window_stream_prepad[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_streaming_linebuffer_buffer_stream_2_, " << node_StreamingConv_114_streaming_linebuffer_buffer_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_114_streaming_linebuffer_pixel_3;
    node_StreamingConv_114_streaming_linebuffer_pixel_3.run<648>(node_StreamingConv_114_streaming_linebuffer_buffer_stream[2], node_StreamingConv_114_window_stream_prepad[5], node_StreamingConv_114_streaming_linebuffer_buffer_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_prepad_5_, " << node_StreamingConv_114_window_stream_prepad[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_streaming_linebuffer_buffer_stream_3_, " << node_StreamingConv_114_streaming_linebuffer_buffer_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_114_streaming_linebuffer_pixel_4;
    node_StreamingConv_114_streaming_linebuffer_pixel_4.run<649>(node_StreamingConv_114_streaming_linebuffer_buffer_stream[3], node_StreamingConv_114_window_stream_prepad[4], node_StreamingConv_114_streaming_linebuffer_buffer_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_prepad_4_, " << node_StreamingConv_114_window_stream_prepad[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_streaming_linebuffer_buffer_stream_4_, " << node_StreamingConv_114_streaming_linebuffer_buffer_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_114_streaming_linebuffer_pixel_5;
    node_StreamingConv_114_streaming_linebuffer_pixel_5.run<650>(node_StreamingConv_114_streaming_linebuffer_buffer_stream[4], node_StreamingConv_114_window_stream_prepad[3], node_StreamingConv_114_streaming_linebuffer_buffer_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_prepad_3_, " << node_StreamingConv_114_window_stream_prepad[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_streaming_linebuffer_buffer_stream_5_, " << node_StreamingConv_114_streaming_linebuffer_buffer_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_114_streaming_linebuffer_pixel_6;
    node_StreamingConv_114_streaming_linebuffer_pixel_6.run<651>(node_StreamingConv_114_streaming_linebuffer_buffer_stream[5], node_StreamingConv_114_window_stream_prepad[2], node_StreamingConv_114_streaming_linebuffer_buffer_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_prepad_2_, " << node_StreamingConv_114_window_stream_prepad[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_streaming_linebuffer_buffer_stream_6_, " << node_StreamingConv_114_streaming_linebuffer_buffer_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_114_streaming_linebuffer_pixel_7;
    node_StreamingConv_114_streaming_linebuffer_pixel_7.run<652>(node_StreamingConv_114_streaming_linebuffer_buffer_stream[6], node_StreamingConv_114_window_stream_prepad[1], node_StreamingConv_114_streaming_linebuffer_buffer_stream[7]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_prepad_1_, " << node_StreamingConv_114_window_stream_prepad[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_streaming_linebuffer_buffer_stream_7_, " << node_StreamingConv_114_streaming_linebuffer_buffer_stream[7].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_114_streaming_linebuffer_pixel_8;
    node_StreamingConv_114_streaming_linebuffer_pixel_8.run<653>(node_StreamingConv_114_streaming_linebuffer_buffer_stream[7], node_StreamingConv_114_window_stream_prepad[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_prepad_0_, " << node_StreamingConv_114_window_stream_prepad[0].size() << std::endl;
    #endif
    StreamingPad <
        std::array<ap_uint<8>, 2>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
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
        2  // CH_PAR
    > node_StreamingConv_114_streaming_linebuffer_pad;
    node_StreamingConv_114_streaming_linebuffer_pad.run<654>(node_StreamingConv_114_window_stream_prepad, node_StreamingConv_114_window_stream);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_0_, " << node_StreamingConv_114_window_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_1_, " << node_StreamingConv_114_window_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_2_, " << node_StreamingConv_114_window_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_3_, " << node_StreamingConv_114_window_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_4_, " << node_StreamingConv_114_window_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_5_, " << node_StreamingConv_114_window_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_6_, " << node_StreamingConv_114_window_stream[6].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_7_, " << node_StreamingConv_114_window_stream[7].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_114_window_stream_8_, " << node_StreamingConv_114_window_stream[8].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_114_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_114_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_114_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_114_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 16>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 8>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        ap_int<33>,  // TAcc
        ReLU<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_uint<8>>,  // Quantizer
        512,  // OUT_CH
        512,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        3,  // FH
        3,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        2,  // IN_CH_PAR
        8,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_114;
    node_StreamingConv_114.run<655>(node_StreamingConv_114_window_stream, node_StreamingConv_114_weights, node_StreamingConv_114_biases, Quant_209_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_stream_0_, " << Quant_209_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustIncreaseStreams <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 8>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // IN_W_PAR
        7,  // OUT_W_PAR
        8,  // IN_CH_PAR
        8  // OUT_CH_PAR
    > BandwidthAdjustIncreaseStreams_node_StreamingConv_114_node_StreamingConv_116;
    BandwidthAdjustIncreaseStreams_node_StreamingConv_114_node_StreamingConv_116.run<656>(Quant_209_out0_stream, Quant_209_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_bww_stream_0_, " << Quant_209_out0_bww_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_bww_stream_1_, " << Quant_209_out0_bww_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_bww_stream_2_, " << Quant_209_out0_bww_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_bww_stream_3_, " << Quant_209_out0_bww_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_bww_stream_4_, " << Quant_209_out0_bww_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_bww_stream_5_, " << Quant_209_out0_bww_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_bww_stream_6_, " << Quant_209_out0_bww_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 8>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 4>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        7,  // IN_W_PAR
        7,  // OUT_W_PAR
        8,  // IN_CH_PAR
        4  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_114_node_StreamingConv_116;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_114_node_StreamingConv_116.run<657>(Quant_209_out0_bww_stream, Quant_209_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_bwch_stream_0_, " << Quant_209_out0_bwch_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_bwch_stream_1_, " << Quant_209_out0_bwch_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_bwch_stream_2_, " << Quant_209_out0_bwch_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_bwch_stream_3_, " << Quant_209_out0_bwch_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_bwch_stream_4_, " << Quant_209_out0_bwch_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_bwch_stream_5_, " << Quant_209_out0_bwch_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_209_out0_bwch_stream_6_, " << Quant_209_out0_bwch_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        6,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_116_streaming_linebuffer_pixel_0;
    node_StreamingConv_116_streaming_linebuffer_pixel_0.run<658>(Quant_209_out0_bwch_stream[6], node_StreamingConv_116_window_stream[6]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_116_window_stream_6_, " << node_StreamingConv_116_window_stream[6].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        5,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_116_streaming_linebuffer_pixel_1;
    node_StreamingConv_116_streaming_linebuffer_pixel_1.run<659>(Quant_209_out0_bwch_stream[5], node_StreamingConv_116_window_stream[5]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_116_window_stream_5_, " << node_StreamingConv_116_window_stream[5].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        4,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_116_streaming_linebuffer_pixel_2;
    node_StreamingConv_116_streaming_linebuffer_pixel_2.run<660>(Quant_209_out0_bwch_stream[4], node_StreamingConv_116_window_stream[4]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_116_window_stream_4_, " << node_StreamingConv_116_window_stream[4].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        3,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_116_streaming_linebuffer_pixel_3;
    node_StreamingConv_116_streaming_linebuffer_pixel_3.run<661>(Quant_209_out0_bwch_stream[3], node_StreamingConv_116_window_stream[3]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_116_window_stream_3_, " << node_StreamingConv_116_window_stream[3].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        2,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_116_streaming_linebuffer_pixel_4;
    node_StreamingConv_116_streaming_linebuffer_pixel_4.run<662>(Quant_209_out0_bwch_stream[2], node_StreamingConv_116_window_stream[2]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_116_window_stream_2_, " << node_StreamingConv_116_window_stream[2].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        1,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_116_streaming_linebuffer_pixel_5;
    node_StreamingConv_116_streaming_linebuffer_pixel_5.run<663>(Quant_209_out0_bwch_stream[1], node_StreamingConv_116_window_stream[1]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_116_window_stream_1_, " << node_StreamingConv_116_window_stream[1].size() << std::endl;
    #endif
    StreamingWindowSelector <
        std::array<ap_uint<8>, 4>,  // TWord
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        512,  // IN_CH
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // DILATION_H
        1,  // DILATION_W
        0,  // PAD_T
        0,  // PAD_L
        0,  // PAD_B
        0,  // PAD_R
        0,  // POS_H
        0,  // POS_W
        7,  // W_PAR
        4  // CH_PAR
    > node_StreamingConv_116_streaming_linebuffer_pixel_6;
    node_StreamingConv_116_streaming_linebuffer_pixel_6.run<664>(Quant_209_out0_bwch_stream[0], node_StreamingConv_116_window_stream[0]);
    #ifndef __SYNTHESIS__
    std::cout << "node_StreamingConv_116_window_stream_0_, " << node_StreamingConv_116_window_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_116_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_116_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_116_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_116_biases dim=2 complete
    StreamingConv <
        std::array<ap_uint<8>, 4>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 8>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 2>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<8, ap_int<33>, ap_int<8>>,  // Quantizer
        2048,  // OUT_CH
        512,  // IN_CH
        7,  // OUT_HEIGHT
        7,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        4,  // IN_CH_PAR
        2,  // OUT_CH_PAR
        7  // W_PAR
    > node_StreamingConv_116;
    node_StreamingConv_116.run<665>(node_StreamingConv_116_window_stream, node_StreamingConv_116_weights, node_StreamingConv_116_biases, Quant_210_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_210_out0_stream_0_, " << Quant_210_out0_stream[0].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_210_out0_stream_1_, " << Quant_210_out0_stream[1].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_210_out0_stream_2_, " << Quant_210_out0_stream[2].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_210_out0_stream_3_, " << Quant_210_out0_stream[3].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_210_out0_stream_4_, " << Quant_210_out0_stream[4].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_210_out0_stream_5_, " << Quant_210_out0_stream[5].size() << std::endl;
    #endif
    #ifndef __SYNTHESIS__
    std::cout << "Quant_210_out0_stream_6_, " << Quant_210_out0_stream[6].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseStreams <
        std::array<ap_int<8>, 2>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        7,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseStreams_node_StreamingConv_116_node_StreamingAdd_117;
    BandwidthAdjustDecreaseStreams_node_StreamingConv_116_node_StreamingAdd_117.run<666>(Quant_210_out0_stream, Quant_210_out0_bww_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_210_out0_bww_stream_0_, " << Quant_210_out0_bww_stream[0].size() << std::endl;
    #endif
    StreamingAdd <
        std::array<ap_int<8>, 2>,  // TInputWordA
        ap_int<8>,  // TInputA
        std::array<ap_uint<8>, 2>,  // TInputWordB
        ap_uint<8>,  // TInputB
        std::array<ap_uint<8>, 2>,  // TOutputWord
        ap_uint<8>,  // TOutput
        ap_int<9>,  // TAcc
        ReLU<ap_int<9>>,  // Activation
        DequantQuantPo2<0, ap_int<9>, ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // W_PAR
        2  // CH_PAR
    > node_StreamingAdd_117;
    node_StreamingAdd_117.run<667>(Quant_210_out0_bww_stream, Quant_207_out0_stream, Quant_211_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_211_out0_stream_0_, " << Quant_211_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_uint<8>, 2>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_uint<8>, 1>,  // TOutputStruct
        ap_uint<8>,  // TOutput
        DequantQuantEqual<ap_uint<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        2,  // IN_CH_PAR
        1  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingAdd_117_node_StreamingGlobalAveragePool_119;
    BandwidthAdjustDecreaseChannels_node_StreamingAdd_117_node_StreamingGlobalAveragePool_119.run<668>(Quant_211_out0_stream, Quant_211_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_211_out0_bwch_stream_0_, " << Quant_211_out0_bwch_stream[0].size() << std::endl;
    #endif
    StreamingGlobalAveragePool <
        std::array<ap_uint<8>, 1>,  // TInputStruct
        ap_uint<8>,  // TInput
        std::array<ap_int<8>, 1>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_uint<14>,  // TAcc
        ap_uint<6>,  // TDiv
        DequantQuantPo2<0, ap_uint<14>, ap_int<8>>,  // Quantizer
        7,  // IN_HEIGHT
        7,  // IN_WIDTH
        2048,  // OUT_CH
        1  // OUT_CH_PAR
    > node_StreamingGlobalAveragePool_119;
    node_StreamingGlobalAveragePool_119.run<669>(Quant_211_out0_bwch_stream, Quant_212_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_212_out0_stream_0_, " << Quant_212_out0_stream[0].size() << std::endl;
    #endif
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_120_weights dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_120_weights dim=2 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_120_biases dim=3 complete
    #pragma HLS ARRAY_RESHAPE variable=node_StreamingConv_120_biases dim=2 complete
    StreamingConv <
        std::array<ap_int<8>, 1>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 4>,  // TWeightStruct
        ap_int<8>,  // TWeight
        std::array<ap_int<32>, 4>,  // TBiasStruct
        ap_int<32>,  // TBias
        std::array<ap_int<8>, 4>,  // TOutputStruct
        ap_int<8>,  // TOutput
        ap_int<33>,  // TAcc
        DequantQuantEqual<ap_int<33>>,  // Activation
        DequantQuantPo2<9, ap_int<33>, ap_int<8>>,  // Quantizer
        1000,  // OUT_CH
        2048,  // IN_CH
        1,  // OUT_HEIGHT
        1,  // OUT_WIDTH
        1,  // GROUP
        1,  // FH
        1,  // FW
        1,  // STRIDE_H
        1,  // STRIDE_W
        1,  // IN_CH_PAR
        4,  // OUT_CH_PAR
        1  // W_PAR
    > node_StreamingConv_120;
    node_StreamingConv_120.run<670>(Quant_212_out0_stream, node_StreamingConv_120_weights, node_StreamingConv_120_biases, Quant_213_out0_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_213_out0_stream_0_, " << Quant_213_out0_stream[0].size() << std::endl;
    #endif
    BandwidthAdjustDecreaseChannels <
        std::array<ap_int<8>, 4>,  // TInputStruct
        ap_int<8>,  // TInput
        std::array<ap_int<8>, 2>,  // TOutputStruct
        ap_int<8>,  // TOutput
        DequantQuantEqual<ap_int<8>>,  // Quantizer
        1,  // IN_HEIGHT
        1,  // IN_WIDTH
        1000,  // IN_CH
        1,  // IN_W_PAR
        1,  // OUT_W_PAR
        4,  // IN_CH_PAR
        2  // OUT_CH_PAR
    > BandwidthAdjustDecreaseChannels_node_StreamingConv_120_StreamToNHWC_0;
    BandwidthAdjustDecreaseChannels_node_StreamingConv_120_StreamToNHWC_0.run<671>(Quant_213_out0_stream, Quant_213_out0_bwch_stream);
    #ifndef __SYNTHESIS__
    std::cout << "Quant_213_out0_bwch_stream_0_, " << Quant_213_out0_bwch_stream[0].size() << std::endl;
    #endif
    s2mm<ap_int<8>, 2, 1, 500>(Quant_213_out0_bwch_stream, out_data);
}
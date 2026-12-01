/* sub_1411226a0 @ 0x1411226a0
 * 437 bytes, 28 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411226c4 sub_141122f80
 *   0x1411226d0 sub_141123260
 *   0x14112274c sub_141122a20
 *   0x141122795 sub_141122f80
 *   0x1411227d6 sub_141123260
 *   0x1411227fd (indirect)
 *   0x141122800 sub_141123240
 *   0x14112280c sub_141123260
 *   0x141122833 (indirect)
 *   0x141122835 sub_141123240
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f46110 "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp"
 *   0x141f46d30 "OODLE ERROR : Invalid chunk compressor in OodleLZ_GetAllChun..."
 *   0x141f46d80 "OODLE ERROR : LZ corruption : insufficient comp data in Oodl..."
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i32@rax sub_1411226a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411226a0 sub_1411226a0 (437 bytes)
// likely: the result (heuristic)
int32_t sub_1411226a0(void *a1, int64_t a2, int64_t a3)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10;
    uint32_t v2;
    int64_t v3, v4;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_141122f80(a1, a2, 0);
    v2 = v1;
    if ((uint32_t)v1 != -1) {
        if (a3 < 262145) {
            return v1;
        }
        if (a2 < 1) {
            return (uint64_t)v2;
        }
        do {
            shadow_3 = 0;
            v3 = a3 < 262144 ? a3 : 262144;
            v4 = sub_141122a20(a1, a2, 0, v3, &shadow_3, 0);
            if (v4 == a2 || shadow_3 != (uint64_t)v3) {
                return (uint64_t)v2;
            }
            if (v4 < 1 || v4 >= a2) {
                sub_141123260();
                v5 = *(uint64_u *)&g_142398538;
                if (v5 != 0) {
                    ((fn_t)v5)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 1829, "OODLE ERROR : LZ corruption : insufficient comp data in OodleLZ_GetAllChunksCompressor\n") /* likely */;
                }
                sub_141123240();
                return (uint64_t)v2;
            }
            a1 = a1 + v4;
            a2 = a2 - v4;
            if (a3 == v3) {
                return (uint64_t)v2;
            }
            v6 = sub_141122f80(a1, a2, 0);
            if ((uint32_t)v6 == -1) {
                sub_141123260();
                v7 = *(uint64_u *)&g_142398538;
                if (v7 == 0) {
                    sub_141123240();
                    return 0xffffffff;
                }
                v8 = 1847;
                ((fn_t)v7)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", v8, "OODLE ERROR : Invalid chunk compressor in OodleLZ_GetAllChunksCompressor\n") /* likely */;
                sub_141123240();
                return 0xffffffff;
            }
            if (v2 == (uint32_t)v6) goto continue_b16;
            if (((uint8_t)((uint32_t)0x3b00 >> ((uint8_t)v6 & 0x1f)) & 1) == 0 || ((uint8_t)((uint32_t)0x3b00 >> ((uint8_t)v2 & 0x1f)) & 1) == 0) {
                return 14;
            }
            v2 = 12;
        continue_b16:
            a3 = a3 - v3;
        } while (a2 > 0);
        return (uint64_t)v2;
    }
    sub_141123260();
    v9 = *(uint64_u *)&g_142398538;
    if (v9 != 0) {
        v10 = 1803;
        ((fn_t)v9)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", v10, "OODLE ERROR : Invalid chunk compressor in OodleLZ_GetAllChunksCompressor\n") /* likely */;
    }
    sub_141123240();
    return 0xffffffff;
}

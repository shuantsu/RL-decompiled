/* sub_14111ffa0 @ 0x14111ffa0
 * 194 bytes, 13 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111ffc0 sub_141123260
 *   0x14111fff0 sub_141123840
 *   0x141120002 sub_141123260
 *   0x141120022 sub_141123260
 *   0x141120049 (indirect)
 *   0x14112004b sub_141123240
 *   0x141120058 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * strings:
 *   0x141f46110 "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp"
 *   0x141f46250 "OODLE ERROR : OodleLZ_Decompress: first byte is zero; this i..."
 *   0x141f462c0 "OODLE ERROR : OodleLZ_Decompress: data is either corrupted, ..."
 *   0x141f46350 "OODLE ERROR : OodleLZ_Decompress: asked to decode legacy com..."
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: void sub_14111ffa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14111ffa0 sub_14111ffa0 (194 bytes)
// likely: that there is no result (heuristic)
void sub_14111ffa0(void *a1, int64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_28;

    if (a2 < 1 || *(uint8_t *)a1 != 0) {
        if (a2 >= 2) {
            if (sub_141123840(&local_28, a1) != 0 && (int32_t)local_28 <= 3) {
                sub_141123260();
                v1 = *(uint64_u *)&g_142398538;
                if (v1 == 0) {
                    sub_141123240();
                    return;
                }
                v2 = 626;
                v3 = (uint64_t)"OODLE ERROR : OodleLZ_Decompress: data is either corrupted, not a valid Oodle stream, or was compressed with an unsupported legacy compressor!\n";
                ((fn_t)v1)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", v2, v3) /* likely */;
                sub_141123240();
                return;
            }
        }
        sub_141123260();
        v4 = *(uint64_u *)&g_142398538;
        if (v4 != 0) {
            v5 = 632;
            v6 = (uint64_t)"OODLE ERROR : OodleLZ_Decompress: asked to decode legacy compressor; not supported!\n";
            ((fn_t)v4)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", v5, v6) /* likely */;
        }
    } else {
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 != 0) {
            v8 = 610;
            v9 = (uint64_t)"OODLE ERROR : OodleLZ_Decompress: first byte is zero; this is likely not valid compressed data!\n";
            ((fn_t)v7)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", v8, v9) /* likely */;
        }
    }
    sub_141123240();
    return;
}

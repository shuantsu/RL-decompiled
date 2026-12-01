/* sub_14116e700 @ 0x14116e700
 * 167 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116e713 sub_141123260
 *   0x14116e73b (indirect)
 *   0x14116e740 sub_141123240
 *   0x14116e795 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4a800 "OODLE ERROR : from_len too big !?\n"
 *   0x141f4a828 "v:\\devel\\projects\\oodle2\\core\\newlz_arrays.cpp"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_14116e700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14116e700 sub_14116e700 (167 bytes)
// likely: the result (heuristic)
int64_t sub_14116e700(void *a1, void *a2, void *a3, int64_t a4)
{
    int64_t v1;
    uint64_t v2;

    if (a4 < 262144) {
        v1 = a4 + 3;
        if (v1 <= (int64_t)((uint64_t)a2 - (uint64_t)a1)) {
            *(uint8_t *)(a1 + 2) = a4;
            *(uint8_t *)a1 = (uint8_t)((uint64_t)a4 >> 16);
            *(uint8_t *)(a1 + 1) = (uint8_t)((uint64_t)a4 >> 8);
            memcpy(a1 + 3, a3, a4) /* likely */;
            return v1;
        }
        return 0xffffffffffffffff;
    }
    sub_141123260();
    v2 = *(uint64_u *)&g_142398538;
    if (v2 != 0) {
        ((fn_t)v2)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays.cpp", 531, "OODLE ERROR : from_len too big !\?\n") /* likely */;
    }
    sub_141123240();
    return 0xffffffffffffffff;
}

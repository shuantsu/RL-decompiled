/* sub_141248ec0 @ 0x141248ec0
 * 150 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141248ed5 __chkstk
 *   0x141248ee6 sub_1411f2a60
 *   0x141248ef2 sub_1411f2a60
 *   0x141248f07 sub_1411f2a60
 *   0x141248f1d sub_1412444d0
 *   0x141248f38 sub_1412443a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141248ec0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rsi, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141248ec0 sub_141248ec0 (150 bytes)
// likely: the result (heuristic)
int32_t sub_141248ec0(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v5;
    uint32_t v3, v4;

    __chkstk();
    v1 = sub_1411f2a60(a2);
    v2 = sub_1411f2a60(a4);
    if (a3 == NULL || *(uint8_t *)a3 == 0) {
        v3 = 0;
    } else {
        v4 = (uint32_t)sub_1411f2a60(a3);
        if (v4 == 0) {
            return 0;
        }
        v3 = v4;
    }
    if ((uint32_t)v1 == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412444d0((uint32_t)v1, 0, 0) != 0) {
        return 1;
    }
    if ((uint32_t)v2 == 0) {
        return 0;
    }
    v5 = sub_1412443a0((uint32_t)v1, v3, (uint32_t)v2);
    return v5;
}

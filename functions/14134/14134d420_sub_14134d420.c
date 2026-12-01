/* sub_14134d420 @ 0x14134d420
 * 36 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134d425 __chkstk
 *   0x14134d431 sub_1412dc8a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14134d420(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14134d420 sub_14134d420 (36 bytes)
// likely: the result (heuristic)
int8_t sub_14134d420(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    bool v1;

    __chkstk();
    v1 = (uint32_t)sub_1412dc8a0(a1 + 80, a2, a3, a4) == 0;
    return v1;
}

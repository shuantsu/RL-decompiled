/* sub_14130c4a0 @ 0x14130c4a0
 * 37 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130c4a5 __chkstk
 *   0x14130c4b6 sub_141345130
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14130c4a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14130c4a0 sub_14130c4a0 (37 bytes)
// likely: the result (heuristic)
int32_t sub_14130c4a0(void *a1, void *a2, uint64_t a3)
{
    __chkstk();
    if (a3 != 0) {
        sub_141345130(a1 + 8, a2, a3);
    }
    return 1;
}

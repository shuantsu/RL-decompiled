/* sub_141328e50 @ 0x141328e50
 * 59 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141328e55 __chkstk
 *   0x141328e71 sub_14133c370
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141328e50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141328e50 sub_141328e50 (59 bytes)
// likely: the result (heuristic)
int32_t sub_141328e50(void *a1, void *a2)
{
    __chkstk();
    if (a1 != NULL) {
        if (a2 != NULL) {
            if ((uint32_t)sub_14133c370(a1 + 16, a2, *(uint64_u *)a1) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

/* sub_1411f9890 @ 0x1411f9890
 * 86 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f9897 __chkstk
 *   0x1411f98a9 sub_1411f2340
 *   0x1411f98b9 sub_14124bfa0
 *   0x1411f98c4 sub_1411f21a0
 * tail calls:
 *   sub_14124bfa0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411f9890(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f9890 sub_1411f9890 (86 bytes)
// likely: the result (heuristic)
int32_t sub_1411f9890(void *a1)
{
    __chkstk();
    if (a1 != NULL) {
        if ((uint32_t)sub_14124bfa0(sub_1411f2340(*(uint32_u *)a1), 2, a1) != 0) {
            return sub_14124bfa0(sub_1411f21a0(*(uint32_u *)a1), 2, a1);
        }
    }
    return 0;
}

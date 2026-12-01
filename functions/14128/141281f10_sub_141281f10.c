/* sub_141281f10 @ 0x141281f10
 * 69 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141281f17 __chkstk
 *   0x141281f2b sub_1411e1b30
 * tail calls:
 *   sub_14120d220
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f9d798 g_141f9d798 arg
 * interface:
 *   signature: i64@rax sub_141281f10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141281f10 sub_141281f10 (69 bytes)
// likely: the result (heuristic)
uint64_t sub_141281f10(void *a1, uint32_t a2)
{
    __chkstk();
    if (a2 != 0) {
        if ((uint32_t)sub_1411e1b30(64, 0) == 0) {
            return 0;
        }
    }
    return sub_14120d220(a1, 14, &g_141f9d798);
}

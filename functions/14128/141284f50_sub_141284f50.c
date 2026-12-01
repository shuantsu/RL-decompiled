/* sub_141284f50 @ 0x141284f50
 * 78 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141284f57 __chkstk
 *   0x141284f7a sub_141204350
 *   0x141284f8e sub_1412d1440
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141284f50(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141284f50 sub_141284f50 (78 bytes)
// likely: the result (heuristic)
int32_t sub_141284f50(uint64_t a1, uint32_t a2, uint64_t a3, void *a4)
{
    __chkstk();
    if (a2 != 6) {
        return 0xffffffff;
    }
    if ((int32_t)sub_141204350(a4, 8) > 0) {
        sub_1412d1440(a4);
        return 1;
    }
    return 0;
}

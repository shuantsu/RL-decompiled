/* sub_141259690 @ 0x141259690
 * 92 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125969b __chkstk
 *   0x1412596ab sub_1412041b0
 *   0x1412596dc sub_141258cc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141259690(i8 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141258cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x141259690 sub_141259690 (92 bytes)
// likely: that there is no result (heuristic)
void sub_141259690(uint8_t a1, int32_t a2)
{
    struct s_141258cc0_0 *v1;

    __chkstk();
    v1 = (struct s_141258cc0_0 *)sub_1412041b0(0);
    if (v1 != NULL) {
        sub_141258cc0(v1, a1, (int64_t)a2, 0, 0, 0, 0) /* likely */;
        return;
    }
    return;
}

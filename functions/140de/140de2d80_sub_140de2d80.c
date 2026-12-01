/* sub_140de2d80 @ 0x140de2d80
 * 73 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de2d90 iswpunct (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140de2d80(i16 a0@rcx, i16 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140de2d80 sub_140de2d80 (73 bytes)
// likely: the result (heuristic)
int32_t sub_140de2d80(uint16_t a1, uint16_t a2)
{
    if ((uint32_t)iswpunct() /* likely */ == 0 || a1 == 39) {
        if (a2 != 32 && a2 != 9) {
            return 0;
        }
    }
    return 1;
}

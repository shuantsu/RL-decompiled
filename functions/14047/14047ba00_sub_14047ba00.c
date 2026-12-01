/* sub_14047ba00 @ 0x14047ba00
 * 21 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047ba0b (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14047ba00(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i16 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14047ba00 sub_14047ba00 (21 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t sub_14047ba00(void *a1, uint64_t a2, uint64_t a3, uint16_t a4)
{
    VCALL(a1, 8)(a1, a2, a4) /* likely */;
    return 0;
}

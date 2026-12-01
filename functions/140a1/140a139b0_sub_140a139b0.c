/* sub_140a139b0 @ 0x140a139b0
 * 32 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a139bc (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140a139b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a139b0 sub_140a139b0 (32 bytes)
// likely: the result (heuristic)
int8_t sub_140a139b0(void *a1)
{
    bool v1;

    v1 = (uint32_t)VCALL(a1, 81)(a1, 4) /* likely */ == 0;
    return v1;
}

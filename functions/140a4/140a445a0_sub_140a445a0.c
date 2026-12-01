/* sub_140a445a0 @ 0x140a445a0
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a445aa (indirect)
 *   0x140a445b2 sub_140506bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140a445a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a445a0 sub_140a445a0 (30 bytes)
// likely: the result (heuristic)
int32_t sub_140a445a0(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 60)(a2) /* likely */;
    sub_140506bf0((uint32_t)v1);
    return 0;
}

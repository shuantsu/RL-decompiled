/* sub_140a5c780 @ 0x140a5c780
 * 38 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5c787 (indirect)
 *   0x140a5c796 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140a5c780(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a5c780 sub_140a5c780 (38 bytes)
// likely: the result (heuristic)
int8_t sub_140a5c780(void *a1)
{
    void *v1;
    bool v2;

    v1 = (void *)VCALL(a1, 0)(a1) /* likely */;
    v2 = (uint32_t)VCALL(v1, 21)(v1) /* likely */ == 0;
    return v2;
}

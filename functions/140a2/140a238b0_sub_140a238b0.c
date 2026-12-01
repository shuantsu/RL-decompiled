/* sub_140a238b0 @ 0x140a238b0
 * 35 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a238b7 (indirect)
 *   0x140a238c6 (indirect)
 * tail calls:
 *   sub_140506bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140a238b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a238b0 sub_140a238b0 (35 bytes)
// likely: the result (heuristic)
int32_t sub_140a238b0(void *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)VCALL(a1, 0)(a1) /* likely */;
    v2 = VCALL(v1, 60)(v1) /* likely */;
    return sub_140506bf0((uint32_t)v2);
}

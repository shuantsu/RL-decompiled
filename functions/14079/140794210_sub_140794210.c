/* sub_140794210 @ 0x140794210
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140794217 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c997a8 slot 20, class_141c998a8 slot 20
 * vtable slots:
 *   slot 20 of 0x141c997a8 vtable_141c997a8 [code]
 *   slot 20 of 0x141c998a8 vtable_141c998a8 [code]
 * interface:
 *   signature: i8@rax sub_140794210(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140794210 sub_140794210 (27 bytes)
// likely: the result (heuristic)
int8_t sub_140794210(void *a1)
{
    bool v1;

    v1 = (uint32_t)VCALL(a1, 19)(a1) /* likely */ == 0;
    return v1;
}

/* sub_140089ce0 @ 0x140089ce0
 * 30 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140089cf2 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ffff80 slot 6, class_142006fb0 slot 6, class_142007660 slot 6, class_1420076e0 slot 6
 * vtable slots:
 *   slot 6 of 0x141ffff80 vtable_141ffff80 [code]
 *   slot 6 of 0x142006fb0 vtable_142006fb0 [code]
 *   slot 6 of 0x142007660 vtable_142007660 [code]
 *   slot 6 of 0x1420076e0 vtable_1420076e0 [code]
 * interface:
 *   signature: i8@rax sub_140089ce0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140089ce0 sub_140089ce0 (30 bytes)
// likely: the result (heuristic)
int8_t sub_140089ce0(void *a1)
{
    uint8_t local_1;

    VCALL(a1, 9)(a1, &local_1, 1) /* likely */;
    return local_1;
}

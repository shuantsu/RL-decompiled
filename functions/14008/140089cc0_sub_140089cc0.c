/* sub_140089cc0 @ 0x140089cc0
 * 20 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140089cc7 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ffff80 slot 7, class_142006fb0 slot 7, class_142007660 slot 7, class_1420076e0 slot 7, class_142007a90 slot 7
 * vtable slots:
 *   slot 7 of 0x141ffff80 vtable_141ffff80 [code]
 *   slot 7 of 0x142006fb0 vtable_142006fb0 [code]
 *   slot 7 of 0x142007660 vtable_142007660 [code]
 *   slot 7 of 0x1420076e0 vtable_1420076e0 [code]
 *   slot 7 of 0x142007a90 vtable_142007a90 [code]
 * interface:
 *   signature: i8@rax sub_140089cc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140089cc0 sub_140089cc0 (20 bytes)
// likely: the result (heuristic)
int8_t sub_140089cc0(void *a1)
{
    uint8_t v1;

    v1 = (uint8_t)VCALL(a1, 6)(a1) /* likely */ & 1;
    return v1;
}

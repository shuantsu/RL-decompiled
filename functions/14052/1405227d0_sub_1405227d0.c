/* sub_1405227d0 @ 0x1405227d0
 * 17 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be1030 slot 48, class_141e3f268 slot 25, class_141e3f268 slot 38, class_141e3f268 slot 40, class_141e3f268 slot 54, class_141e3f268 slot 55, class_141e3f268 slot 56, class_141e3f268 slot 80
 * vtable slots:
 *   slot 48 of 0x141be1030 vtable_141be1030 [code]
 *   slot 25 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 38 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 40 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 54 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 55 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 56 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 80 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax sub_1405227d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405227d0 sub_1405227d0 (17 bytes)
// likely: the result (heuristic)
void *sub_1405227d0(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0;
    return a2;
}

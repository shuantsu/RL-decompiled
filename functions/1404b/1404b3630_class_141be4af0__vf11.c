/* class_141be4af0::vf11 @ 0x1404b3630
 * name: class_141be4af0::vf11 (vtable); C name class_141be4af0__vf11
 * 17 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be4af0 (slot 11, introduced; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 11 of 0x141b86e68 vtable_141b86e68 [code]
 *   slot 11 of 0x141bafe38 vtable_141bafe38 [code]
 *   slot 11 of 0x141be4af0 vtable_141be4af0 [code]
 * interface:
 *   signature: i64@rax class_141be4af0__vf11(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404b3630 class_141be4af0__vf11 (17 bytes)
// likely: the result (heuristic)
void *class_141be4af0__vf11(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xe0000400) | 0x400;
    return a2;
}

/* class_141b90b88::vf1 @ 0x140a5a5b0
 * name: class_141b90b88::vf1 (vtable); C name class_141b90b88__vf1
 * 14 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b90b88 (slot 1, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 1 of 0x141b90b88 vtable_141b90b88 [code]
 *   slot 1 of 0x141b93f48 vtable_141b93f48 [code]
 *   slot 1 of 0x141bff630 vtable_141bff630 [code]
 *   slot 1 of 0x141bff830 vtable_141bff830 [code]
 *   slot 1 of 0x141ef0b30 vtable_141ef0b30 [code]
 * interface:
 *   signature: i64@rax class_141b90b88__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b90b88::vf2 at 0x140a54af8, through class_141b90b88::vf1
 */
struct class_141b90b88; /* likely: a class, its layout is in types.h */

// 0x140a5a5b0 class_141b90b88__vf1 (14 bytes)
// likely: the result (heuristic)
void *class_141b90b88__vf1(struct class_141b90b88 *this, void *a2)
{
    *(uint128_u *)a2 = *(uint128_u *)((void *)this + 208);
    return a2;
}

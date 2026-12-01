/* sub_1405b96f0 @ 0x1405b96f0
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c13d48 slot 1, class_141c19050 slot 1, class_141c19850 slot 1, class_141ed8fa8 slot 1
 * vtable slots:
 *   slot 1 of 0x141c144f8 vtable_141c144f8 [code]
 *   slot 1 of 0x141c19800 vtable_141c19800 [code]
 *   slot 1 of 0x141c1a000 vtable_141c1a000 [code]
 *   slot 1 of 0x141ed9758 vtable_141ed9758 [code]
 * interface:
 *   signature: i64@rax sub_1405b96f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13cf8; /* likely: a class, its layout is in types.h */

// 0x1405b96f0 sub_1405b96f0 (8 bytes)
// likely: the result (heuristic)
void *sub_1405b96f0(struct class_141c13cf8 *this)
{
    return (void *)this - 912;
}

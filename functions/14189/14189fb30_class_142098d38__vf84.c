/* class_142098d38::vf84 @ 0x14189fb30
 * name: class_142098d38::vf84 (vtable); C name class_142098d38__vf84
 * 14 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142098d38 (slot 84, overrides sub_1402abc70) [likely]
 * vtable slots:
 *   slot 84 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: i64@rax class_142098d38__vf84(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098d38; /* likely: a class, its layout is in types.h */

// 0x14189fb30 class_142098d38__vf84 (14 bytes)
// likely: the result (heuristic)
void *class_142098d38__vf84(struct class_142098d38 *this, void *a2)
{
    *(uint128_u *)a2 = *(uint128_u *)((void *)this + 424);
    return a2;
}

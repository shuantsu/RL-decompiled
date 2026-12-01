/* class_142098d38::vf85 @ 0x14189fba0
 * name: class_142098d38::vf85 (vtable); C name class_142098d38__vf85
 * 25 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142098d38 (slot 85, overrides class_142093a48::vf85) [likely]
 * vtable slots:
 *   slot 85 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: i64@rax class_142098d38__vf85(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098d38; /* likely: a class, its layout is in types.h */

// 0x14189fba0 class_142098d38__vf85 (25 bytes)
// likely: the result (heuristic)
void *class_142098d38__vf85(struct class_142098d38 *this, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)((void *)this + 456);
    *(uint128_u *)a2 = *(uint128_u *)((void *)this + 440);
    *(uint128_u *)(a2 + 16) = v1;
    return a2;
}

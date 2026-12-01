/* class_142008a50::vf16 @ 0x140cc1650
 * name: class_142008a50::vf16 (vtable); C name class_142008a50__vf16
 * 29 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008a50 (slot 16, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 16 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 16 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: i64@rax class_142008a50__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140cc1650 class_142008a50__vf16 (29 bytes)
// likely: the result (heuristic)
void *class_142008a50__vf16(struct class_142008a50 *this, void *a2)
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    *(uint128_u *)a2 = *(uint128_u *)(v1 + 352);
    *(uint128_u *)(a2 + 16) = *(uint128_u *)(v1 + 368);
    return a2;
}

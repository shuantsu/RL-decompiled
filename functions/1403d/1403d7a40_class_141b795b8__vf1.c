/* class_141b795b8::vf1 @ 0x1403d7a40
 * name: class_141b795b8::vf1 (vtable); C name class_141b795b8__vf1
 * 15 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b795b8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141b795b8 vtable_141b795b8 [code]
 * interface:
 *   signature: v128@xmm0 class_141b795b8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b795b8; /* likely: a class, its layout is in types.h */

// 0x1403d7a40 class_141b795b8__vf1 (15 bytes)
// likely: the result (heuristic)
uint128_t class_141b795b8__vf1(struct class_141b795b8 *this, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)this;
    *(uint128_u *)a2 = v1;
    *(uint128_u *)(a2 + 16) = *(uint128_u *)((void *)this + 16);
    return v1;
}

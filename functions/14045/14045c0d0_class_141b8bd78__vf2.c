/* class_141b8bd78::vf2 @ 0x14045c0d0
 * name: class_141b8bd78::vf2 (vtable); C name class_141b8bd78__vf2
 * 32 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8bd78 (slot 2, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 2 of 0x141b8bd78 vtable_141b8bd78 [code]
 *   slot 2 of 0x141d5d838 vtable_141d5d838 [code]
 *   slot 2 of 0x141d5d890 vtable_141d5d890 [code]
 *   slot 2 of 0x141d5da40 vtable_141d5da40 [code]
 *   slot 2 of 0x141d5dbf0 vtable_141d5dbf0 [code]
 *   slot 2 of 0x141d5f440 vtable_141d5f440 [code]
 * interface:
 *   signature: v128@xmm0 class_141b8bd78__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8bd78; /* likely: a class, its layout is in types.h */

// 0x14045c0d0 class_141b8bd78__vf2 (32 bytes)
// likely: the result (heuristic)
uint128_t class_141b8bd78__vf2(struct class_141b8bd78 *this, void *a2)
{
    uint128_t v1;

    *(uint128_u *)((void *)this + 16) = *(uint128_u *)a2;
    *(uint128_u *)((void *)this + 32) = *(uint128_u *)(a2 + 16);
    v1 = *(uint128_u *)(a2 + 32);
    *(uint128_u *)((void *)this + 48) = v1;
    *(uint128_u *)((void *)this + 64) = *(uint128_u *)(a2 + 48);
    return v1;
}

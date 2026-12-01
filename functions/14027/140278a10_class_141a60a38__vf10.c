/* class_141a60a38::vf10 @ 0x140278a10
 * name: class_141a60a38::vf10 (vtable); C name class_141a60a38__vf10
 * 16 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a60a38 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141a60a38 vtable_141a60a38 [code]
 * interface:
 *   signature: v128@xmm0 class_141a60a38__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60a38; /* likely: a class, its layout is in types.h */

// 0x140278a10 class_141a60a38__vf10 (16 bytes)
// likely: the result (heuristic)
uint128_t class_141a60a38__vf10(struct class_141a60a38 *this, void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_u *)a2 = *(uint128_u *)((void *)this + 16);
    v1 = *(uint128_u *)((void *)this + 32);
    *(uint128_u *)a3 = v1;
    return v1;
}

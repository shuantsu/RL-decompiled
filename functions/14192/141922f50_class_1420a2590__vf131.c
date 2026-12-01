/* class_1420a2590::vf131 @ 0x141922f50
 * name: class_1420a2590::vf131 (vtable); C name class_1420a2590__vf131
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 131, introduced)
 * vtable slots:
 *   slot 131 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: v128@xmm0 class_1420a2590__vf131(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h */

// 0x141922f50 class_1420a2590__vf131 (11 bytes)
// likely: the result (heuristic)
uint128_t class_1420a2590__vf131(struct class_1420a2590 *this, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)this + 324) = v1;
    return v1;
}

/* class_141bd7200::vf3 @ 0x140500900
 * name: class_141bd7200::vf3 (vtable); C name class_141bd7200__vf3
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bd7200 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141bd7200 vtable_141bd7200 [code]
 * interface:
 *   signature: v128@xmm0 class_141bd7200__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd7200; /* likely: a class, its layout is in types.h */

// 0x140500900 class_141bd7200__vf3 (9 bytes)
// likely: the result (heuristic)
uint128_t class_141bd7200__vf3(struct class_141bd7200 *this, uint64_t a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_u *)((void *)this + 16);
    *(uint128_u *)a3 = v1;
    return v1;
}

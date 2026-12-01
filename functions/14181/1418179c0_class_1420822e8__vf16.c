/* class_1420822e8::vf16 @ 0x1418179c0
 * name: class_1420822e8::vf16 (vtable); C name class_1420822e8__vf16
 * 14 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420822e8 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: i64@rax class_1420822e8__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420822e8::vf1 at 0x141816c88, through class_1420822e8::vf16
 */
struct class_1420822e8; /* likely: a class, its layout is in types.h */

// 0x1418179c0 class_1420822e8__vf16 (14 bytes)
// likely: the result (heuristic)
void *class_1420822e8__vf16(struct class_1420822e8 *this, void *a2)
{
    *(uint128_u *)a2 = *(uint128_u *)((void *)this + 196);
    return a2;
}

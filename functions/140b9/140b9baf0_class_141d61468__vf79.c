/* class_141d61468::vf79 @ 0x140b9baf0
 * name: class_141d61468::vf79 (vtable); C name class_141d61468__vf79
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_14052bc40
 * tail calls:
 *   sub_14052bc40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d61468 (slot 79, overrides sub_14052bc40) [likely]
 * vtable slots:
 *   slot 79 of 0x141d61468 vtable_141d61468 [code]
 * interface:
 *   signature: v128@xmm0 class_141d61468__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d61468; /* likely: a class, its layout is in types.h */

// 0x140b9baf0 class_141d61468__vf79 (5 bytes)
// likely: the result (heuristic)
uint128_t class_141d61468__vf79(struct class_141d61468 *this, void *a2)
{
    return sub_14052bc40(this, a2);
}

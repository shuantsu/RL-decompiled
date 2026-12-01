/* class_141c80838::vf19 @ 0x14070f3b0
 * name: class_141c80838::vf19 (vtable); C name class_141c80838__vf19
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1400d4af0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c80838 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x141c80838 vtable_141c80838 [code]
 * interface:
 *   signature: v128@xmm0 class_141c80838__vf19(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c80838; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64 */

// 0x14070f3b0 class_141c80838__vf19 (12 bytes)
// likely: the result (heuristic)
uint128_t class_141c80838__vf19(struct class_141c80838 *this)
{
    return sub_1400d4af0(this->f0xd0_64);
}

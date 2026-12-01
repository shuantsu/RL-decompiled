/* class_141e45ac8::vf2_off240 @ 0x140dd4950
 * name: class_141e45ac8::vf2_off240 (vtable); C name class_141e45ac8__vf2_off240
 * 10 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e45ac8 (slot 2 of its table at +0xf0, overrides _purecall)
 * vtable slots:
 *   slot 2 of 0x141e45d60 vtable_141e45d60 [code]
 * interface:
 *   signature: i8@rax class_141e45ac8__vf2_off240(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140dd4950 class_141e45ac8__vf2_off240 (10 bytes)
// likely: the result (heuristic)
int8_t class_141e45ac8__vf2_off240(struct class_141c070c0 *this)
{
    return *(uint64_u *)((void *)this + 8) != 0;
}

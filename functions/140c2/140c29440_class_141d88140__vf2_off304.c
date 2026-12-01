/* class_141d88140::vf2_off304 @ 0x140c29440
 * name: class_141d88140::vf2_off304 (vtable); C name class_141d88140__vf2_off304
 * 26 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d88140 (slot 2 of its table at +0x130, overrides _purecall)
 * vtable slots:
 *   slot 2 of 0x141d883b0 vtable_141d883b0 [code]
 * interface:
 *   signature: i8@rax class_141d88140__vf2_off304(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140c29440 class_141d88140__vf2_off304 (26 bytes)
// likely: the result (heuristic)
int8_t class_141d88140__vf2_off304(struct class_141c070c0 *this)
{
    return (*(uint64_u *)((void *)this - 288) & 0x40200000000) == 0;
}

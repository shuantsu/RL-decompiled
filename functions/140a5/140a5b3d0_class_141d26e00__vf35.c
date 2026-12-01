/* class_141d26e00::vf35 @ 0x140a5b3d0
 * name: class_141d26e00::vf35 (vtable); C name class_141d26e00__vf35
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d26e00 (slot 35, overrides _purecall) [likely]
 * vtable slots:
 *   slot 35 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: i64@rax class_141d26e00__vf35(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d26e00::vf36 at 0x140a5b20c, through class_141d26e00::vf35 (vf35__purecall)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h */

// 0x140a5b3d0 class_141d26e00__vf35 (8 bytes)
// likely: the result (heuristic)
void *class_141d26e00__vf35(struct class_141d26e00 *this)
{
    return (void *)this + 0x5e90;
}

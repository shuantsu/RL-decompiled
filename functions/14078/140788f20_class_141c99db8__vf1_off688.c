/* class_141c99db8::vf1_off688 @ 0x140788f20
 * name: class_141c99db8::vf1_off688 (vtable); C name class_141c99db8__vf1_off688
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c99db8 (slot 1 of its table at +0x2b0, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141c9a4c0 vtable_141c9a4c0 [code]
 * interface:
 *   signature: i64@rax class_141c99db8__vf1_off688(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c99d28::vf2 at 0x14078a85d, through class_141c99d28::vf1 (vf1__purecall)
 */
struct class_141c99d28; /* likely: a class, its layout is in types.h */

// 0x140788f20 class_141c99db8__vf1_off688 (8 bytes)
// likely: the result (heuristic)
void *class_141c99db8__vf1_off688(struct class_141c99d28 *this)
{
    return (void *)this - 688;
}

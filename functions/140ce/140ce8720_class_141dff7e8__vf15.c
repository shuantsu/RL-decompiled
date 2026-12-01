/* class_141dff7e8::vf15 @ 0x140ce8720
 * name: class_141dff7e8::vf15 (vtable); C name class_141dff7e8__vf15
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140643a20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dff7e8 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x141dff7e8 vtable_141dff7e8 [code]
 * interface:
 *   signature: ? class_141dff7e8__vf15(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff7e8; /* likely: a class, its layout is in types.h; fields used here: f0x98_32 */

// 0x140ce8720 class_141dff7e8__vf15 (17 bytes)
uint64_t class_141dff7e8__vf15(struct class_141dff7e8 *this, uint32_t a2)
{
    this->f0x98_32 = a2;
    return sub_140643a20(a2, 0);
}

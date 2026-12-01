/* class_1420a2590::vf90 @ 0x141906b50
 * name: class_1420a2590::vf90 (vtable); C name class_1420a2590__vf90
 * 14 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 90, introduced)
 * vtable slots:
 *   slot 90 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i8@rax class_1420a2590__vf90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420a2590::vf132 at 0x141909da3, through class_1420a2590::vf90
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x88_32 */

// 0x141906b50 class_1420a2590__vf90 (14 bytes)
// likely: the result (heuristic)
int8_t class_1420a2590__vf90(struct class_1420a2590 *this)
{
    return 0.0f >= this->f0x88_f32;
}

/* class_141f21100::vf26 @ 0x141086460
 * name: class_141f21100::vf26 (vtable); C name class_141f21100__vf26
 * 19 bytes, 4 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f21100 (slot 26, overrides sub_140cef8b0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 26 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 26 of 0x141f21100 vtable_141f21100 [code]
 * interface:
 *   signature: i8@rax class_141f21100__vf26(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x7e_8 */

// 0x141086460 class_141f21100__vf26 (19 bytes)
// likely: the result (heuristic)
int8_t class_141f21100__vf26(struct class_141f21100 *this)
{
    if (this->f0x10_64 == 0 || (this->f0x7e_8 & 0x10) == 0) {
        return 0;
    }
    return 1;
}

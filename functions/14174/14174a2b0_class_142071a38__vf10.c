/* class_142071a38::vf10 @ 0x14174a2b0
 * name: class_142071a38::vf10 (vtable); C name class_142071a38__vf10
 * 24 bytes, 4 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142071a38 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142071a38 vtable_142071a38 [code]
 * interface:
 *   signature: i8@rax class_142071a38__vf10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071a38; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32, f0xfc_32 */

// 0x14174a2b0 class_142071a38__vf10 (24 bytes)
// likely: the result (heuristic)
int8_t class_142071a38__vf10(struct class_142071a38 *this)
{
    if (this->f0xf0_32 > 32 || this->f0xfc_32 > 32) {
        return 0;
    }
    return 1;
}

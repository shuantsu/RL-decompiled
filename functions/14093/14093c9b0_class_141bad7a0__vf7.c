/* class_141bad7a0::vf7 @ 0x14093c9b0
 * name: class_141bad7a0::vf7 (vtable); C name class_141bad7a0__vf7
 * 27 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bad7a0 (slot 7, overrides class_141bab118::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x141bad7a0 vtable_141bad7a0 [code]
 * interface:
 *   signature: i32@rax class_141bad7a0__vf7(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bad7a0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0xb0_32 */

// 0x14093c9b0 class_141bad7a0__vf7 (27 bytes)
// likely: the result (heuristic)
int32_t class_141bad7a0__vf7(struct class_141bad7a0 *this)
{
    if (this->f0xb0_32 != 0 || ((uint8_t)this->f0x38_32 & 3) != 1) {
        return 0;
    }
    return 1;
}

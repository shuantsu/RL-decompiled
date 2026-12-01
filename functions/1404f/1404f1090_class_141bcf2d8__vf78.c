/* class_141bcf2d8::vf78 @ 0x1404f1090
 * name: class_141bcf2d8::vf78 (vtable); C name class_141bcf2d8__vf78
 * 35 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bcf2d8 (slot 78, overrides sub_1404f1220) [likely]
 * vtable slots:
 *   slot 78 of 0x141bcf2d8 vtable_141bcf2d8 [code]
 * interface:
 *   signature: void class_141bcf2d8__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcf2d8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

// 0x1404f1090 class_141bcf2d8__vf78 (35 bytes)
// likely: that there is no result (heuristic)
void class_141bcf2d8__vf78(struct class_141bcf2d8 *this, uint64_t a2, uint64_t a3)
{
    if (this->f0xc8_64 == a2) {
        this->f0xc8_64 = a3;
        if (a3 == a2) {
            this->f0xc8_64 = a3;
        }
    }
    return;
}

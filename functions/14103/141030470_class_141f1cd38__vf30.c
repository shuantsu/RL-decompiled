/* class_141f1cd38::vf30 @ 0x141030470
 * name: class_141f1cd38::vf30 (vtable); C name class_141f1cd38__vf30
 * 34 bytes, 3 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cd38 (slot 30, overrides class_141f1d9b0::vf30) [likely]
 * vtable slots:
 *   slot 30 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: i32@rax class_141f1cd38__vf30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0xcc_16, f0xd8_8 */

// 0x141030470 class_141f1cd38__vf30 (34 bytes)
// likely: the result (heuristic)
int32_t class_141f1cd38__vf30(struct class_141f1cd38 *this)
{
    if (((uint32_t)this->f0xcc_16 & 0x11) == 1) {
        return ((uint32_t)(uint8_t)~this->f0xd8_8 >> 4) & 1;
    }
    return 0;
}

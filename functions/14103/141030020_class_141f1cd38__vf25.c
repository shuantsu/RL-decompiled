/* class_141f1cd38::vf25 @ 0x141030020
 * name: class_141f1cd38::vf25 (vtable); C name class_141f1cd38__vf25
 * 40 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141030031 sub_141067f40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cd38 (slot 25, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 25 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: i8@rax class_141f1cd38__vf25(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0xcc_8 */

// 0x141030020 class_141f1cd38__vf25 (40 bytes)
// likely: the result (heuristic)
int8_t class_141f1cd38__vf25(struct class_141f1cd38 *this)
{
    if ((this->f0xcc_8 & 2) != 0) {
        if ((uint8_t)sub_141067f40((void *)this + 64) != 0) {
            return 1;
        }
    }
    return 0;
}

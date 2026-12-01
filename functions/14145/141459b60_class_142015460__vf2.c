/* class_142015460::vf2 @ 0x141459b60
 * name: class_142015460::vf2 (vtable); C name class_142015460__vf2
 * 40 bytes, 5 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_142015460 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x142015460 vtable_142015460 [code]
 * interface:
 *   signature: i8@rax class_142015460__vf2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015460; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x20_32, f0x24_32 */

// 0x141459b60 class_142015460__vf2 (40 bytes)
// likely: the result (heuristic)
int8_t class_142015460__vf2(struct class_142015460 *this)
{
    if (!(this->f0x20_f32 > 20.0f)) {
        if (!(this->f0x24_f32 > 20.0f)) {
            return 0;
        }
    }
    if (this->f0x1c_32 == 0) {
        return 0;
    }
    return 1;
}

/* class_141c53698::vf79 @ 0x140655850
 * name: class_141c53698::vf79 (vtable); C name class_141c53698__vf79
 * 78 bytes, 8 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c53698 (slot 79, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 79 of 0x141c53698 vtable_141c53698 [code]
 * interface:
 *   signature: i32@rax class_141c53698__vf79(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c53698; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32 */

// 0x140655850 class_141c53698__vf79 (78 bytes)
// likely: the result (heuristic)
int32_t class_141c53698__vf79(struct class_141c53698 *this)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = this->f0x8c_f32;
    v2 = this->f0x80_f32;
    if (f32_unordered(v1, v2) || f32_lessgreater(v1, v2)) {
        return ((this->f0x98_32 & 2) | 4) >> 1;
    }
    v3 = this->f0x90_f32;
    v4 = this->f0x84_f32;
    if (!f32_unordered(v3, v4) && !f32_lessgreater(v3, v4)) {
        v5 = this->f0x94_f32;
        v6 = this->f0x88_f32;
        if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
            return 1;
        }
    }
    return ((this->f0x98_32 & 2) | 4) >> 1;
}

/* class_141c51ec8::vf79 @ 0x140655800
 * name: class_141c51ec8::vf79 (vtable); C name class_141c51ec8__vf79
 * 30 bytes, 4 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c51ec8 (slot 79, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 79 of 0x141c51ec8 vtable_141c51ec8 [code]
 * interface:
 *   signature: i32@rax class_141c51ec8__vf79(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c51ec8; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x84_32 */

// 0x140655800 class_141c51ec8__vf79 (30 bytes)
// likely: the result (heuristic)
int32_t class_141c51ec8__vf79(struct class_141c51ec8 *this)
{
    float v1, v2;

    v1 = this->f0x80_f32;
    v2 = this->f0x84_f32;
    if (!f32_unordered(v1, v2)) {
        if (!f32_lessgreater(v1, v2)) {
            return 1;
        }
    }
    return 2;
}

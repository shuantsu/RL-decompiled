/* class_1420a5800::vf9 @ 0x1419686d0
 * name: class_1420a5800::vf9 (vtable); C name class_1420a5800__vf9
 * 65 bytes, 6 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x14255c9e8 g_14255c9e8 read 4
 * class: class_1420a5800 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x1420a5800 vtable_1420a5800 [code]
 * interface:
 *   signature: v128@xmm0 class_1420a5800__vf9(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5800; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32 */

// 0x1419686d0 class_1420a5800__vf9 (65 bytes)
// likely: the result (heuristic)
uint128_t class_1420a5800__vf9(struct class_1420a5800 *this, float a2, float a3)
{
    float v1, v2;

    v1 = *(float_u *)&g_14255c9e8;
    if (a2 >= v1) {
        v2 = 3.4028235e38f;
    } else {
        v2 = a2 * a2;
    }
    this->f0xa4_f32 = v2;
    if (a3 >= v1) {
        this->f0xa8_32 = 0x7f7fffff;
        return 0x7f7fffff;
    }
    this->f0xa8_f32 = a3 * a3;
    return 0x7f7fffff;
}

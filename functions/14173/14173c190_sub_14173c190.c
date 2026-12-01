/* sub_14173c190 @ 0x14173c190
 * 62 bytes, 5 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_142070668 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14173c190(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070668; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x188_32 */

// 0x14173c190 sub_14173c190 (62 bytes)
// likely: the result (heuristic)
int8_t sub_14173c190(struct class_142070668 *this)
{
    void *v1, *v2;
    float v3, v4;

    v1 = (void *)this->f0x180_64;
    v2 = v1 + (uint64_t)this->f0x188_32 * 24;
    if (v1 != v2) {
        v3 = 1.0f;
        do {
            v4 = v3 * *(float_u *)(v1 + 16);
            v1 = v1 + 24;
            v3 = v4;
        } while (v1 != v2);
        if (!f32_lessgreater(v4, 0.0f)) {
            return 1;
        }
    }
    return 0;
}

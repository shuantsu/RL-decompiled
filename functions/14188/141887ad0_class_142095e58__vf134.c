/* class_142095e58::vf134 @ 0x141887ad0
 * name: class_142095e58::vf134 (vtable); C name class_142095e58__vf134
 * 279 bytes, 18 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * class: class_142095e58 (slot 134, introduced)
 * vtable slots:
 *   slot 134 of 0x142095e58 vtable_142095e58 [code]
 * interface:
 *   signature: void class_142095e58__vf134(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142095e58; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32, f0x1dc_32, f0x1e0_32, f0x1e4_32 */

struct s_141887ad0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141887ad0_1) == 24, "");

// 0x141887ad0 class_142095e58__vf134 (279 bytes)
// likely: that there is no result (heuristic)
void class_142095e58__vf134(struct class_142095e58 *this, struct s_141887ad0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = this->f0x1d8_32 & 0x7fffffff;
    v2 = this->f0x1dc_32 & 0x7fffffff;
    v3 = this->f0x1e0_32 & 0x7fffffff;
    if (v1 != 0x3f800000) {
        if (v1 != 0) {
            v4 = 0xc9742400;
            v5 = 0xc9742400;
            v6 = 0xc9742400;
            v7 = 0x49742400;
            v8 = 0x49742400;
            v9 = 0x49742400;
        } else if (v2 != 0x3f800000) {
            if (v2 != 0 || v3 != 0x3f800000) {
                v4 = 0xc9742400;
                v5 = 0xc9742400;
                v6 = 0xc9742400;
                v7 = 0x49742400;
                v8 = 0x49742400;
                v9 = 0x49742400;
            } else if (0.0f >= this->f0x1e0_f32) {
                v4 = this->f0x1e4_32;
                v5 = 0xc9742400;
                v6 = 0xc9742400;
                v7 = 0x49742400;
                v8 = 0x49742400;
                v9 = 0x49742400;
            } else {
                v4 = 0xc9742400;
                v5 = 0xc9742400;
                v6 = 0xc9742400;
                v7 = 0x49742400;
                v8 = 0x49742400;
                v9 = this->f0x1e4_32 ^ 0x80000000;
            }
        } else if (v3 != 0) {
            v4 = 0xc9742400;
            v5 = 0xc9742400;
            v6 = 0xc9742400;
            v7 = 0x49742400;
            v8 = 0x49742400;
            v9 = 0x49742400;
        } else if (0.0f >= this->f0x1dc_f32) {
            v4 = 0xc9742400;
            v5 = 0xc9742400;
            v6 = this->f0x1e4_32;
            v7 = 0x49742400;
            v8 = 0x49742400;
            v9 = 0x49742400;
        } else {
            v4 = 0xc9742400;
            v5 = 0xc9742400;
            v6 = 0xc9742400;
            v7 = 0x49742400;
            v8 = this->f0x1e4_32 ^ 0x80000000;
            v9 = 0x49742400;
        }
    } else if (v2 != 0 || v3 != 0) {
        v4 = 0xc9742400;
        v5 = 0xc9742400;
        v6 = 0xc9742400;
        v7 = 0x49742400;
        v8 = 0x49742400;
        v9 = 0x49742400;
    } else if (0.0f >= this->f0x1d8_f32) {
        v4 = 0xc9742400;
        v5 = this->f0x1e4_32;
        v6 = 0xc9742400;
        v7 = 0x49742400;
        v8 = 0x49742400;
        v9 = 0x49742400;
    } else {
        v4 = 0xc9742400;
        v5 = 0xc9742400;
        v6 = 0xc9742400;
        v7 = this->f0x1e4_32 ^ 0x80000000;
        v8 = 0x49742400;
        v9 = 0x49742400;
    }
    a2->f0x8_32 = v4;
    a2->f0x0_32 = v5;
    a2->f0x4_32 = v6;
    a2->f0xc_32 = v7;
    a2->f0x10_32 = v8;
    a2->f0x14_32 = v9;
    return;
}

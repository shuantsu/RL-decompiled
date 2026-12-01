/* class_141c35118::vf128 @ 0x1405fe750
 * name: class_141c35118::vf128 (vtable); C name class_141c35118__vf128
 * 141 bytes, 10 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141c35118 (slot 128, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 128 of 0x141c35118 vtable_141c35118 [code]
 *   slot 128 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 128 of 0x141c36510 vtable_141c36510 [code]
 *   slot 128 of 0x141e9ba48 vtable_141e9ba48 [code]
 * interface:
 *   signature: f32@xmm0 class_141c35118__vf128(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c35d38::vf92 at 0x140603693, through class_141c35d38::vf128
 * virtual caller (likely): class_141c36510::vf92 at 0x1406037b1, through class_141c36510::vf128
 * virtual caller (likely): class_141e9ba48::vf92 at 0x140f5e82f, through class_141e9ba48::vf128
 */
struct class_141c35118; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64, f0x148_32, f0x14c_32, f0x150_32, f0x154_8 */

struct s_1405fe750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1276];
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe750_32) == 1280, "");

struct s_1405fe750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe750_33) == 52, "");

// 0x1405fe750 class_141c35118__vf128 (141 bytes)
// likely: the result (heuristic)
float class_141c35118__vf128(struct class_141c35118 *this, float a2, float a3)
{
    float v1, v3;
    uint8_t v2;

    if (!(0.0f > a2)) {
        v1 = f32_min_x86(a2, 1.0f);
    } else {
        v1 = 0.0f;
    }
    v2 = this->f0x154_8 & 1;
    this->f0x14c_f32 = v1;
    if (v2 != 0) {
        if ((*(uint32_u *)(this->f0x88_64 + 1276) & 0x1000) == 0 && *(uint32_u *)&g_1423b8e00 == 0) {
            v3 = 0.0f;
            goto L_b8;
        }
    }
    if (!(0.0f >= a3)) {
        this->f0x150_f32 = a3;
        return 0.0f;
    }
    v3 = a3;
L_b8:
    this->f0x148_f32 = v1;
    *(float_u *)(this->f0x130_64 + 16) = 1.0f - v1;
    *(uint32_u *)(this->f0x130_64 + 48) = this->f0x148_32;
    this->f0x150_f32 = v3;
    return 0.0f;
}

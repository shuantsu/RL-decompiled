/* class_141b8bd78::vf7 @ 0x14045bf60
 * name: class_141b8bd78::vf7 (vtable); C name class_141b8bd78__vf7
 * 167 bytes, 6 blocks, 43 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141b8bd78 (slot 7, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 7 of 0x141b8bd78 vtable_141b8bd78 [code]
 *   slot 7 of 0x141d5d838 vtable_141d5d838 [code]
 *   slot 7 of 0x141d5d890 vtable_141d5d890 [code]
 *   slot 7 of 0x141d5da40 vtable_141d5da40 [code]
 *   slot 7 of 0x141d5dbf0 vtable_141d5dbf0 [code]
 *   slot 7 of 0x141d5f440 vtable_141d5f440 [code]
 * interface:
 *   signature: i32@rax class_141b8bd78__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14045bf60_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045bf60_1) == 12, "");

struct class_141b8bd78; /* likely: a class, its layout is in types.h; fields used here: f0x7c_64, f0x84_32 */

// 0x14045bf60 class_141b8bd78__vf7 (167 bytes)
// likely: the result (heuristic)
int32_t class_141b8bd78__vf7(struct class_141b8bd78 *this, struct s_14045bf60_1 *a2)
{
    float v1, v2, v3, v4, v6, v7;
    uint32_t v5;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = v2 * v2 + v1 * v1 + v3 * v3;
    if (!f32_unordered(v4, 1.0f) && !f32_lessgreater(v4, 1.0f)) {
        v5 = a2->f0x8_32;
        this->f0x7c_64 = a2->f0x0_64;
        this->f0x84_32 = v5;
        return v5;
    }
    if (!(1e-8f > v4)) {
        v6 = 1.0f / f32_sqrt(v4);
        v7 = v6 * v3;
        this->f0x7c_64 = v_shuffle32x4(insert128(0x3f800000, as_u32(v6 * v1), 0, 32), insert128(0x3f800000, as_u32(v6 * v2), 0, 32), 0, 4, 1, 5);
        this->f0x84_f32 = v7;
        return as_u32(v7);
    }
    this->f0x7c_64 = 0;
    this->f0x84_32 = 0;
    return 0;
}

/* class_141be4ae0::vf0 @ 0x14053c200
 * name: class_141be4ae0::vf0 (vtable); C name class_141be4ae0__vf0
 * 621 bytes, 27 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 7 loads from read-only memory folded
 * globals:
 *   0x1422c2060 g_1422c2060 read 4
 * class: class_141be4ae0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141be4ae0 vtable_141be4ae0 [code]
 * interface:
 *   signature: i64@rax class_141be4ae0__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053c200_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c200_1) == 36, "");

struct s_14053c200_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14053c200_2) == 12, "");

struct class_141be4ae0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32 */

// 0x14053c200 class_141be4ae0__vf0 (621 bytes)
// likely: the result (heuristic)
struct s_14053c200_1 *class_141be4ae0__vf0(struct class_141be4ae0 *this, struct s_14053c200_1 *a2, struct s_14053c200_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v9, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v8;
    bool v10, v12;
    double v11, v13;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0;
    v1 = a3->f0x0_f32;
    v2 = a3->f0x4_f32;
    v3 = a3->f0x8_f32;
    v4 = v2 * v2 + v1 * v1 + v3 * v3;
    if (f32_unordered(v4, 1.0f) || f32_lessgreater(v4, 1.0f)) {
        if (!(1e-8f > v4)) {
            v5 = 1.0f / f32_sqrt(v4);
            v6 = v5 * v2;
            v7 = v5 * v1;
        } else {
            v6 = 0.0f;
            v7 = 0.0f;
        }
    } else {
        v8 = a3->f0x0_64;
        v6 = as_f32((uint32_t)(v8 >> 32));
        v7 = as_f32((uint32_t)v8);
    }
    v9 = *(float_u *)&g_1422c2060;
    v10 = f32_unordered(v9, 0.0f);
    if (v10 || f32_lessgreater(v9, 0.0f)) {
        v11 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v9)));
    } else {
        v11 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v9)));
    }
    v12 = !f32_lessgreater(v9, 0.0f);
    v13 = v11 * 0.5;
    if (v10 || !v12) {
        v14 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(((double)v6 + v13) / v11)));
        v6 = (float)((int32_t)f32_to_i32_nearest(v14 + v14 - 0.5f) >> 1) * v9;
    }
    if (v10 || !v12) {
        v15 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(((double)v7 + v13) / v11)));
        v7 = (float)((int32_t)f32_to_i32_nearest(v15 + v15 - 0.5f) >> 1) * v9;
    }
    v16 = v7 * v7 + v6 * v6;
    if (f32_unordered(v16, 1.0f) || f32_lessgreater(v16, 1.0f)) {
        if (!(1e-8f > v16)) {
            v17 = 1.0f / f32_sqrt(v16);
            v7 = v17 * v7;
            v6 = v17 * v6;
        } else {
            v7 = 0.0f;
            v6 = 0.0f;
        }
    }
    if (!(v3 > 0.0f)) {
        v18 = this->f0x18_f32;
    } else {
        v18 = this->f0x8_f32 + this->f0x18_f32;
    }
    v19 = this->f0xc_f32;
    v20 = this->f0x14_f32;
    v21 = v19 * v7 + this->f0x10_f32;
    a2->f0x8_f32 = v18;
    a2->f0x0_f32 = v21;
    a2->f0x4_f32 = v19 * v6 + v20;
    return a2;
}

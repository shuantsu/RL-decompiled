/* sub_140820630 @ 0x140820630
 * 435 bytes, 15 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408206bb sub_140386ae0
 *   0x1408206db acosf (import)
 *   0x14082070c sqrt (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140820630(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140820630_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140820630_3) == 12, "");

struct s_140820630_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140820630_1) == 12, "");

struct s_140820630_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140820630_2) == 12, "");

// 0x140820630 sub_140820630 (435 bytes)
// likely: the result (heuristic)
struct s_140820630_1 *sub_140820630(uint64_t a1, struct s_140820630_1 *a2, struct s_140820630_2 *a3, struct s_140820630_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    float v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t v6, v9;
    double v10;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = a4->f0x0_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    v2 = a3->f0x0_32;
    if (v2 == v1 && a3->f0x4_32 == a4->f0x4_32 && a3->f0x8_32 == a4->f0x8_32) {
        return a2;
    }
    local_64 = a4->f0x4_32 - a3->f0x4_32;
    v3 = a4->f0x8_32 - a3->f0x8_32;
    v4 = 1.0f / as_f32(a5);
    local_68 = v1 - v2;
    local_60 = v3;
    sub_140386ae0(&local_68, &local_58);
    v5 = as_f32(local_4c);
    if (-1.0f > v5) {
        v6 = 0xbf800000;
    } else {
        v6 = (uint128_t)as_u32(f32_min_x86(v5, 1.0f));
    }
    v7 = as_f32((uint32_t)acosf(v6) /* likely */);
    v8 = v7 + v7;
    v9 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(f32_max_x86(1.0f - v5 * v5, 0.0f)), 0, 32));
    if (0.0 > as_f64((uint64_t)v9)) {
        v10 = as_f64((uint64_t)sqrt(v9, 0.0) /* likely */);
    } else {
        v10 = as_f64((uint64_t)v_fsqrt64x2(v9));
    }
    v11 = (float)v10;
    if (!(v11 >= 0.0001f)) {
        v12 = 1.0f;
        v13 = 0.0f;
        v14 = 0.0f;
    } else {
        v15 = as_f32(local_58) / v11;
        v16 = as_f32(local_54) / v11;
        v17 = as_f32(local_50) / v11;
        v18 = v16 * v16 + v15 * v15 + v17 * v17;
        if (!(v18 > 1e-8f)) {
            v12 = 1.0f;
            v13 = 0.0f;
            v14 = 0.0f;
        } else {
            v19 = 1.0f / f32_sqrt(v18);
            v12 = v19 * v15;
            v13 = v19 * v16;
            v14 = v19 * v17;
        }
    }
    a2->f0x0_f32 = v8 * v12 * v4;
    a2->f0x4_f32 = v8 * v13 * v4;
    a2->f0x8_f32 = v8 * v14 * v4;
    return a2;
}

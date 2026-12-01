/* sub_14036c200 @ 0x14036c200
 * 410 bytes, 12 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14036c200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036c200_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c200_3) == 12, "");

struct s_14036c200_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c200_1) == 12, "");

struct s_14036c200_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c200_2) == 12, "");

struct s_14036c200_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c200_0) == 16, "");

// 0x14036c200 sub_14036c200 (410 bytes)
// likely: the result (heuristic)
struct s_14036c200_0 *sub_14036c200(struct s_14036c200_0 *a1, struct s_14036c200_1 *a2, struct s_14036c200_2 *a3, struct s_14036c200_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14;
    bool v12;

    v1 = a4->f0x8_f32 - a2->f0x8_f32;
    v2 = a3->f0x4_f32 - a2->f0x4_f32;
    v3 = a3->f0x8_f32 - a2->f0x8_f32;
    v4 = a4->f0x4_f32 - a2->f0x4_f32;
    v5 = a2->f0x0_f32;
    v6 = a4->f0x0_f32 - v5;
    v7 = a3->f0x0_f32 - v5;
    v8 = v1 * v2 - v4 * v3;
    v9 = v4 * v7 - v6 * v2;
    v10 = v6 * v3 - v1 * v7;
    v11 = v10 * v10 + v8 * v8 + v9 * v9;
    v12 = f32_unordered(v11, 1.0f);
    if (v12 || f32_lessgreater(v11, 1.0f)) {
        if (!(1e-8f > v11)) {
            v13 = 1.0f / f32_sqrt(v11);
            a1->f0x0_f32 = v13 * v8;
            a1->f0x4_f32 = v13 * v10;
            a1->f0x8_f32 = v13 * v9;
        } else {
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 0;
        }
    } else {
        a1->f0x0_64 = ((uint64_t)as_u32(v10) << 32) | as_u32(v8);
        a1->f0x8_f32 = v9;
    }
    if (v12 || f32_lessgreater(v11, 1.0f)) {
        if (!(1e-8f > v11)) {
            v14 = 1.0f / f32_sqrt(v11);
            v10 = v14 * v10;
            v9 = v14 * v9;
            v8 = v14 * v8;
        } else {
            v10 = 0.0f;
            v9 = 0.0f;
            v8 = 0.0f;
        }
    }
    a1->f0xc_f32 = v5 * v8 + v10 * a2->f0x4_f32 + v9 * a2->f0x8_f32;
    return a1;
}

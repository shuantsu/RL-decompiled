/* sub_1417f3b40 @ 0x1417f3b40
 * 598 bytes, 11 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417f3b40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417f3b40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417f3b40_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3b40_0) == 28, "");

struct s_1417f3b40_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3b40_1) == 60, "");

// 0x1417f3b40 sub_1417f3b40 (598 bytes)
// likely: the result (heuristic)
int32_t sub_1417f3b40(struct s_1417f3b40_0 *a1, struct s_1417f3b40_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v7;

    v1 = a1->f0x14_f32 + a1->f0x8_f32;
    v2 = (a1->f0x10_f32 + a1->f0x4_f32) * 0.5f;
    a2->f0x0_f32 = (a1->f0xc_f32 + a1->f0x0_f32) * 0.5f;
    a2->f0x4_f32 = v2;
    a2->f0x8_f32 = v1 * 0.5f;
    v3 = a1->f0x0_f32 - a1->f0xc_f32;
    v4 = a1->f0x8_f32 - a1->f0x14_f32;
    v5 = a1->f0x4_f32 - a1->f0x10_f32;
    v6 = f32_sqrt(v5 * v5 + v3 * v3 + v4 * v4);
    a2->f0xc_f32 = v6 * 0.5f + a1->f0x18_f32;
    a2->f0x10_32 = a1->f0x18_32;
    v7 = a1->f0x18_32;
    a2->f0x14_32 = v7;
    if (!f32_lessgreater(v6, 0.0f)) {
        a2->f0x18_64 = 0x3f800000;
        a2->f0x20_64 = 0;
        a2->f0x30_64 = 0;
        a2->f0x28_64 = 0x3f800000;
        a2->f0x38_32 = 0x3f800000;
        return 0;
    }
    v8 = a1->f0x10_f32 - a1->f0x4_f32;
    v9 = a1->f0xc_f32 - a1->f0x0_f32;
    v10 = a1->f0x14_f32 - a1->f0x8_f32;
    v11 = f32_sqrt(v8 * v8 + v9 * v9 + v10 * v10);
    if (!f32_lessgreater(v11, 0.0f)) {
        v12 = v10;
    } else {
        v13 = 1.0f / v11;
        v8 = v8 * v13;
        v9 = v9 * v13;
        v12 = v10 * v13;
    }
    if (!(v8 > 0.9999f)) {
        v14 = v8 * 0.0f;
        v15 = v12 - v14;
        v16 = v9 * 0.0f - v12 * 0.0f;
        v17 = v14 - v9;
    } else {
        v15 = 1.0f;
        v16 = 0.0f;
        v17 = 0.0f;
    }
    v18 = f32_sqrt(v16 * v16 + v15 * v15 + v17 * v17);
    if (f32_lessgreater(v18, 0.0f)) {
        v19 = 1.0f / v18;
        v16 = v16 * v19;
        v15 = v15 * v19;
        v17 = v17 * v19;
    }
    a2->f0x18_f32 = v9;
    a2->f0x30_f32 = v12;
    a2->f0x24_f32 = v8;
    a2->f0x1c_f32 = v15;
    a2->f0x28_f32 = v16;
    a2->f0x34_f32 = v17;
    a2->f0x20_f32 = v17 * v8 - v16 * v12;
    a2->f0x2c_f32 = v15 * v12 - v17 * v9;
    a2->f0x38_f32 = v16 * v9 - v15 * v8;
    return v7;
}

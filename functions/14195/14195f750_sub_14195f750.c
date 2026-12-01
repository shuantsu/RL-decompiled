/* sub_14195f750 @ 0x14195f750
 * 484 bytes, 11 blocks, 116 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14195f750(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14195f050_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14195f750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f750_0) == 108, "");

struct s_14195f750_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[28];
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint64_t f0x54_64;
            uint8_t _pad1_0x5c[4];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f750_1) == 172, "");

// 0x14195f750 sub_14195f750 (484 bytes)
// likely: the result (heuristic)
float sub_14195f750(struct s_14195f750_0 *a1, struct s_14195f750_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33;
    uint32_t v29;

    v1 = a1->f0x68_f32;
    v2 = v1 * a2->f0x3c_f32 + a2->f0x54_f32;
    v3 = v1 * a2->f0x40_f32 + a2->f0x58_f32;
    a2->f0x50_f32 = v1 * a2->f0x38_f32 + a2->f0x50_f32;
    a2->f0x54_f32 = v2;
    a2->f0x58_f32 = v3;
    v4 = a1->f0x68_f32;
    v5 = v4 * a2->f0x4c_f32 + a2->f0x64_f32;
    v6 = v4 * a2->f0x48_f32 + a2->f0x60_f32;
    a2->f0x5c_f32 = v4 * a2->f0x44_f32 + a2->f0x5c_f32;
    a2->f0x64_f32 = v5;
    a2->f0x60_f32 = v6;
    v7 = a1->f0x68_f32;
    v8 = v7 * a2->f0xa0_f32;
    v9 = v7 * a2->f0x9c_f32;
    if (v9 >= 1.0f) {
        a2->f0x54_64 = 0;
        a2->f0x50_32 = 0;
    } else {
        v10 = 1.0f - v9;
        v11 = v10 * a2->f0x54_f32;
        v12 = v10 * a2->f0x58_f32;
        a2->f0x50_f32 = v10 * a2->f0x50_f32;
        a2->f0x54_f32 = v11;
        a2->f0x58_f32 = v12;
    }
    if (v8 >= 1.0f) {
        a2->f0x60_64 = 0;
        a2->f0x5c_32 = 0;
    } else {
        v13 = 1.0f - v8;
        v14 = v13 * a2->f0x60_f32;
        v15 = v13 * a2->f0x64_f32;
        a2->f0x5c_f32 = v13 * a2->f0x5c_f32;
        a2->f0x60_f32 = v14;
        a2->f0x64_f32 = v15;
    }
    v16 = a2->f0x54_f32;
    v17 = a2->f0x50_f32;
    v18 = a2->f0x58_f32;
    v19 = a2->f0xa4_f32;
    v20 = v17 * v17 + v16 * v16 + v18 * v18;
    if (v20 > v19) {
        v21 = f32_sqrt(v19 / v20);
        v22 = v21 * a2->f0x54_f32;
        v23 = v21 * a2->f0x58_f32;
        a2->f0x50_f32 = v21 * a2->f0x50_f32;
        a2->f0x54_f32 = v22;
        a2->f0x58_f32 = v23;
    }
    v24 = a2->f0x60_f32;
    v25 = a2->f0x5c_f32;
    v26 = a2->f0x64_f32;
    v27 = a2->f0xa8_f32;
    v28 = v25 * v25 + v24 * v24 + v26 * v26;
    if (!(v28 > v27)) {
        v29 = as_u32(v27);
    } else {
        v30 = f32_sqrt(v27 / v28);
        v31 = v30 * a2->f0x5c_f32;
        v32 = v30 * a2->f0x60_f32;
        v33 = v30 * a2->f0x64_f32;
        a2->f0x5c_f32 = v31;
        a2->f0x60_f32 = v32;
        a2->f0x64_f32 = v33;
        v29 = as_u32(v31);
    }
    a2->f0x68_32 = a2->f0x50_32;
    a2->f0x6c_32 = a2->f0x54_32;
    a2->f0x70_32 = a2->f0x58_32;
    a2->f0x74_32 = a2->f0x5c_32;
    a2->f0x78_32 = a2->f0x60_32;
    a2->f0x7c_32 = a2->f0x64_32;
    return as_f32(v29);
}

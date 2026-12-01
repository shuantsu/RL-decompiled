/* sub_14197cf00 @ 0x14197cf00
 * 673 bytes, 3 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14197cf00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14197b790_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14197cf00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint16_t f0x44_16;
    uint8_t _pad_0x46[2];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197cf00_1) == 88, "");

struct s_14197cf00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64; /* struct s_14197cf00_32 * */
    uint64_t f0x10_64; /* struct s_14197cf00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197cf00_0) == 24, "");

struct s_14197cf00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197cf00_32) == 96, "");

struct s_14197cf00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197cf00_33) == 96, "");

// 0x14197cf00 sub_14197cf00 (673 bytes)
// likely: the result (heuristic)
float sub_14197cf00(struct s_14197cf00_0 *a1, struct s_14197cf00_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v22, v23,
        v24, v25, v26, v28, v29, v30, v31, v32;
    struct s_14197cf00_32 *v15;
    struct s_14197cf00_33 *v21;
    uint8_t v27;
    uint32_t v33;

    a2->f0x44_16 = 1;
    v1 = a2->f0x8_f32;
    v2 = a2->f0x0_f32;
    v3 = v1 * a2->f0x14_f32;
    v4 = v2 * a2->f0x14_f32;
    v5 = a2->f0x4_f32;
    v6 = v5 * a2->f0x10_f32;
    v7 = v5 * a2->f0x18_f32;
    a2->f0x14_f32 = v2 * a2->f0x18_f32 - v1 * a2->f0x10_f32;
    a2->f0x18_f32 = v6 - v4;
    a2->f0x10_f32 = v3 - v7;
    v8 = a2->f0x8_f32;
    v9 = a2->f0x4_f32;
    v10 = v8 * a2->f0x20_f32;
    v11 = v9 * a2->f0x20_f32;
    v12 = a2->f0x0_f32;
    v13 = v12 * a2->f0x24_f32;
    v14 = v12 * a2->f0x28_f32;
    a2->f0x20_f32 = v8 * a2->f0x24_f32 - v9 * a2->f0x28_f32;
    a2->f0x28_f32 = v11 - v13;
    a2->f0x24_f32 = v14 - v10;
    v15 = (struct s_14197cf00_32 *)a1->f0x8_64;
    v16 = a2->f0x14_f32;
    v17 = a2->f0x18_f32;
    v18 = a2->f0x10_f32;
    v19 = v18 * v15->f0x40_f32 + v16 * v15->f0x4c_f32 + v17 * v15->f0x58_f32;
    v20 = v18 * v15->f0x44_f32 + v16 * v15->f0x50_f32 + v17 * v15->f0x5c_f32;
    a2->f0x38_f32 = v18 * v15->f0x3c_f32 + v16 * v15->f0x48_f32 + v17 * v15->f0x54_f32;
    a2->f0x3c_f32 = v19;
    a2->f0x40_f32 = v20;
    v21 = (struct s_14197cf00_33 *)a1->f0x10_64;
    v22 = a2->f0x28_f32;
    v23 = a2->f0x24_f32;
    v24 = a2->f0x20_f32;
    v25 = v24 * v21->f0x40_f32 + v23 * v21->f0x4c_f32 + v22 * v21->f0x58_f32;
    v26 = v24 * v21->f0x44_f32 + v23 * v21->f0x50_f32 + v22 * v21->f0x5c_f32;
    a2->f0x48_f32 = v24 * v21->f0x3c_f32 + v23 * v21->f0x48_f32 + v22 * v21->f0x54_f32;
    a2->f0x4c_f32 = v25;
    a2->f0x50_f32 = v26;
    v27 = a1->f0x1_8;
    v28 = a2->f0x4_f32;
    v29 = a2->f0x0_f32;
    v30 = a2->f0x8_f32;
    v31 = v29 * v29 + v28 * v28 + v30 * v30;
    v32 = (v25 * a2->f0x24_f32 + a2->f0x20_f32 * a2->f0x48_f32 + v26 * a2->f0x28_f32 + v31 * *(float_u *)(a1->f0x10_64 + 44)) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v27 >> 5) & 1))) + (a2->f0x14_f32 * a2->f0x3c_f32 + a2->f0x38_f32 * a2->f0x10_f32 + a2->f0x18_f32 * a2->f0x40_f32 + v31 * *(float_u *)(a1->f0x8_64 + 44)) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v27 >> 4) & 1)));
    if (!f32_lessgreater(v32, 0.0f)) {
        v33 = 0;
    } else {
        v33 = as_u32(1.0f / v32);
    }
    a2->f0x54_32 = v33;
    return as_f32(v33);
}

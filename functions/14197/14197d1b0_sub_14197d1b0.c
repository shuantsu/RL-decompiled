/* sub_14197d1b0 @ 0x14197d1b0
 * 749 bytes, 5 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14197d1b0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14197d1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[5];
    uint64_t f0x8_64; /* struct s_14197d1b0_32 * */
    uint64_t f0x10_64; /* struct s_14197d1b0_33 * */
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197d1b0_0) == 124, "");

struct s_14197d1b0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14197d1b0_32) == 96, "");

struct s_14197d1b0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14197d1b0_33) == 96, "");

// 0x14197d1b0 sub_14197d1b0 (749 bytes)
// likely: that there is no result (heuristic)
void sub_14197d1b0(struct s_14197d1b0_0 *a1)
{
    uint8_t v1, v30;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35;
    struct s_14197d1b0_32 *v14;
    struct s_14197d1b0_33 *v20;

    v1 = a1->f0x2_8;
    if ((v1 & 1) != 0) {
        a1->f0x2_8 = v1 & 0xfe;
        v2 = a1->f0x48_f32;
        v3 = a1->f0x20_f32;
        v4 = a1->f0x40_f32;
        v5 = a1->f0x44_f32;
        v6 = v4 * a1->f0x24_f32;
        v7 = v4 * a1->f0x28_f32;
        a1->f0x40_f32 = v5 * a1->f0x28_f32 - v2 * a1->f0x24_f32;
        a1->f0x48_f32 = v6 - v3 * v5;
        a1->f0x44_f32 = v3 * v2 - v7;
        v8 = a1->f0x54_f32;
        v9 = a1->f0x58_f32;
        v10 = a1->f0x30_f32;
        v11 = a1->f0x50_f32;
        v12 = v11 * a1->f0x34_f32;
        v13 = v11 * a1->f0x38_f32;
        a1->f0x50_f32 = v8 * a1->f0x38_f32 - v9 * a1->f0x34_f32;
        a1->f0x58_f32 = v12 - v10 * v8;
        a1->f0x54_f32 = v10 * v9 - v13;
        v14 = (struct s_14197d1b0_32 *)a1->f0x8_64;
        v15 = a1->f0x44_f32;
        v16 = a1->f0x48_f32;
        v17 = a1->f0x40_f32;
        v18 = v17 * v14->f0x3c_f32 + v15 * v14->f0x48_f32 + v16 * v14->f0x54_f32;
        v19 = v17 * v14->f0x40_f32 + v15 * v14->f0x4c_f32 + v16 * v14->f0x58_f32;
        a1->f0x68_f32 = v17 * v14->f0x44_f32 + v15 * v14->f0x50_f32 + v16 * v14->f0x5c_f32;
        a1->f0x60_f32 = v18;
        a1->f0x64_f32 = v19;
        v20 = (struct s_14197d1b0_33 *)a1->f0x10_64;
        v21 = a1->f0x58_f32;
        v22 = a1->f0x54_f32;
        v23 = v21 * v20->f0x5c_f32;
        v24 = a1->f0x50_f32;
        v25 = v24 * v20->f0x44_f32 + v22 * v20->f0x50_f32;
        v26 = v24 * v20->f0x40_f32 + v22 * v20->f0x4c_f32 + v21 * v20->f0x58_f32;
        a1->f0x70_f32 = v24 * v20->f0x3c_f32 + v22 * v20->f0x48_f32 + v21 * v20->f0x54_f32;
        a1->f0x74_f32 = v26;
        a1->f0x78_f32 = v25 + v23;
        v27 = a1->f0x20_f32;
        v28 = a1->f0x28_f32;
        v29 = a1->f0x24_f32;
        v30 = a1->f0x2_8;
        v31 = a1->f0x34_f32;
        v32 = a1->f0x30_f32;
        v33 = a1->f0x38_f32;
        v34 = (a1->f0x74_f32 * a1->f0x54_f32 + a1->f0x70_f32 * a1->f0x50_f32 + a1->f0x78_f32 * a1->f0x58_f32 + (v32 * v32 + v31 * v31 + v33 * v33) * *(float_u *)(a1->f0x10_64 + 44)) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v30 >> 5) & 1))) + (a1->f0x44_f32 * a1->f0x64_f32 + a1->f0x40_f32 * a1->f0x60_f32 + a1->f0x48_f32 * a1->f0x68_f32 + (v27 * v27 + v29 * v29 + v28 * v28) * *(float_u *)(a1->f0x8_64 + 44)) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v30 >> 4) & 1)));
        if (!f32_lessgreater(v34, 0.0f)) {
            v35 = 0.0f;
        } else {
            v35 = 1.0f / v34;
        }
        a1->f0x3c_32 = as_u32(v35);
    }
    return;
}

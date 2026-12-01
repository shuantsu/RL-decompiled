/* sub_141118ad0 @ 0x141118ad0
 * 1766 bytes, 25 blocks, 389 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141118b8c sub_1411183c0
 *   0x141118ea1 sub_1411183c0
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_141118ad0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141118ad0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141118ad0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* struct s_141118ad0_32 * */
            uint8_t _pad_0x18[4];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[23];
            uint64_t f0x38_64; /* struct s_141118ad0_33 * */
            uint8_t _pad_0x40[4];
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint8_t f0x50_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad1_0x20[36];
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141118ad0_0) == 81, "");

struct s_141118ad0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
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
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141118ad0_32) == 128, "");

struct s_141118ad0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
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
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141118ad0_33) == 128, "");

// 0x141118ad0 sub_141118ad0 (1766 bytes)
// likely: that there is no result (heuristic)
void sub_141118ad0(struct s_141118ad0_0 *a1, uint32_t a2, float a3, float a4)
{
    uint32_t v1;
    float v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_141118ad0_32 *v3;
    struct s_141118ad0_33 *v28;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x50_8 == 0) {
        v1 = 0x3f34fdf4;
    } else {
        v1 = 0x3f800000;
    }
    sub_1411183c0(&shadow_0, &local_ac, &local_b0, &local_b8, &local_b4, a2, a3, a4, 0x3f800000, v1);
    v2 = as_f32((uint32_t)((uint128_t)local_b8 ^ 0x80000000));
    v3 = (struct s_141118ad0_32 *)a1->f0x10_64;
    v4 = as_f32((uint32_t)((uint128_t)local_b4 ^ 0x80000000));
    v5 = as_f32(local_b0);
    v6 = as_f32(local_ac);
    if ((a1->f0x1c_8 & 1) != 0 || a1->f0x20_8 != 0) {
        v7 = as_f32(shadow_0);
        *(uint128_u *)v3 = ((uint128_t)as_u32(v7) << 96) | (((uint128_t)as_u32(v7) << 64) | (((uint64_t)as_u32(v7) << 32) | as_u32(v7)));
        v3->f0x10_64 = 0;
        v8 = v2 * v7;
        v3->f0x18_32 = 0;
        v9 = v4 * v6;
        v3->f0x20_64 = 0;
        v10 = v2 * v4;
        v3->f0x30_32 = 0;
        v11 = v8 + v6;
        v3->f0x40_f32 = v6;
        v3->f0x50_f32 = v5;
        v3->f0x60_f32 = v2;
        v3->f0x1c_f32 = v11;
        v3->f0x28_f32 = v11;
        v3->f0x34_f32 = v11;
        v12 = v4 * v5;
        v13 = v11 * v2 + v5 + v4 * v7;
        v3->f0x2c_f32 = v13;
        v3->f0x38_f32 = v13;
        v14 = v2 * v5;
        v3->f0x54_f32 = v14;
        v15 = v14 * v2;
        v3->f0x3c_f32 = v10 * v7 + v13 * v2 + v9;
        v16 = v2 * v6 + v5;
        v3->f0x44_f32 = v16;
        v17 = v16 * v2 + v9;
        v3->f0x48_f32 = v17;
        v18 = v4 + v4;
        v3->f0x4c_f32 = (v17 + v9) * v2 + v12;
        v3->f0x58_f32 = v15 + v12;
        v19 = v4 * v4;
        v3->f0x5c_f32 = ((v5 + v5) * v4 + v15) * v2;
        v20 = v2 * v2;
        v3->f0x64_f32 = v20 + v4;
        v3->f0x68_f32 = (v18 + v20) * v2;
        v3->f0x6c_f32 = (v4 * 3.0f + v20) * v2 * v2 + v19;
        v3->f0x74_f32 = v10;
        v21 = v10 * v2;
        v3->f0x70_f32 = v4;
        v3->f0x78_f32 = v19 + v21;
        v3->f0x7c_f32 = (v18 * v4 + v21) * v2;
        if (a1->f0x20_8 != 0) goto L_b11;
        v3 = (void *)v3 + 128;
    } else {
        v7 = as_f32(shadow_0);
        v8 = v2 * v7;
    }
    if ((a1->f0x1c_8 & 2) != 0) {
        v3->f0x4_f32 = v7;
        v22 = v8 + v6;
        v3->f0x0_32 = 0;
        v3->f0xc_f32 = v7;
        v3->f0x10_f32 = v7;
        v23 = v2 * v6 + v5;
        v3->f0x18_f32 = v7;
        v3->f0x14_f32 = v22;
        v3->f0x1c_f32 = v22;
        v3->f0x20_f32 = v6;
        v3->f0x28_f32 = v6;
        v3->f0x24_f32 = v23;
        v3->f0x2c_f32 = v23;
        v24 = v2 * v5;
        v3->f0x8_32 = 0;
        v3->f0x30_f32 = v5;
        v3->f0x38_f32 = v5;
        v3->f0x34_f32 = v24;
        v3->f0x3c_f32 = v24;
        v3->f0x40_f32 = v2;
        v3->f0x48_f32 = v2;
        v25 = v2 * v2 + v4;
        v3->f0x50_f32 = v4;
        v3->f0x58_f32 = v4;
        v3->f0x44_f32 = v25;
        v3->f0x4c_f32 = v25;
        v26 = v2 * v4;
        v3->f0x54_f32 = v26;
        v3->f0x5c_f32 = v26;
        v3 = (void *)v3 + 96;
    }
    if (a1->f0x1c_32 >= 4) {
        v3->f0x0_f32 = v7;
        v3->f0x4_f32 = v6;
        v3->f0x8_f32 = v5;
        v3->f0xc_f32 = v2;
        v3->f0x10_f32 = v4;
    }
L_b11:
    if (a1->f0x50_8 == 0) {
        return;
    }
    sub_1411183c0(&shadow_0, &local_b8, &local_b4, &local_ac, &local_b0, a2, a3, a4, 0x3f800000, v1);
    v27 = as_f32((uint32_t)((uint128_t)local_ac ^ 0x80000000));
    v28 = (struct s_141118ad0_33 *)a1->f0x38_64;
    v29 = as_f32((uint32_t)((uint128_t)local_b0 ^ 0x80000000));
    v30 = as_f32(local_b4);
    v31 = as_f32(local_b8);
    if ((a1->f0x44_8 & 1) != 0 || a1->f0x48_8 != 0) {
        v32 = as_f32(shadow_0);
        *(uint128_u *)v28 = ((uint128_t)as_u32(v32) << 96) | (((uint128_t)as_u32(v32) << 64) | (((uint64_t)as_u32(v32) << 32) | as_u32(v32)));
        v28->f0x10_64 = 0;
        v33 = v27 * v32;
        v28->f0x18_32 = 0;
        v34 = v29 * v31;
        v28->f0x20_64 = 0;
        v35 = v27 * v29;
        v28->f0x30_32 = 0;
        v36 = v33 + v31;
        v28->f0x40_f32 = v31;
        v28->f0x50_f32 = v30;
        v28->f0x60_f32 = v27;
        v28->f0x1c_f32 = v36;
        v28->f0x28_f32 = v36;
        v28->f0x34_f32 = v36;
        v37 = v29 * v30;
        v38 = v36 * v27 + v30 + v29 * v32;
        v28->f0x2c_f32 = v38;
        v28->f0x38_f32 = v38;
        v39 = v27 * v31 + v30;
        v28->f0x44_f32 = v39;
        v28->f0x3c_f32 = v38 * v27 + v35 * v32 + v34;
        v40 = v27 * v30;
        v41 = v39 * v27 + v34;
        v28->f0x54_f32 = v40;
        v42 = v40 * v27;
        v28->f0x48_f32 = v41;
        v43 = v29 + v29;
        v28->f0x4c_f32 = (v41 + v34) * v27 + v37;
        v28->f0x58_f32 = v42 + v37;
        v44 = v29 * v29;
        v28->f0x5c_f32 = ((v30 + v30) * v29 + v42) * v27;
        v45 = v27 * v27;
        v28->f0x64_f32 = v45 + v29;
        v28->f0x68_f32 = (v43 + v45) * v27;
        v28->f0x6c_f32 = (v29 * 3.0f + v45) * v27 * v27 + v44;
        v28->f0x74_f32 = v35;
        v46 = v35 * v27;
        v28->f0x70_f32 = v29;
        v28->f0x78_f32 = v46 + v44;
        v28->f0x7c_f32 = (v43 * v29 + v46) * v27;
        if (a1->f0x48_8 != 0) {
            return;
        }
        v28 = (void *)v28 + 128;
    } else {
        v32 = as_f32(shadow_0);
        v33 = v27 * v32;
    }
    if ((a1->f0x44_8 & 2) != 0) {
        v28->f0x4_f32 = v32;
        v47 = v33 + v31;
        v28->f0x0_32 = 0;
        v28->f0xc_f32 = v32;
        v28->f0x10_f32 = v32;
        v48 = v27 * v31 + v30;
        v28->f0x18_f32 = v32;
        v28->f0x14_f32 = v47;
        v28->f0x1c_f32 = v47;
        v28->f0x20_f32 = v31;
        v28->f0x28_f32 = v31;
        v28->f0x24_f32 = v48;
        v28->f0x2c_f32 = v48;
        v49 = v27 * v30;
        v28->f0x8_32 = 0;
        v28->f0x30_f32 = v30;
        v28->f0x38_f32 = v30;
        v28->f0x34_f32 = v49;
        v28->f0x3c_f32 = v49;
        v28->f0x40_f32 = v27;
        v28->f0x48_f32 = v27;
        v50 = v27 * v27 + v29;
        v28->f0x50_f32 = v29;
        v28->f0x58_f32 = v29;
        v28->f0x44_f32 = v50;
        v28->f0x4c_f32 = v50;
        v51 = v27 * v29;
        v28->f0x54_f32 = v51;
        v28->f0x5c_f32 = v51;
        v28 = (void *)v28 + 96;
    }
    if (a1->f0x44_32 >= 4) {
        v28->f0x0_f32 = v32;
        v28->f0x4_f32 = v31;
        v28->f0x8_f32 = v30;
        v28->f0xc_f32 = v27;
        v28->f0x10_f32 = v29;
    }
    return;
}

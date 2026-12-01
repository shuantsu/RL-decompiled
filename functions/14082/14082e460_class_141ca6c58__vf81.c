/* class_141ca6c58::vf81 @ 0x14082e460
 * name: class_141ca6c58::vf81 (vtable); C name class_141ca6c58__vf81
 * 2597 bytes, 45 blocks, 590 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082e63c sub_1402d2e70
 *   0x14082e64d sub_1402d2e70
 *   0x14082e6d3 sub_1402dc010
 *   0x14082eca8 sub_1404e7ad0
 *   0x14082ecb8 sub_1404eb550
 *   0x14082ecd2 sub_1404e7e30
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141ca6c58 (slot 81, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 81 of 0x141ca6c58 vtable_141ca6c58 [code]
 *   slot 81 of 0x141e6a728 vtable_141e6a728 [code]
 *   slot 81 of 0x141ec4a88 vtable_141ec4a88 [code]
 * interface:
 *   signature: void class_141ca6c58__vf81(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ca6c58::vf80 at 0x14082f0fd, through class_141ca6c58::vf81
 * virtual caller (likely): class_141ca6c58::vf80 at 0x14082f610, through class_141ca6c58::vf81
 */
struct s_14082e460_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint8_t _pad_0xc0[176];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e460_1) == 376, "");

struct s_14082e460_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e460_2) == 208, "");

struct class_141ca6c58; /* likely: a class, its layout is in types.h; fields used here: f0x8c_32, f0x90_32, f0x94_32, f0x98_32 */

struct s_14082e460_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e460_32) == 16, "");

struct s_14082e460_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e460_33) == 16, "");

// 0x14082e460 class_141ca6c58__vf81 (2597 bytes)
// likely: that there is no result (heuristic)
void class_141ca6c58__vf81(struct class_141ca6c58 *this, struct s_14082e460_1 *a2, struct s_14082e460_2 *a3, uint128_t a4)
{
    float v1, v2, v3, v10, v11, v12, v19, v20, v21, v22, v23, v24, v26, v27, v28, v38, v39, v42, v43,
        v44, v53, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73,
        v74, v75, v77, v79, v80, v81, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96;
    uint32_t v4, v5, v6, v7, v8, v9, v13, v14, v15, v16, v25, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v41, v45, v46, v47, v48, v49, v50, v51, v52, v62, v69, v76, v78, v83, v86;
    struct s_14082e460_32 *v17;
    struct s_14082e460_33 *v18;
    uint16_t v40;
    uint128_t v54;
    void *v82;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = a2->f0x174_f32;
    v2 = f32_max_x86(as_f32((uint32_t)a4) - v1, 0.0f);
    v3 = f32_max_x86(v1 - a2->f0x170_f32, 0.0f);
    v4 = ((a2->f0x4_32 ^ a3->f0x4_32) & 0x200) ^ a2->f0x4_32;
    a2->f0x4_32 = v4;
    v5 = ((v4 ^ a3->f0x4_32) & 0x400) ^ v4;
    a2->f0x4_32 = v5;
    v6 = ((v5 ^ a3->f0x4_32) & 0x800) ^ v5;
    a2->f0x4_32 = v6;
    v7 = ((v6 ^ a3->f0x4_32) & 0x1000) ^ v6;
    a2->f0x4_32 = v7;
    v8 = ((v7 ^ a3->f0x4_32) & 0x2000) ^ v7;
    a2->f0x4_32 = v8;
    v9 = ((v8 ^ a3->f0x4_32) & 0x4000) ^ v8;
    a2->f0x4_32 = v9;
    if ((v9 >> 9) & 1) {
        v10 = f32_max_x86(a3->f0x18_f32 - v3, 0.0f);
        if (!(v10 > v2)) {
            v11 = 1.0f;
        } else {
            v12 = v2 / v10;
            if (!(0.0f > v12)) {
                v11 = f32_min_x86(v12, 1.0f);
            } else {
                v11 = 0.0f;
            }
        }
        v13 = a2->f0x0_32;
        a2->f0x8_f32 = (a3->f0x8_f32 - a2->f0x8_f32) * v11 + a2->f0x8_f32;
        v14 = ((v13 ^ a3->f0x0_32) & 0x40) ^ a2->f0x0_32;
        a2->f0x0_32 = v14;
        a2->f0xc_f32 = (a3->f0xc_f32 - a2->f0xc_f32) * v11 + a2->f0xc_f32;
        v15 = ((v14 ^ a3->f0x0_32) & 0x80) ^ v14;
        a2->f0x0_32 = v15;
        a2->f0x14_f32 = (a3->f0x14_f32 - a2->f0x14_f32) * v11 + a2->f0x14_f32;
        v16 = ((v15 ^ a3->f0x0_32) & 0x200) ^ v15;
        a2->f0x0_32 = v16;
        a2->f0x1c_f32 = (a3->f0x1c_f32 - a2->f0x1c_f32) * v11 + a2->f0x1c_f32;
        a2->f0x0_32 = ((v16 ^ a3->f0x0_32) & 0x2000) ^ v16;
        v17 = (struct s_14082e460_32 *)sub_1402d2e70(local_c8, (void *)a3 + 16);
        v18 = (struct s_14082e460_33 *)sub_1402d2e70(local_b8, (void *)a2 + 16);
        v19 = v18->f0x4_f32;
        v20 = v18->f0x8_f32;
        v21 = v18->f0xc_f32;
        v22 = v20 + (v17->f0x8_f32 - v20) * v11;
        v23 = v21 + (v17->f0xc_f32 - v21) * v11;
        v24 = (v17->f0x0_f32 - v18->f0x0_f32) * v11 + v18->f0x0_f32;
        local_d4 = as_u32(v19 + (v17->f0x4_f32 - v19) * v11);
        local_d0 = as_u32(v22);
        local_cc = as_u32(v23);
        local_d8 = as_u32(v24);
        a2->f0x10_32 = *(uint32_u *)sub_1402dc010(&local_d8, shadow_3, 1);
        a2->f0x0_32 = a2->f0x0_32 ^ ((a2->f0x0_32 ^ a3->f0x0_32) & 0x100);
    }
    v25 = a2->f0x4_32;
    if ((v25 >> 10) & 1) {
        v26 = f32_max_x86(a3->f0x4c_f32 - v3, 0.0f);
        if (!(v26 > v2)) {
            v27 = 1.0f;
        } else {
            v28 = v2 / v26;
            if (!(0.0f > v28)) {
                v27 = f32_min_x86(v28, 1.0f);
            } else {
                v27 = 0.0f;
            }
        }
        v29 = a2->f0x0_32;
        a2->f0x20_f32 = (a3->f0x20_f32 - a2->f0x20_f32) * v27 + a2->f0x20_f32;
        v30 = ((v29 ^ a3->f0x0_32) & 0x800) ^ a2->f0x0_32;
        a2->f0x0_32 = v30;
        a2->f0x24_f32 = (a3->f0x24_f32 - a2->f0x24_f32) * v27 + a2->f0x24_f32;
        v31 = ((v30 ^ a3->f0x0_32) & 0x1000) ^ v30;
        a2->f0x0_32 = v31;
        a2->f0x28_f32 = (a3->f0x28_f32 - a2->f0x28_f32) * v27 + a2->f0x28_f32;
        v32 = ((v31 ^ a3->f0x0_32) & 0x4000) ^ v31;
        a2->f0x0_32 = v32;
        a2->f0x2c_f32 = (a3->f0x2c_f32 - a2->f0x2c_f32) * v27 + a2->f0x2c_f32;
        v33 = ((v32 ^ a3->f0x0_32) & 0x8000) ^ v32;
        a2->f0x0_32 = v33;
        a2->f0x30_f32 = (a3->f0x30_f32 - a2->f0x30_f32) * v27 + a2->f0x30_f32;
        v34 = ((v33 ^ a3->f0x0_32) & 0x10000) ^ v33;
        a2->f0x0_32 = v34;
        a2->f0x34_8 = a3->f0x34_8;
        v35 = ((v34 ^ a3->f0x0_32) & 0x20000) ^ v34;
        a2->f0x0_32 = v35;
        a2->f0x38_f32 = (a3->f0x38_f32 - a2->f0x38_f32) * v27 + a2->f0x38_f32;
        v36 = ((v35 ^ a3->f0x0_32) & 0x40000) ^ v35;
        a2->f0x0_32 = v36;
        a2->f0x3c_f32 = (a3->f0x3c_f32 - a2->f0x3c_f32) * v27 + a2->f0x3c_f32;
        v37 = ((v36 ^ a3->f0x0_32) & 0x80000) ^ v36;
        a2->f0x0_32 = v37;
        v38 = (a3->f0x44_f32 - a2->f0x44_f32) * v27 + a2->f0x44_f32;
        v39 = (a3->f0x48_f32 - a2->f0x48_f32) * v27 + a2->f0x48_f32;
        a2->f0x40_f32 = (a3->f0x40_f32 - a2->f0x40_f32) * v27 + a2->f0x40_f32;
        a2->f0x44_f32 = v38;
        a2->f0x48_f32 = v39;
        v40 = a2->f0x4_32;
        v41 = ((v37 ^ a3->f0x0_32) & 0x100000) ^ v37;
        a2->f0x0_32 = v41;
        a2->f0x50_64 = a3->f0x50_64;
        a2->f0x0_32 = ((v41 ^ a3->f0x0_32) & 0x400000) ^ v41;
    } else {
        v40 = v25;
    }
    if ((v25 >> 11) & 1) {
        v42 = f32_max_x86(a3->f0x6c_f32 - v3, 0.0f);
        if (!(v42 > v2)) {
            v43 = 1.0f;
        } else {
            v44 = v2 / v42;
            if (!(0.0f > v44)) {
                v43 = f32_min_x86(v44, 1.0f);
            } else {
                v43 = 0.0f;
            }
        }
        v45 = a2->f0x0_32;
        v46 = a2->f0x60_32;
        a2->f0x58_f32 = (a3->f0x58_f32 - a2->f0x58_f32) * v43 + a2->f0x58_f32;
        v47 = ((v45 ^ a3->f0x0_32) & 0x800000) ^ a2->f0x0_32;
        a2->f0x0_32 = v47;
        a2->f0x5c_f32 = (a3->f0x5c_f32 - a2->f0x5c_f32) * v43 + a2->f0x5c_f32;
        v48 = ((v47 ^ a3->f0x0_32) & 0x1000000) ^ v47;
        a2->f0x0_32 = v48;
        a2->f0x64_f32 = (a3->f0x64_f32 - a2->f0x64_f32) * v43 + a2->f0x64_f32;
        v49 = ((v48 ^ a3->f0x0_32) & 0x4000000) ^ v48;
        a2->f0x0_32 = v49;
        a2->f0x68_f32 = (a3->f0x68_f32 - a2->f0x68_f32) * v43 + a2->f0x68_f32;
        v50 = ((v49 ^ a3->f0x0_32) & 0x8000000) ^ v49;
        a2->f0x0_32 = v50;
        v51 = v46 & 1;
        v52 = (((uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)((a3->f0x60_32 & 1) - v51) * v43 + (float)(int64_t)(uint64_t)v51) ^ v46) & 1) ^ v46;
        a2->f0x60_32 = v52;
        a2->f0x0_32 = ((v50 ^ a3->f0x0_32) & 0x2000000) ^ v50;
    }
    if ((v40 >> 12) & 1) {
        v53 = f32_max_x86(a3->f0xac_f32 - v3, 0.0f);
        if (!(v53 > v2)) {
            v54 = 0x3f800000;
        } else {
            v55 = v2 / v53;
            if (!(0.0f > v55)) {
                v54 = insert128(a4, as_u32(f32_min_x86(v55, 1.0f)), 0, 32);
            } else {
                v54 = 0;
            }
        }
        v56 = this->f0x90_f32;
        v57 = a2->f0x88_f32;
        v58 = a2->f0x8c_f32;
        v59 = a2->f0x90_f32;
        v60 = (v56 * a3->f0x8c_f32 - v58) * as_f32((uint32_t)v54) + v58;
        v61 = (v56 * a3->f0x90_f32 - v59) * as_f32((uint32_t)v54) + v59;
        a2->f0x88_f32 = (v56 * a3->f0x88_f32 - v57) * as_f32((uint32_t)v54) + v57;
        a2->f0x8c_f32 = v60;
        a2->f0x90_f32 = v61;
        v62 = ((a2->f0x4_32 ^ a3->f0x4_32) & 2) ^ a2->f0x4_32;
        a2->f0x4_32 = v62;
        v63 = this->f0x94_f32;
        v64 = a2->f0x94_f32;
        v65 = a2->f0x98_f32;
        v66 = a2->f0x9c_f32;
        v67 = (v63 * a3->f0x98_f32 - v65) * as_f32((uint32_t)v54) + v65;
        v68 = (v63 * a3->f0x9c_f32 - v66) * as_f32((uint32_t)v54) + v66;
        a2->f0x94_f32 = (v63 * a3->f0x94_f32 - v64) * as_f32((uint32_t)v54) + v64;
        a2->f0x98_f32 = v67;
        a2->f0x9c_f32 = v68;
        v69 = ((v62 ^ a3->f0x4_32) & 4) ^ v62;
        a2->f0x4_32 = v69;
        v70 = this->f0x98_f32;
        v71 = a2->f0xa0_f32;
        v72 = a2->f0xa4_f32;
        v73 = a2->f0xa8_f32;
        v74 = (v70 * a3->f0xa4_f32 - v72) * as_f32((uint32_t)v54) + v72;
        v75 = (v70 * a3->f0xa8_f32 - v73) * as_f32((uint32_t)v54) + v73;
        a2->f0xa0_f32 = (v70 * a3->f0xa0_f32 - v71) * as_f32((uint32_t)v54) + v71;
        a2->f0xa4_f32 = v74;
        a2->f0xa8_f32 = v75;
        a2->f0x4_32 = ((v69 ^ a3->f0x4_32) & 8) ^ v69;
        v76 = a2->f0x0_32;
        v77 = (a3->f0x70_f32 * this->f0x8c_f32 - a2->f0x70_f32) * as_f32((uint32_t)v54) + a2->f0x70_f32;
        a2->f0x70_f32 = v77;
        v78 = ((v76 ^ a3->f0x0_32) & 0x20000000) ^ a2->f0x0_32;
        a2->f0x0_32 = v78;
        v79 = (a3->f0x78_f32 - a2->f0x78_f32) * as_f32((uint32_t)v54) + a2->f0x78_f32;
        v80 = (a3->f0x7c_f32 - a2->f0x7c_f32) * as_f32((uint32_t)v54) + a2->f0x7c_f32;
        a2->f0x74_f32 = (a3->f0x74_f32 - a2->f0x74_f32) * as_f32((uint32_t)v54) + a2->f0x74_f32;
        a2->f0x78_f32 = v79;
        a2->f0x7c_f32 = v80;
        a2->f0x0_32 = ((v78 ^ a3->f0x0_32) & 0x40000000) ^ v78;
        if (!(0.0f > v77)) {
            v81 = f32_min_x86(v77, 1.0f);
        } else {
            v81 = 0.0f;
        }
        v82 = (void *)a2 + 208;
        a2->f0x70_f32 = v81;
        if ((uint32_t)sub_1404e7ad0(v82) != 0) {
            sub_1404eb550(v82);
        }
        sub_1404e7e30(v82, a3->f0xc8_64, v54);
        v83 = ((a2->f0x4_32 ^ a3->f0x4_32) & 0x20) ^ a2->f0x4_32;
        a2->f0x4_32 = v83;
        v84 = a2->f0x80_f32;
        a2->f0x80_f32 = (a3->f0x80_f32 - v84) * as_f32((uint32_t)v54) + v84;
        a2->f0x0_32 = ((a3->f0x0_32 ^ a2->f0x0_32) & 0x7fffffff) ^ a3->f0x0_32;
        v85 = a2->f0x84_f32;
        a2->f0x84_f32 = (a3->f0x84_f32 - v85) * as_f32((uint32_t)v54) + v85;
        v86 = ((v83 ^ a3->f0x4_32) & 1) ^ v83;
        a2->f0x4_32 = v86;
        v40 = v86;
    }
    if (!((v40 >> 14) & 1)) {
        a2->f0x174_32 = a4;
        return;
    }
    v87 = f32_max_x86(a3->f0xc0_f32 - v3, 0.0f);
    if (!(v87 > v2)) {
        v88 = 1.0f;
    } else {
        v89 = v2 / v87;
        if (!(0.0f > v89)) {
            v88 = f32_min_x86(v89, 1.0f);
        } else {
            v88 = 0.0f;
        }
    }
    v90 = a2->f0xb4_f32;
    v91 = a2->f0xb0_f32;
    v92 = a2->f0xb8_f32;
    v93 = a2->f0xbc_f32;
    v94 = (a3->f0xb4_f32 - v90) * v88 + v90;
    v95 = (a3->f0xb8_f32 - v92) * v88 + v92;
    v96 = (a3->f0xbc_f32 - v93) * v88 + v93;
    a2->f0xb0_f32 = (a3->f0xb0_f32 - v91) * v88 + v91;
    a2->f0xb4_f32 = v94;
    a2->f0xb8_f32 = v95;
    a2->f0xbc_f32 = v96;
    a2->f0x4_32 = a2->f0x4_32 ^ ((a2->f0x4_32 ^ a3->f0x4_32) & 0x40);
    a2->f0x174_32 = a4;
    return;
}

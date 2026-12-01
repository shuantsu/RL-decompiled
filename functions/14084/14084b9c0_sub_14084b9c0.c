/* sub_14084b9c0 @ 0x14084b9c0
 * 2314 bytes, 89 blocks, 472 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084bad2 sub_1402d2e70
 *   0x14084bae3 sub_1402d2e70
 *   0x14084bb69 sub_1402dc010
 * structure: 46 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14084b9c0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084b9c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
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
_Static_assert(sizeof(struct s_14084b9c0_1) == 208, "");

struct s_14084b9c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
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
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084b9c0_0) == 208, "");

struct s_14084b9c0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084b9c0_32) == 16, "");

struct s_14084b9c0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084b9c0_33) == 16, "");

// 0x14084b9c0 sub_14084b9c0 (2314 bytes)
// likely: that there is no result (heuristic)
void sub_14084b9c0(struct s_14084b9c0_0 *a1, struct s_14084b9c0_1 *a2, float a3)
{
    float v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25, v27, v28, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v62, v64, v65, v66, v67, v68, v69, v71,
        v73;
    struct s_14084b9c0_32 *v5;
    struct s_14084b9c0_33 *v6;
    uint32_t v13, v29, v30, v31, v35, v60, v61, v63, v70, v72;
    uint8_t v20;
    uint64_t v26;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (0.0f >= a3) {
        return;
    }
    if ((a1->f0x0_8 & 1) != 0) {
        a2->f0x4_32 = a2->f0x4_32 ^ ((a2->f0x4_32 ^ a1->f0x4_32) & 0x200);
    }
    if ((a2->f0x4_32 & 0x200) != 0) {
        if ((a1->f0x0_8 & 0x40) != 0) {
            v1 = (a1->f0x8_f32 - a2->f0x8_f32) * a3 + a2->f0x8_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x40;
            a2->f0x8_f32 = v1;
        }
        if ((int8_t)a1->f0x0_8 <= -1) {
            v2 = (a1->f0xc_f32 - a2->f0xc_f32) * a3 + a2->f0xc_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x80;
            a2->f0xc_f32 = v2;
        }
        if ((a1->f0x0_32 & 0x200) != 0) {
            v3 = (a1->f0x14_f32 - a2->f0x14_f32) * a3 + a2->f0x14_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x200;
            a2->f0x14_f32 = v3;
        }
        if ((a1->f0x0_32 & 0x400) != 0) {
            v4 = (a1->f0x18_f32 - a2->f0x18_f32) * a3 + a2->f0x18_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x400;
            a2->f0x18_f32 = v4;
        }
        if ((a1->f0x0_32 & 0x100) != 0) {
            v5 = (struct s_14084b9c0_32 *)sub_1402d2e70(local_58, (void *)a1 + 16);
            v6 = (struct s_14084b9c0_33 *)sub_1402d2e70(local_48, (void *)a2 + 16);
            v7 = v6->f0x4_f32;
            v8 = v6->f0x8_f32;
            v9 = v6->f0xc_f32;
            v10 = v8 + (v5->f0x8_f32 - v8) * a3;
            v11 = (v5->f0xc_f32 - v9) * a3 + v9;
            v12 = (v5->f0x0_f32 - v6->f0x0_f32) * a3 + v6->f0x0_f32;
            local_64 = as_u32((v5->f0x4_f32 - v7) * a3 + v7);
            local_60 = as_u32(v10);
            local_5c = as_u32(v11);
            local_68 = as_u32(v12);
            v13 = *(uint32_u *)sub_1402dc010(&local_68, shadow_2, 1);
            a2->f0x0_32 = a2->f0x0_32 | 0x100;
            a2->f0x10_32 = v13;
        }
        if ((a1->f0x0_32 & 0x2000) != 0) {
            v14 = (a1->f0x1c_f32 - a2->f0x1c_f32) * a3 + a2->f0x1c_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x2000;
            a2->f0x1c_f32 = v14;
        }
    }
    if ((a1->f0x0_8 & 2) != 0) {
        a2->f0x4_32 = a2->f0x4_32 ^ ((a2->f0x4_32 ^ a1->f0x4_32) & 0x400);
    }
    if ((a2->f0x4_32 & 0x400) != 0) {
        if ((a1->f0x0_32 & 0x800) != 0) {
            v15 = (a1->f0x20_f32 - a2->f0x20_f32) * a3 + a2->f0x20_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x800;
            a2->f0x20_f32 = v15;
        }
        if ((a1->f0x0_32 & 0x1000) != 0) {
            v16 = (a1->f0x24_f32 - a2->f0x24_f32) * a3 + a2->f0x24_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x1000;
            a2->f0x24_f32 = v16;
        }
        if ((a1->f0x0_32 & 0x4000) != 0) {
            v17 = (a1->f0x28_f32 - a2->f0x28_f32) * a3 + a2->f0x28_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x4000;
            a2->f0x28_f32 = v17;
        }
        if ((a1->f0x0_32 & 0x8000) != 0) {
            v18 = (a1->f0x2c_f32 - a2->f0x2c_f32) * a3 + a2->f0x2c_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x8000;
            a2->f0x2c_f32 = v18;
        }
        if ((a1->f0x0_32 & 0x10000) != 0) {
            v19 = (a1->f0x30_f32 - a2->f0x30_f32) * a3 + a2->f0x30_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x10000;
            a2->f0x30_f32 = v19;
        }
        if ((a1->f0x0_32 & 0x20000) != 0) {
            v20 = a1->f0x34_8;
            a2->f0x0_32 = a2->f0x0_32 | 0x20000;
            a2->f0x34_8 = v20;
        }
        if ((a1->f0x0_32 & 0x40000) != 0) {
            v21 = (a1->f0x38_f32 - a2->f0x38_f32) * a3 + a2->f0x38_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x40000;
            a2->f0x38_f32 = v21;
        }
        if ((a1->f0x0_32 & 0x80000) != 0) {
            v22 = (a1->f0x3c_f32 - a2->f0x3c_f32) * a3 + a2->f0x3c_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x80000;
            a2->f0x3c_f32 = v22;
        }
        if ((a1->f0x0_32 & 0x100000) != 0) {
            v23 = (a1->f0x44_f32 - a2->f0x44_f32) * a3 + a2->f0x44_f32;
            v24 = (a1->f0x48_f32 - a2->f0x48_f32) * a3 + a2->f0x48_f32;
            a2->f0x40_f32 = (a1->f0x40_f32 - a2->f0x40_f32) * a3 + a2->f0x40_f32;
            a2->f0x44_f32 = v23;
            a2->f0x48_f32 = v24;
            a2->f0x0_32 = a2->f0x0_32 | 0x100000;
        }
        if ((a1->f0x0_32 & 0x200000) != 0) {
            v25 = (a1->f0x4c_f32 - a2->f0x4c_f32) * a3 + a2->f0x4c_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x200000;
            a2->f0x4c_f32 = v25;
        }
        if ((a1->f0x0_32 & 0x400000) != 0) {
            v26 = a1->f0x50_64;
            a2->f0x0_32 = a2->f0x0_32 | 0x400000;
            a2->f0x50_64 = v26;
        }
    }
    if ((a1->f0x0_8 & 4) != 0) {
        a2->f0x4_32 = a2->f0x4_32 ^ ((a2->f0x4_32 ^ a1->f0x4_32) & 0x800);
    }
    if ((a2->f0x4_32 & 0x800) != 0) {
        if ((a1->f0x0_32 & 0x800000) != 0) {
            v27 = (a1->f0x58_f32 - a2->f0x58_f32) * a3 + a2->f0x58_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x800000;
            a2->f0x58_f32 = v27;
        }
        if ((a1->f0x0_32 & 0x1000000) != 0) {
            v28 = (a1->f0x5c_f32 - a2->f0x5c_f32) * a3 + a2->f0x5c_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x1000000;
            a2->f0x5c_f32 = v28;
        }
        if ((a1->f0x0_32 & 0x2000000) != 0) {
            v29 = a2->f0x60_32;
            v30 = v29 & 1;
            v31 = (((uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)((a1->f0x60_32 & 1) - v30) * a3 + (float)(int64_t)(uint64_t)v30) ^ v29) & 1) ^ v29;
            a2->f0x0_32 = a2->f0x0_32 | 0x2000000;
            a2->f0x60_32 = v31;
        }
        if ((a1->f0x0_32 & 0x4000000) != 0) {
            v32 = (a1->f0x64_f32 - a2->f0x64_f32) * a3 + a2->f0x64_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x4000000;
            a2->f0x64_f32 = v32;
        }
        if ((a1->f0x0_32 & 0x8000000) != 0) {
            v33 = (a1->f0x68_f32 - a2->f0x68_f32) * a3 + a2->f0x68_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x8000000;
            a2->f0x68_f32 = v33;
        }
        if ((a1->f0x0_32 & 0x10000000) != 0) {
            v34 = (a1->f0x6c_f32 - a2->f0x6c_f32) * a3 + a2->f0x6c_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x10000000;
            a2->f0x6c_f32 = v34;
        }
    }
    if ((a1->f0x0_8 & 8) != 0) {
        a2->f0x4_32 = a2->f0x4_32 ^ ((a2->f0x4_32 ^ a1->f0x4_32) & 0x1000);
    }
    v35 = a2->f0x4_32;
    if ((v35 >> 12) & 1) {
        if ((a1->f0x4_8 & 2) != 0) {
            v36 = a2->f0x8c_f32;
            v37 = a2->f0x88_f32;
            v38 = a2->f0x90_f32;
            v39 = (a1->f0x8c_f32 - v36) * a3 + v36;
            v40 = (a1->f0x90_f32 - v38) * a3 + v38;
            a2->f0x88_f32 = (a1->f0x88_f32 - v37) * a3 + v37;
            a2->f0x8c_f32 = v39;
            a2->f0x90_f32 = v40;
            a2->f0x4_32 = v35 | 2;
        }
        if ((a1->f0x4_8 & 4) != 0) {
            v41 = a2->f0x98_f32;
            v42 = a2->f0x94_f32;
            v43 = a2->f0x9c_f32;
            v44 = (a1->f0x98_f32 - v41) * a3 + v41;
            v45 = (a1->f0x9c_f32 - v43) * a3 + v43;
            a2->f0x94_f32 = (a1->f0x94_f32 - v42) * a3 + v42;
            a2->f0x98_f32 = v44;
            a2->f0x9c_f32 = v45;
            a2->f0x4_32 = a2->f0x4_32 | 4;
        }
        if ((a1->f0x4_8 & 8) != 0) {
            v46 = a2->f0xa4_f32;
            v47 = a2->f0xa0_f32;
            v48 = a2->f0xa8_f32;
            v49 = (a1->f0xa4_f32 - v46) * a3 + v46;
            v50 = (a1->f0xa8_f32 - v48) * a3 + v48;
            a2->f0xa0_f32 = (a1->f0xa0_f32 - v47) * a3 + v47;
            a2->f0xa4_f32 = v49;
            a2->f0xa8_f32 = v50;
            a2->f0x4_32 = a2->f0x4_32 | 8;
        }
        if ((a1->f0x0_32 & 0x20000000) != 0) {
            v51 = (a1->f0x70_f32 - a2->f0x70_f32) * a3 + a2->f0x70_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x20000000;
            a2->f0x70_f32 = v51;
        }
        if ((a1->f0x0_32 & 0x40000000) != 0) {
            v52 = (a1->f0x78_f32 - a2->f0x78_f32) * a3 + a2->f0x78_f32;
            v53 = (a1->f0x7c_f32 - a2->f0x7c_f32) * a3 + a2->f0x7c_f32;
            a2->f0x74_f32 = (a1->f0x74_f32 - a2->f0x74_f32) * a3 + a2->f0x74_f32;
            a2->f0x78_f32 = v52;
            a2->f0x7c_f32 = v53;
            a2->f0x0_32 = a2->f0x0_32 | 0x40000000;
        }
        if ((a1->f0x4_8 & 0x10) != 0) {
            v54 = a2->f0xac_f32;
            v55 = a1->f0xac_f32;
            a2->f0x4_32 = a2->f0x4_32 | 0x10;
            a2->f0xac_f32 = (v55 - v54) * a3 + v54;
        }
        if ((int32_t)a1->f0x0_32 <= -1) {
            v56 = a2->f0x80_f32;
            v57 = a1->f0x80_f32;
            a2->f0x0_32 = a2->f0x0_32 | 0x80000000;
            a2->f0x80_f32 = (v57 - v56) * a3 + v56;
        }
        if ((a1->f0x4_8 & 1) != 0) {
            v58 = a2->f0x84_f32;
            v59 = a1->f0x84_f32;
            a2->f0x4_32 = a2->f0x4_32 | 1;
            a2->f0x84_f32 = (v59 - v58) * a3 + v58;
        }
    }
    if ((a1->f0x0_8 & 0x10) != 0) {
        a2->f0x4_32 = a2->f0x4_32 ^ ((a2->f0x4_32 ^ a1->f0x4_32) & 0x2000);
    }
    if ((a1->f0x0_8 & 0x20) != 0) {
        a2->f0x4_32 = a2->f0x4_32 ^ ((a2->f0x4_32 ^ a1->f0x4_32) & 0x4000);
    }
    v60 = a2->f0x4_32;
    if ((v60 >> 14) & 1) {
        if ((a1->f0x4_8 & 0x40) == 0) {
            v61 = v60;
        } else {
            v62 = a2->f0xb4_f32;
            v63 = v60 | 0x40;
            v64 = a2->f0xb0_f32;
            v65 = a2->f0xb8_f32;
            v66 = a2->f0xbc_f32;
            v67 = (a1->f0xb4_f32 - v62) * a3 + v62;
            v68 = (a1->f0xb8_f32 - v65) * a3 + v65;
            v69 = (a1->f0xbc_f32 - v66) * a3 + v66;
            a2->f0xb0_f32 = (a1->f0xb0_f32 - v64) * a3 + v64;
            a2->f0xb4_f32 = v67;
            a2->f0xb8_f32 = v68;
            a2->f0xbc_f32 = v69;
            a2->f0x4_32 = v63;
            v61 = v63;
        }
        if ((int8_t)a1->f0x4_8 > -1) {
            v70 = v61;
        } else {
            v71 = a2->f0xc0_f32;
            v72 = v61 | 0x80;
            v73 = a1->f0xc0_f32 - v71;
            a2->f0x4_32 = v72;
            a2->f0xc0_f32 = v73 * a3 + v71;
            v70 = v72;
        }
    } else {
        v70 = v60;
    }
    if ((a1->f0x4_8 & 0x20) != 0) {
        a2->f0xc8_64 = a1->f0xc8_64;
        a2->f0x4_32 = v70 | 0x20;
    }
    return;
}

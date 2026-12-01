/* sub_140291440 @ 0x140291440
 * 1464 bytes, 50 blocks, 334 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140291669 sqrtf (import)
 *   0x1402917f2 sqrtf (import)
 *   0x1402919b9 sub_14028d100
 *   0x1402919dd sub_14028d100
 *   0x1402919ed (indirect)
 * structure: 16 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140291440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ece0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140291440_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291440_2) == 12, "");

struct s_140291440_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291440_1) == 16, "");

struct s_140291440_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[36];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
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
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291440_0) == 144, "");

// 0x140291440 sub_140291440 (1464 bytes)
// likely: the result (heuristic)
struct s_140291440_1 *sub_140291440(struct s_140291440_0 *a1, struct s_140291440_1 *a2, struct s_140291440_2 *a3)
{
    uint32_t v1, v3, v4, v5, v20, v48, v50, v62, v68;
    uint64_t v2, v12, v19, v21, v31, v37, v52, v53, v54, v55, v56, v58, v59, v65;
    float v6, v7, v8, v9, v10, v11, v15, v16, v17, v22, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34,
        v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v57, v60, v61, v63, v64, v66, v67;
    uint128_t v13, v49;
    int32_t v14, v18, v23, v51;
    uint8_t local_128[48];
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_5f[7];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x8_32;
    if (v1 > 13) {
        VCALL(a1, 17)(a1) /* likely */;
        return a2;
    }
    v2 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v1 << 2) + 5371402744) + 0x140000000;
    switch ((int64_t)(int32_t)v1) {
    case 0:
        v3 = a1->f0x38_32;
        if (!(a3->f0x8_f32 >= 0.0f)) {
            v3 = v3 ^ 0x80000000;
        }
        v4 = a1->f0x34_32;
        if (!(a3->f0x4_f32 >= 0.0f)) {
            v4 = v4 ^ 0x80000000;
        }
        v5 = a1->f0x30_32;
        if (!(a3->f0x0_f32 >= 0.0f)) {
            v5 = v5 ^ 0x80000000;
        }
        a2->f0x0_32 = v5;
        a2->f0xc_32 = 0;
        a2->f0x4_32 = v4;
        a2->f0x8_32 = v3;
        return a2;
    case 1:
        v6 = a3->f0x0_f32;
        v7 = a3->f0x4_f32;
        v8 = a3->f0x8_f32;
        v9 = v7 * a1->f0x54_f32 + v6 * a1->f0x50_f32 + v8 * a1->f0x58_f32;
        v10 = v7 * a1->f0x64_f32 + v6 * a1->f0x60_f32 + v8 * a1->f0x68_f32;
        v11 = v7 * a1->f0x74_f32 + v6 * a1->f0x70_f32 + v8 * a1->f0x78_f32;
        if (!(v10 > v9)) {
            v12 = v11 > v9 ? (uint32_t)2 : 0;
        } else {
            v12 = (uint32_t)(v11 > v10) + 1;
        }
        v13 = *(uint128_u *)((void *)a1 + (v12 << 4) + 80);
        a2->f0x0_32 = v13;
        a2->f0x8_32 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
        a2->f0x4_32 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
        a2->f0xc_32 = 0;
        return a2;
    case 2: case 3: case 6: case 7: case 9: case 11: case 12:
        VCALL(a1, 17)(a1) /* likely */;
        return a2;
    case 4:
        sub_14028d100(a2, a3, a1->f0x88_64, a1->f0x7c_32, (void *)a1 + 32);
        return a2;
    case 5:
        sub_14028d100(a2, a3, a1->f0x78_64, a1->f0x80_32, (void *)a1 + 32);
        return a2;
    case 8:
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        return a2;
    case 10:
        v14 = a1->f0x48_32;
        v15 = a3->f0x0_f32;
        v16 = a3->f0x4_f32;
        v17 = a3->f0x8_f32;
        v18 = v14 + 2;
        v19 = (int64_t)v14 << 2;
        v20 = *(uint32_u *)((void *)a1 + v19 + 48);
        v21 = (uint32_t)(v18 / 3);
        v22 = v15 * v15 + v16 * v16 + v17 * v17;
        v23 = v18 % 3;
        if (!(0.0001f > v22)) {
            if (0.0f > v22) {
                v24 = as_f32((uint32_t)sqrtf((uint32_t)v23, v21, v22, v2) /* likely */);
            } else {
                v24 = f32_sqrt(v22);
            }
            v25 = 1.0f / v24;
            v26 = v25 * v17;
            v27 = v25 * v16;
            v28 = v25 * v15;
        } else {
            v26 = 0.0f;
            v27 = 0.0f;
            v28 = 1.0f;
        }
        v29 = a1->f0x40_f32;
        v30 = v26 * v29;
        *(uint64_u *)local_e8 = 0;
        v31 = (uint64_t)a1 + ((int64_t)v23 << 2) + 48;
        v32 = v26 * *(float_u *)v31;
        local_e0 = 0;
        v33 = v27 * *(float_u *)v31;
        v34 = v28 * v29;
        v35 = v27 * v29;
        v36 = v28 * *(float_u *)v31;
        shadow_0 = as_u32(v32);
        local_f8 = as_u32(v33);
        v37 = (uint64_t)local_128 + v19 + 64;
        *(uint32_u *)v37 = v20;
        v38 = *(float_u *)local_e8 + v36;
        v39 = *(float_u *)&local_e8[4] + v33;
        v40 = as_f32(local_e0) + as_f32(shadow_0);
        shadow_3 = as_u32(v36);
        local_f4 = as_u32(v30);
        v41 = v38 - v34;
        v42 = v39 - v35;
        v43 = v40 - v30;
        v44 = v27 * v42 + v28 * v41 + v26 * v43;
        if (!(v44 > -1e18f)) {
            v44 = -1e18f;
            v41 = 0.0f;
            v42 = 0.0f;
            v43 = 0.0f;
        }
        *(uint64_u *)local_e8 = 0;
        local_e0 = 0;
        *(uint32_u *)v37 = v20 ^ 0x80000000;
        v45 = *(float_u *)local_e8 + as_f32(shadow_3) - v34;
        v46 = *(float_u *)&local_e8[4] + as_f32(local_f8) - v35;
        v47 = as_f32(local_e0) + as_f32(shadow_0) - as_f32(local_f4);
        if (v27 * v46 + v28 * v45 + v26 * v47 > v44) {
            v41 = v45;
            v42 = v46;
            v43 = v47;
        }
        a2->f0x0_f32 = v41;
        a2->f0x4_f32 = v42;
        a2->f0x8_f32 = v43;
        v48 = 0;
        break;
    case 13:
        v49 = *(uint128_u *)&a1->f0x30_32;
        *(uint32_u *)local_e8 = a3->f0x0_32;
        v50 = a3->f0x8_32;
        local_d8 = v49;
        v51 = a1->f0x48_32;
        *(uint32_u *)&local_e8[4] = a3->f0x4_32;
        local_e0 = v50;
        local_dc = 0;
        if (v51 == 0) {
            v52 = 2;
            v53 = 1;
            v54 = (uint32_t)v51;
            v55 = 0;
        } else {
            v54 = (uint32_t)(v51 - 1);
            if (v51 == 1) {
                v52 = 2;
                v55 = 1;
                v53 = 0;
            } else if (v51 != 2) {
                v52 = 2;
                v53 = 1;
                v55 = 0;
            } else {
                v52 = 1;
                v55 = 2;
                v53 = 0;
            }
        }
        v56 = (uint64_t)local_128 + (v52 << 2) + 64;
        v57 = *(float_u *)v56;
        v58 = v53 << 2;
        v59 = (uint64_t)local_128 + v58 + 64;
        v60 = *(float_u *)v59;
        v61 = *(float_u *)(local_5f + v58 - 121);
        v62 = *(uint32_u *)(local_5f + ((int64_t)v51 << 2) - 121);
        v63 = v60 * v60 + v57 * v57;
        if (0.0f > v63) {
            v64 = as_f32((uint32_t)sqrtf(2, v54, (int64_t)v51, v2) /* likely */);
        } else {
            v64 = f32_sqrt(v63);
        }
        v65 = (uint64_t)local_128 + (v55 << 2) + 64;
        v66 = *(float_u *)v65;
        if (f32_unordered(v64, 0.0f) || f32_lessgreater(v64, 0.0f)) {
            v67 = v61 / v64;
            *(float_u *)v59 = v67 * v60;
            if (0.0f > v66) {
                v62 = v62 ^ 0x80000000;
            }
            *(uint32_u *)v65 = v62;
            *(float_u *)v56 = v57 * v67;
        } else {
            *(float_u *)v59 = v61;
            if (0.0f > v66) {
                v62 = v62 ^ 0x80000000;
            }
            *(uint32_u *)v65 = v62;
            *(uint32_u *)v56 = 0;
        }
        v68 = *(uint32_u *)&local_e8[4];
        a2->f0x0_32 = *(uint32_u *)local_e8;
        a2->f0x8_32 = local_e0;
        a2->f0x4_32 = v68;
        v48 = 0;
        break;
    default:
        __unreachable();
    }
    a2->f0xc_32 = v48;
    return a2;
}

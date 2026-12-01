/* sub_14092bad0 @ 0x14092bad0
 * 1908 bytes, 22 blocks, 403 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092c054 (indirect)
 *   0x14092c07f sub_140935050
 *   0x14092c0e2 sub_14037c950
 *   0x14092c11b sub_1406d6040
 *   0x14092c136 sub_1406d6040
 *   0x14092c151 sub_1406d6040
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14092bad0(i64 a0@rcx, i64 a1@rdx, i16 a2@r8 (likely))  [parameters likely; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14092bad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14092bad0_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14092bad0_34 * */
    uint8_t _pad_0x28[24];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[32];
    uint64_t f0x8c_64;
    uint32_t f0x94_32;
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092bad0_0) == 164, "");

struct s_14092bad0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092bad0_1) == 6, "");

struct s_14092bad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14092bad0_35 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14092bad0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092bad0_32) == 32, "");

struct s_14092bad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092bad0_33) == 68, "");

struct s_14092bad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092bad0_34) == 64, "");

struct s_14092bad0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092bad0_35) == 104, "");

struct s_14092bad0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092bad0_36) == 84, "");

// 0x14092bad0 sub_14092bad0 (1908 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_14092bad0(struct s_14092bad0_0 *a1, struct s_14092bad0_1 *a2, uint16_t a3)
{
    struct s_14092bad0_33 *v1, *v78;
    void *v2, *v6, *v8, *v10, *v11, *v15, *v17, *v74, *v80, *v83, *v84;
    uint32_t v3, v73, v79, v82;
    uint64_t v4, v5, v7, v14, v23, v75, v76, v85, v86;
    float v9, v12, v13, v16, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v72, v87, v88;
    struct s_14092bad0_34 *v32;
    uint128_t v70, v71;
    struct s_14092bad0_32 *v77;
    struct s_14092bad0_36 *v81;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(a1->f0x0_64 + 24);
    v2 = (void *)v1->f0x38_64;
    v3 = v1->f0x40_32;
    v4 = a2->f0x2_16 * v3;
    v5 = a2->f0x0_16 * v3 + (uint64_t)v2;
    v6 = (void *)(v5 + 4);
    v7 = a2->f0x4_16 * v3 + (uint64_t)v2;
    v8 = (void *)(v7 + 4);
    v9 = *(float_u *)v6 - *(float_u *)v8;
    v10 = (void *)(v5 + 8);
    v11 = (void *)(v7 + 8);
    v12 = *(float_u *)v10 - *(float_u *)v11;
    v13 = *(float_u *)v5 - *(float_u *)v7;
    v14 = v4 + (uint64_t)v2;
    v15 = (void *)(v14 + 4);
    v16 = *(float_u *)v15 - *(float_u *)v8;
    v17 = (void *)(v14 + 8);
    v18 = *(float_u *)v17 - *(float_u *)v11;
    v19 = *(float_u *)v14 - *(float_u *)v7;
    v20 = v13 * v18 - v12 * v19;
    v21 = v12 * v16 - v9 * v18;
    v22 = v9 * v19 - v13 * v16;
    *(float_u *)shadow_1 = v21;
    *(float_u *)shadow_0 = v20;
    *(float_u *)shadow_3 = v22;
    v23 = *(uint64_u *)v5;
    v24 = v20 * a1->f0x50_f32;
    v25 = a1->f0x44_f32;
    v26 = a1->f0x40_f32;
    v27 = a1->f0x48_f32;
    *(uint64_u *)local_d8 = v23;
    v28 = as_f32((uint32_t)(v23 >> 32)) * v20 + as_f32((uint32_t)v23) * v21 + *(float_u *)v10 * v22;
    v29 = v25 * v20 + v26 * v21 + v27 * v22 - v28;
    v30 = v24 + v21 * a1->f0x4c_f32 + v22 * a1->f0x54_f32 - v28;
    if (-0.001f > v29 && -0.001f > v30) {
        return 0;
    }
    if (v29 > 0.001f && v30 > 0.001f) {
        return 0;
    }
    v31 = v29 / (v29 - v30);
    local_ec = as_u32(v31);
    if (!(v31 >= 0.0f)) {
        return 0;
    }
    v32 = (struct s_14092bad0_34 *)a1->f0x20_64;
    if (!(v32->f0x28_f32 > v31)) {
        return 0;
    }
    v33 = *(float_u *)shadow_3;
    v34 = v31 * a1->f0x60_f32 + v26;
    local_e8 = as_u32(v34);
    local_f4 = as_u32(v34);
    v35 = v31 * a1->f0x64_f32 + v25;
    v36 = *(float_u *)shadow_0;
    local_e4 = as_u32(v35);
    local_f8 = as_u32(v35);
    v37 = v31 * a1->f0x68_f32 + v27;
    local_e0 = as_u32(v37);
    v38 = *(float_u *)v15;
    v39 = *(float_u *)v17;
    v40 = v38 - *(float_u *)v6;
    v41 = *(float_u *)v14;
    v42 = v39 - *(float_u *)v10;
    local_f0 = as_u32(v37);
    v43 = v41 - *(float_u *)v5;
    v44 = *(float_u *)v11;
    v45 = v20 * v42 - v22 * v40;
    v46 = *(float_u *)v8;
    v47 = v46 - v38;
    v48 = v44 - v39;
    v49 = v22 * v43 - v21 * v42;
    v50 = *(float_u *)v7;
    v51 = v50 - v41;
    v52 = v21 * v40 - v20 * v43;
    v53 = *(float_u *)shadow_1;
    v54 = v36 * v48 - v33 * v47;
    v55 = *(float_u *)v10 - v44;
    v56 = v33 * v51 - v53 * v48;
    v57 = *(float_u *)v6 - v46;
    v58 = *(float_u *)v5 - v50;
    v59 = *(float_u *)shadow_3;
    v60 = v53 * v47 - *(float_u *)shadow_0 * v51;
    v61 = *(float_u *)shadow_0 * v55 - v59 * v57;
    v62 = *(float_u *)shadow_1;
    v63 = v62 * v57 - *(float_u *)shadow_0 * v58;
    v64 = v59 * v58 - v55 * v62;
    if ((v56 * as_f32(local_f8) + v54 * as_f32(local_f4) + v60 * as_f32(local_f0) - (v38 * v56 + v41 * v54 + v39 * v60) >= 0.001f ? 1 : (v49 * as_f32(local_f8) + v45 * as_f32(local_f4) + v52 * as_f32(local_f0) - (*(float_u *)v6 * v49 + *(float_u *)v5 * v45 + *(float_u *)v10 * v52) >= 0.001f) | (uint32_t)(v64 * as_f32(local_f8) + v61 * as_f32(local_f4) + v63 * as_f32(local_f0) - (*(float_u *)v8 * v64 + *(float_u *)v7 * v61 + *(float_u *)v11 * v63) >= 0.001f)) != 0) {
        return 0;
    }
    v65 = *(float_u *)shadow_1;
    v66 = *(float_u *)shadow_0;
    v67 = *(float_u *)shadow_3;
    v68 = v65 * v65 + v66 * v66 + v67 * v67;
    if (f32_unordered(v68, 1.0f) || f32_lessgreater(v68, 1.0f)) {
        if (!(1e-8f > v68)) {
            v69 = 1.0f / f32_sqrt(v68);
            v70 = insert128(0x3f800000, as_u32(v69 * v65), 0, 32);
            v71 = (uint128_t)as_u32(v66 * v69);
            v72 = v67 * v69;
        } else {
            v70 = 0;
            v71 = 0;
            v72 = 0.0f;
        }
    } else {
        v70 = (uint128_t)as_u32(v65);
        v71 = (uint128_t)as_u32(v66);
        v72 = v67;
    }
    v73 = local_ec;
    a1->f0x8c_64 = v_shuffle32x4(v70, v71, 0, 4, 1, 5);
    a1->f0x94_32 = as_u32(v72);
    v32->f0x28_32 = v73;
    v74 = *(ptr_u *)a1->f0x0_64;
    v75 = VCALL(v74, 168)(v74, a3, v32, v4) /* likely */;
    *(uint64_u *)(a1->f0x20_64 + 48) = v75;
    *(uint32_u *)(a1->f0x20_64 + 44) = 0;
    v76 = sub_140935050(a1->f0x0_64, &local_e8, a2, a3) /* likely */;
    *(uint64_u *)(a1->f0x20_64 + 56) = v76;
    if (a1->f0xa0_32 == 0) {
        return 1;
    }
    v77 = (struct s_14092bad0_32 *)a1->f0x0_64;
    v78 = (struct s_14092bad0_33 *)v77->f0x18_64;
    v79 = v78->f0x40_32;
    v80 = (void *)v78->f0x38_64;
    sub_14037c950(local_d8, &local_e8, v80 + a2->f0x0_16 * v79, v80 + a2->f0x2_16 * v79, v80 + a2->f0x4_16 * v79);
    v81 = *(ptr_u *)(*(uint64_u *)(v77->f0x8_64 + 96) + ((int64_t)(int32_t)v77->f0x10_32 << 3));
    v82 = v81->f0x48_32;
    v83 = (void *)v81->f0x40_64;
    v84 = v83 + 8 + a2->f0x0_16 * v82;
    if (v81->f0x50_32 != 0) {
        v85 = a2->f0x2_16 * v82;
        *(uint64_u *)shadow_1 = *(uint64_u *)v84;
        v86 = a2->f0x4_16 * v82;
        *(uint64_u *)shadow_0 = *(uint64_u *)(v83 + v85 + 8);
        *(uint64_u *)shadow_3 = *(uint64_u *)(v83 + v86 + 8);
    } else {
        sub_1406d6040(v84, shadow_1);
        sub_1406d6040(v83 + ((uint64_t)(a2->f0x2_16 * v82) + 8), shadow_0);
        sub_1406d6040(v83 + ((uint64_t)(a2->f0x4_16 * v82) + 8), shadow_3);
    }
    v87 = *(float_u *)&shadow_1[4] * *(float_u *)local_d8;
    v88 = *(float_u *)&shadow_3[4] * as_f32(local_d0);
    a1->f0x98_f32 = *(float_u *)shadow_0 * *(float_u *)&local_d8[4] + *(float_u *)shadow_1 * *(float_u *)local_d8 + *(float_u *)shadow_3 * as_f32(local_d0);
    a1->f0x9c_f32 = *(float_u *)&shadow_0[4] * *(float_u *)&local_d8[4] + v87 + v88;
    return 1;
}

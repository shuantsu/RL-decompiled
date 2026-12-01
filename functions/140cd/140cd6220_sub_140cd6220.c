/* sub_140cd6220 @ 0x140cd6220
 * 2561 bytes, 57 blocks, 567 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd6278 sub_140cd7c10
 *   0x140cd6288 sub_140c6cb00
 *   0x140cd62b5 sub_140cd85b0
 *   0x140cd62d1 (indirect)
 *   0x140cd6320 sub_140c69e90
 *   0x140cd6346 sub_140cd8030
 *   0x140cd640d sub_140cd85b0
 *   0x140cd6433 sub_140cd6180
 *   0x140cd648c floorf (import)
 *   0x140cd64a5 floorf (import)
 *   0x140cd67eb sub_140cc1680
 *   0x140cd6809 sub_140cc1680
 *   0x140cd6861 (indirect)
 *   0x140cd68c4 sub_140cd85b0
 *   0x140cd68d6 sub_140c69e90
 *   0x140cd68f6 sub_140cd8030
 *   0x140cd6922 sub_140cd85b0
 *   0x140cd694a sub_140cd85b0
 *   0x140cd6b97 sub_140cd85b0
 *   0x140cd6bbd sub_140cd85b0
 *   0x140cd6bc7 sub_140cc12a0
 * structure: 25 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_140cd6220(i64 a0@rcx (unused), i8 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c6a4c0_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140cd6220_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6220_3) == 52, "");

struct s_140cd6220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4355];
    uint8_t f0x1103_8;
    uint8_t _pad_0x1104[7];
    uint8_t f0x110b_8;
    uint8_t _pad_0x110c[52];
    uint64_t f0x1140_64; /* struct s_140cd6220_35 * */
    uint8_t _pad_0x1148[16];
    uint64_t f0x1158_64; /* struct s_140cd6220_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6220_32) == 4448, "");

struct s_140cd7c10_2; /* likely: accessed elsewhere (types.h) */

struct s_140cd6220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6220_33) == 56, "");

struct s_140c69e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140cd6220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6220_34) == 64, "");

struct s_140cd6220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140cd6220_36 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6220_35) == 56, "");

struct s_140cd6220_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    uint16_t f0x24_16;
    uint8_t _pad_0x26[74];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[2];
    uint16_t f0x74_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6220_36) == 118, "");

struct s_140cd6220_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140cd6220_38 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6220_37) == 56, "");

struct s_140cd6220_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6220_38) == 38, "");

struct s_140cd6220_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140cd6220_40 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6220_39) == 56, "");

struct s_140cd6220_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[2];
    uint16_t f0x74_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6220_40) == 118, "");

struct s_140cd6220_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6220_41) == 24, "");

struct s_140cd6220_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6220_42) == 56, "");

struct s_140cd6220_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6220_43) == 32, "");

// 0x140cd6220 sub_140cd6220 (2561 bytes)
// likely: the result (heuristic)
int8_t sub_140cd6220(uint64_t a1, uint64_t a2, uint64_t a3, struct s_140cd6220_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v7, v13, v14, v53, v58, v90, v96;
    uint64_t v2, v45, v46, v69, v70, v71, v73, v75, v76, v77, v79, v87, v89, v91, v92, v93, v94, v95;
    void *v3, *v6, *v9, *v10, *v11, *v60, *v62, *v65, *v67, *v68, *v72, *v74, *v78, *v80, *v82, *v84,
        *v97;
    struct s_140cd6220_32 *v4;
    struct s_140cd7c10_2 *v5;
    struct s_140cd6220_33 *v8;
    struct s_140cd6220_34 *v12;
    float v15, v16, v18, v19, v20, v24, v25, v26, v27, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v47, v48, v49, v51, v54, v55, v56, v57, v99;
    uint128_t v17, v22, v23, v28, v29, v30, v50, v52;
    struct s_140cd6220_43 *v21;
    struct s_140cd6220_35 *v59, *v81;
    int8_t v61, v63, v83, v85;
    struct s_140cd6220_36 *v64, *v86;
    struct s_140cd6220_38 *v66;
    struct s_140cd6220_40 *v88;
    struct s_140cd6220_42 *v98;
    uint8_t local_188[8];
    uint32_t local_180;
    uint32_t local_178;
    uint8_t local_168;
    uint8_t local_160[8];
    uint8_t local_158[8];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint32_t local_f8;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;

    v1 = a7;
    v2 = a5;
    v3 = (void *)a6;
    v4 = (struct s_140cd6220_32 *)a10;
    *(uint64_u *)local_160 = a3;
    v5 = (struct s_140cd7c10_2 *)a9;
    v6 = v3 + ((uint64_t)v1 << 2);
    v7 = *(uint32_u *)v6;
    *(uint64_u *)local_158 = v2;
    v8 = (struct s_140cd6220_33 *)sub_140cd7c10(v4, v7, v5);
    if ((uint8_t)(uint64_t)v8 == 0) {
        return 0;
    }
    sub_140c6cb00(v4);
    v9 = (void *)v4 + 4408;
    sub_140cd85b0(v4, v9, 5, a2, 8, 0, 0);
    v10 = *(ptr_u *)local_158;
    local_f8 = *(uint32_u *)v6 - 0xa000;
    v11 = *(ptr_u *)v10;
    v8 = (struct s_140cd6220_33 *)VCALL(v11, 3)(v11) /* likely */;
    if (v8 == NULL) {
        return 0;
    }
    local_168 = 3;
    sub_140cd8030(v4, sub_140c69e90(&local_e8, v9), 1, v8, &local_168, 0);
    v12 = *(ptr_u *)*(uint64_u *)local_158;
    v13 = v12->f0x34_32;
    v14 = v12->f0x30_32;
    v15 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v12->f0x3c_32 - v13))) / (float)(int64_t)(uint64_t)v8->f0x34_32;
    v16 = (float)(int64_t)(uint64_t)v8->f0x30_32;
    v17 = v_sitof32x4((uint128_t)(v12->f0x38_32 - v14));
    local_d4 = as_u32(v15);
    v18 = as_f32((uint32_t)v17) / v16;
    local_e8 = as_u32(v18);
    v19 = v18 * 0.0f;
    local_e4 = as_u32(v19);
    local_e0 = as_u32(v19);
    v20 = v15 * 0.0f;
    local_dc = as_u32((as_f32((uint32_t)v_sitof32x4((uint128_t)v14)) + 0.0f) * v18);
    local_d8 = as_u32(v20);
    local_d0 = as_u32(v20);
    local_cc = as_u32((as_f32((uint32_t)v_sitof32x4((uint128_t)v13)) + 0.0f) * v15);
    sub_140cd85b0(v4, v9, 10, &local_e8, 8, 0, 0);
    if ((int32_t)a4->f0x10_32 > 5) {
        v21 = *(ptr_u *)local_160;
        v22 = *(uint128_u *)((void *)a4 + 24);
        v23 = *(uint128_u *)((void *)a4 + 56);
        v24 = v21->f0xc_f32;
        v25 = v21->f0x0_f32;
        v26 = v21->f0x4_f32;
        v27 = v21->f0x8_f32;
        v28 = *(uint128_u *)&a4->f0x28_32;
        v29 = *(uint128_u *)((void *)a4 + 72);
        v30 = *(uint128_u *)((void *)a4 + 88);
        *(uint128_u *)local_148 = v22;
        v31 = *(float_u *)&local_148[8] * v27 * v24;
        *(float_u *)local_148 = as_f32((uint32_t)v22) * v25 * v24;
        v32 = *(float_u *)&local_148[4] * v26;
        *(float_u *)&local_148[8] = v31;
        *(uint128_u *)local_138 = v28;
        v33 = *(float_u *)&local_138[8] * v27;
        *(float_u *)&local_148[4] = v32 * v24;
        *(float_u *)&local_148[12] = *(float_u *)&local_148[12] * v24;
        v34 = *(float_u *)&local_138[4] * v26;
        *(float_u *)&local_138[8] = v33 * v24;
        *(float_u *)&local_138[4] = v34 * v24;
        v35 = *(float_u *)&local_138[12] * v24;
        *(uint128_u *)local_128 = v23;
        *(float_u *)&local_138[12] = v35;
        v36 = v26 * *(float_u *)&local_128[4];
        *(float_u *)local_128 = v25 * as_f32((uint32_t)v23) * v24;
        v37 = v27 * *(float_u *)&local_128[8];
        *(uint128_u *)local_118 = v29;
        *(float_u *)&local_128[4] = v36 * v24;
        v38 = *(float_u *)&local_128[12] * v24;
        *(float_u *)&local_128[8] = v37 * v24;
        *(uint128_u *)local_108 = v30;
        *(float_u *)&local_128[12] = v38;
        *(float_u *)&local_118[4] = v26 * *(float_u *)&local_118[4] * v24;
        v39 = *(float_u *)&local_118[12] * v24;
        *(float_u *)local_118 = v25 * as_f32((uint32_t)v29) * v24;
        v40 = v27 * *(float_u *)&local_118[8];
        *(float_u *)&local_118[12] = v39;
        v41 = as_f32((uint32_t)v30) * v25 * v24 + v21->f0x10_f32 / 255.0f;
        *(float_u *)&local_118[8] = v40 * v24;
        *(float_u *)local_138 = as_f32((uint32_t)v28) * v25 * v24;
        *(float_u *)local_108 = v41 * v24;
        v42 = v21->f0x18_f32 / 255.0f;
        v43 = *(float_u *)&local_108[8] * v27 * v24;
        *(float_u *)&local_108[4] = (*(float_u *)&local_108[4] * v26 * v24 + v21->f0x14_f32 / 255.0f) * v24;
        v44 = v21->f0x1c_f32 / 255.0f + *(float_u *)&local_108[12] * v24;
        *(float_u *)&local_108[8] = (v43 + v42) * v24;
        *(float_u *)&local_108[12] = v44 * v24;
        sub_140cd85b0(v4, v9, 0, local_108, 4, 0, 0);
        local_178 = 0;
        local_180 = 0;
        *(uint32_u *)local_188 = 16;
        v45 = 1;
        v46 = (uint64_t)local_148;
    } else {
        sub_140cd6180(v4, v9, *(uint64_u *)local_160, 0, 0);
        v47 = 1.0f / (float)(int64_t)(uint64_t)v8->f0x30_32;
        v48 = (float)(int64_t)(uint64_t)v8->f0x34_32;
        *(float_u *)local_160 = v47;
        v49 = 1.0f / v48;
        v50 = (uint128_t)as_u32(a4->f0x20_f32 * 0.05f);
        *(float_u *)&local_160[4] = v49;
        v51 = f32_max_x86(1.0f, as_f32((uint32_t)floorf(v50) /* likely */));
        v52 = floorf(a4->f0x24_f32 * 0.05f) /* likely */;
        v53 = a8;
        v54 = f32_max_x86(1.0f, as_f32((uint32_t)v52));
        if (*(uint32_u *)v6 - 0x8000 < 2) {
            if (((uint8_t)v1 & 1) != 0) {
                *(uint32_u *)local_160 = 0;
                v55 = 0.0f;
                v56 = 1.0f / v54;
                v47 = 0.0f;
                v57 = (v54 - 1.0f) * 0.5f;
            } else {
                *(uint32_u *)&local_160[4] = 0;
                v55 = 0.0f;
                v56 = 1.0f / v51;
                v49 = 0.0f;
                v57 = (v51 - 1.0f) * 0.5f;
            }
        } else if (v1 != v53 - 1 || v1 == 0) {
            v55 = (v54 - 1.0f) * 0.5f;
            v56 = 1.0f / (v54 * v51);
            v57 = (v51 - 1.0f) * 0.5f;
        } else {
            v57 = 0.0f;
            v55 = (v54 - 1.0f) * 0.5f;
            v56 = 1.0f / v54;
        }
        if (v1 != v53 - 1) {
            v58 = 0x3f800000;
        } else {
            v58 = a4->f0x30_32;
        }
        v59 = (struct s_140cd6220_35 *)v4->f0x1140_64;
        v60 = (void *)v59->f0x30_64;
        v61 = *(uint8_t *)(v60 + 10);
        if (v61 < 0) {
            v62 = *(ptr_u *)(v4->f0x1158_64 + 48);
            v63 = *(uint8_t *)(v62 + 10);
            if (v63 < 0) {
                v64 = (struct s_140cd6220_36 *)v59->f0x28_64;
                if (v64->f0x24_16 != 0) {
                    v65 = (void *)v4 + ((int64_t)(int16_t)v64->f0x20_16 << 2);
                    *(float_u *)v65 = v57;
                    *(float_u *)(v65 + 4) = v55;
                    *(uint32_u *)(v65 + 8) = v58;
                    *(float_u *)(v65 + 12) = v56;
                }
                v66 = *(ptr_u *)(v4->f0x1158_64 + 40);
                if (v66->f0x24_16 != 0) {
                    v67 = (void *)v4 + ((int64_t)(int16_t)v66->f0x20_16 << 2);
                    *(float_u *)v67 = v57;
                    *(float_u *)(v67 + 4) = v55;
                    *(uint32_u *)(v67 + 8) = v58;
                    *(float_u *)(v67 + 12) = v56;
                }
                v4->f0x1103_8 = 1;
                v68 = (void *)v4 + 4440;
            } else {
                v69 = (uint32_t)*(int8_t *)(v62 + 9);
                v70 = v69 * 10;
                v71 = v59->f0x28_64 + v70;
                if (*(uint16_u *)(v71 + 6) != 0) {
                    v72 = (void *)v4 + ((*(uint8_t *)(v71 + 4) * (uint32_t)v63 + (uint64_t)*(int16_u *)(v71 + 2)) << 2);
                    *(float_u *)v72 = v57;
                    *(float_u *)(v72 + 4) = v55;
                    *(uint32_u *)(v72 + 8) = v58;
                    *(float_u *)(v72 + 12) = v56;
                }
                v73 = *(uint64_u *)(v4->f0x1158_64 + 40) + v70;
                if (*(uint16_u *)(v73 + 6) == 0) {
                    v68 = (void *)v4 + 4440;
                    *(uint8_t *)((void *)v4 + v69 + 4352) = 1;
                } else {
                    v74 = (void *)v4 + ((*(uint8_t *)(v73 + 4) * (uint32_t)v63 + (uint64_t)*(int16_u *)(v73 + 2)) << 2);
                    *(float_u *)v74 = v57;
                    *(float_u *)(v74 + 4) = v55;
                    *(uint32_u *)(v74 + 8) = v58;
                    *(float_u *)(v74 + 12) = v56;
                    v68 = (void *)v4 + 4440;
                    *(uint8_t *)((void *)v4 + v69 + 4352) = 1;
                }
            }
        } else {
            v75 = (uint32_t)*(int8_t *)(v60 + 9);
            v76 = v75 * 10;
            v77 = v59->f0x28_64 + v76;
            if (*(uint16_u *)(v77 + 6) != 0) {
                v78 = (void *)v4 + ((*(uint8_t *)(v77 + 4) * (uint32_t)v61 + (uint64_t)*(int16_u *)(v77 + 2)) << 2);
                *(float_u *)v78 = v57;
                *(float_u *)(v78 + 4) = v55;
                *(uint32_u *)(v78 + 8) = v58;
                *(float_u *)(v78 + 12) = v56;
            }
            v79 = *(uint64_u *)(v4->f0x1158_64 + 40) + v76;
            if (*(uint16_u *)(v79 + 6) == 0) {
                v68 = (void *)v4 + 4440;
                *(uint8_t *)((void *)v4 + v75 + 4352) = 1;
            } else {
                v80 = (void *)v4 + ((*(uint8_t *)(v79 + 4) * (uint32_t)v61 + (uint64_t)*(int16_u *)(v79 + 2)) << 2);
                *(float_u *)v80 = v57;
                *(float_u *)(v80 + 4) = v55;
                *(uint32_u *)(v80 + 8) = v58;
                *(float_u *)(v80 + 12) = v56;
                *(uint8_t *)((void *)v4 + v75 + 4352) = 1;
                v68 = (void *)v4 + 4440;
            }
        }
        v81 = (struct s_140cd6220_35 *)v4->f0x1140_64;
        v82 = (void *)v81->f0x30_64;
        v83 = *(uint8_t *)(v82 + 34);
        if (v83 < 0) {
            v84 = *(ptr_u *)(*(uint64_u *)v68 + 48);
            v85 = *(uint8_t *)(v84 + 34);
            if (v85 < 0) {
                v86 = (struct s_140cd6220_36 *)v81->f0x28_64;
                v87 = *(uint64_u *)local_160;
                if (v86->f0x74_16 != 0) {
                    *(uint64_u *)((void *)v4 + ((int64_t)(int16_t)v86->f0x70_16 << 2)) = v87;
                }
                v88 = *(ptr_u *)(*(uint64_u *)v68 + 40);
                if (v88->f0x74_16 != 0) {
                    *(uint64_u *)((void *)v4 + ((int64_t)(int16_t)v88->f0x70_16 << 2)) = v87;
                }
                v4->f0x110b_8 = 1;
                goto L_140cd67c5;
            }
            v89 = (uint32_t)*(int8_t *)(v84 + 33);
            v90 = v85;
        } else {
            v89 = (uint32_t)*(int8_t *)(v82 + 33);
            v90 = v83;
        }
        v91 = (uint32_t)v89;
        v92 = *(uint64_u *)local_160;
        v93 = v89 * 10;
        v94 = v81->f0x28_64 + v93;
        if (*(uint16_u *)(v94 + 6) != 0) {
            *(uint64_u *)((void *)v4 + ((*(uint8_t *)(v94 + 4) * v90 + (uint64_t)*(int16_u *)(v94 + 2)) << 2)) = v92;
        }
        v95 = *(uint64_u *)(*(uint64_u *)v68 + 40) + v93;
        if (*(uint16_u *)(v95 + 6) == 0) {
            *(uint8_t *)((void *)v4 + v91 + 4352) = 1;
        } else {
            *(uint64_u *)((void *)v4 + ((*(uint8_t *)(v95 + 4) * v90 + (uint64_t)*(int16_u *)(v95 + 2)) << 2)) = v92;
            *(uint8_t *)((void *)v4 + v91 + 4352) = 1;
        }
    L_140cd67c5:
        if (local_f8 > 1161) {
            sub_140cc12a0(v4, 0);
            return 1;
        }
        sub_140cc1680((void *)a4 + 52, &local_e8, &local_e4, &local_e0, &local_dc);
        sub_140cc1680((void *)a4 + 56, &local_d8, &local_d4, &local_d0, &local_cc);
        v96 = *(uint32_u *)v6 & 0x110;
        *(uint32_u *)local_160 = as_u32(a4->f0x28_f32 * 0.05f) ^ 0x80000000;
        *(uint32_u *)&local_160[4] = (uint128_t)as_u32(a4->f0x2c_f32 * 0.05f) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (v96 == 0) {
            v97 = *(ptr_u *)(*(uint64_u *)local_158 + 16);
            if (v97 != NULL) {
                v98 = (struct s_140cd6220_42 *)VCALL(v97, 3)(v97, &local_d8, &local_d4, &local_d0) /* likely */;
                v99 = (float)(int64_t)(uint64_t)v98->f0x34_32;
                *(float_u *)local_158 = 1.0f / ((float)(int64_t)(uint64_t)v98->f0x30_32 * v47);
                *(float_u *)&local_158[4] = 1.0f / (v99 * v49);
                sub_140cd85b0(v4, v9, 9, local_158, 2, 0, 0);
                local_168 = 3;
                sub_140cd8030(v4, sub_140c69e90(local_148, v9), 0, v98, &local_168, 0);
            }
        }
        sub_140cd85b0(v4, v9, 7, &local_e8, 4, 0, 0);
        sub_140cd85b0(v4, v9, 6, local_160, 2, 0, 0);
        if (a4->f0x10_32 != 3) {
            sub_140cc12a0(v4, 0);
            return 1;
        }
        local_178 = 0;
        local_180 = 0;
        *(uint32_u *)local_188 = 4;
        v45 = 8;
        v46 = (uint64_t)&local_d8;
    }
    sub_140cd85b0(v4, v9, v45, v46, *(uint64_u *)local_188, local_180, local_178);
    sub_140cc12a0(v4, 0);
    return 1;
}

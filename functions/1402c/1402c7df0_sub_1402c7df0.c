/* sub_1402c7df0 @ 0x1402c7df0
 * 3400 bytes, 127 blocks, 801 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c80e5 sub_1402c4250
 *   0x1402c8125 sub_1402c4290
 *   0x1402c8827 sub_1402c6e30
 *   0x1402c887f sub_1402c4250
 *   0x1402c88d4 memcpy (import)
 *   0x1402c8929 sub_1402c4290
 *   0x1402c89ba sub_1402c4250
 *   0x1402c89d6 sub_1402c4250
 *   0x1402c8a7e sub_1402c4290
 *   0x1402c8ad9 sub_1402c8b40
 *   0x1402c8af8 sub_1402c4290
 * structure: 63 ifs, 0 switches, 13 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1402c7df0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c7df0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1402c7df0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c7df0_1) == 24, "");

struct s_1402c7df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1402c7df0_34 * */
    uint64_t f0x28_64; /* struct s_1402c7df0_34 * */
    uint64_t f0x30_64; /* struct s_1402c7df0_33 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c7df0_0) == 192, "");

struct s_1402c7df0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c7df0_32) == 16, "");

struct s_1402c7df0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402c7df0_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c7df0_33) == 124, "");

struct s_1402c7df0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402c7df0_33 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c7df0_34) == 24, "");

// 0x1402c7df0 sub_1402c7df0 (3400 bytes)
// likely: that there is no result (heuristic)
void sub_1402c7df0(struct s_1402c7df0_0 *a1, struct s_1402c7df0_1 *a2, uint8_t a3, int32_t a4, uint32_t a5)
{
    uint64_t v1, v12, v17, v18, v19, v20, v25, v31, v33, v34, v35, v37, v39, v41, v43, v55, v59, v61,
        v63, v64, v65, v67, v68, v70, v71, v75, v76, v77, v85, v86, v91, v92, v94, v106, v107;
    uint8_t v2;
    int32_t v3, v32, v40, v42, v53, v58, v60, v62, v73, v78, v79, v80, v81, v84, v88, v89, v98, v100,
        v101, v102, v103, v105;
    bool v4, v24;
    float v5, v6, v7, v8, v9, v10, v13, v14, v15, v21, v22, v23, v28, v29, v30, v44, v45, v47, v48, v50,
        v51, v56, v57;
    struct s_1402c7df0_1 *v11, *v16;
    uint32_t v26, v27, v83;
    uint128_t v36;
    int64_t v38, v90, v93, v95;
    void *v46, *v49, *v52, *v54, *v66, *v69, *v72, *v82, *v87;
    struct s_1402c7df0_32 *v74;
    struct s_1402c7df0_33 *v96, *v99, *v104;
    struct s_1402c7df0_34 *v97;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[4];
    uint8_t local_c4[8];
    uint64_t local_b8;
    uint8_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    *(uint8_t *)shadow_2 = a3;
    v1 = a4;
    v2 = a3;
    v3 = a5;
    v4 = v3 < 1;
    if (v4) {
        v5 = -1e30f;
        v6 = 1e30f;
        v7 = -1e30f;
        v8 = 1e30f;
        v9 = -1e30f;
        v10 = 1e30f;
    } else if (a3 == 0) {
        v11 = a2;
        v10 = 1e30f;
        v8 = 1e30f;
        v6 = 1e30f;
        v9 = -1e30f;
        v7 = -1e30f;
        v5 = -1e30f;
        v12 = (uint32_t)v3;
        do {
            v13 = v11->f0x0_f32;
            v14 = v11->f0x4_f32;
            v15 = v11->f0x8_f32;
            if (v10 > v13) {
                v10 = v13;
            }
            if (v8 > v14) {
                v8 = v14;
            }
            if (v6 > v15) {
                v6 = v15;
            }
            if (v13 > v9) {
                v9 = v13;
            }
            if (v14 > v7) {
                v7 = v14;
            }
            if (v15 > v5) {
                v5 = v15;
            }
            v11 = (void *)v11 + v1;
            v12 = v12 - 1;
        } while (v12 != 0);
    } else {
        v16 = a2;
        v10 = 1e30f;
        v8 = 1e30f;
        v6 = 1e30f;
        v9 = -1e30f;
        v7 = -1e30f;
        v5 = -1e30f;
        v17 = (uint32_t)v3;
        do {
            v18 = v_fconvert64to32x2((uint128_t)v16->f0x10_64);
            v19 = v_fconvert64to32x2((uint128_t)v16->f0x8_64);
            v20 = v_fconvert64to32x2((uint128_t)v16->f0x0_64);
            if (v10 > as_f32((uint32_t)v20)) {
                v10 = as_f32((uint32_t)v20);
            }
            if (v8 > as_f32((uint32_t)v19)) {
                v8 = as_f32((uint32_t)v19);
            }
            if (v6 > as_f32((uint32_t)v18)) {
                v6 = as_f32((uint32_t)v18);
            }
            if (as_f32((uint32_t)v20) > v9) {
                v9 = as_f32((uint32_t)v20);
            }
            if (as_f32((uint32_t)v19) > v7) {
                v7 = as_f32((uint32_t)v19);
            }
            if (as_f32((uint32_t)v18) > v5) {
                v5 = as_f32((uint32_t)v18);
            }
            v16 = (void *)v16 + v1;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    v21 = v5 - v6;
    v22 = v7 - v8;
    v23 = v9 - v10;
    *(uint32_u *)&local_d8[12] = 0;
    v24 = !(v22 > v23);
    if (v24) {
        v25 = v21 > v23 ? (uint32_t)2 : 0;
    } else {
        v25 = (uint32_t)(v21 > v22) + 1;
    }
    a1->f0xac_32 = v25;
    if (v24) {
        v26 = (uint32_t)!(v21 > v22) + 1;
    } else {
        v26 = v21 > v23 ? (uint32_t)0 : 2;
    }
    a1->f0xa4_32 = v26;
    if (v26 == (uint32_t)v25) {
        v27 = (uint32_t)(v25 + 1) % 3;
        a1->f0xa4_32 = v27;
        v26 = v27;
    }
    a1->f0xa8_32 = 3 - v26 - (uint32_t)v25;
    v28 = v23 * 9.788567e-5f;
    *(float_u *)local_d8 = v28;
    v29 = v22 * 9.788567e-5f;
    *(float_u *)&local_d8[4] = v29;
    v30 = v21 * 9.788567e-5f;
    *(float_u *)&local_d8[8] = v30;
    if ((uint32_t)((int32_t)(4 - v26 - (uint32_t)v25) % 3) != (uint32_t)v25) {
        v28 = v28 * -1.0f;
        *(float_u *)local_d8 = v28;
        v29 = v29 * -1.0f;
        *(float_u *)&local_d8[4] = v29;
        v30 = v30 * -1.0f;
        *(float_u *)&local_d8[8] = v30;
    }
    *(uint128_u *)a1 = *(uint128_u *)local_d8;
    if (f32_unordered(v28, 0.0f) || f32_lessgreater(v28, 0.0f)) {
        v28 = 1.0f / v28;
    }
    if (f32_unordered(v29, 0.0f) || f32_lessgreater(v29, 0.0f)) {
        v29 = 1.0f / v29;
    }
    if (f32_unordered(v30, 0.0f) || f32_lessgreater(v30, 0.0f)) {
        v30 = 1.0f / v30;
    }
    a1->f0x10_f32 = (v9 + v10) * 0.5f;
    a1->f0x14_f32 = (v7 + v8) * 0.5f;
    a1->f0x18_f32 = (v5 + v6) * 0.5f;
    a1->f0x1c_32 = 0;
    local_b0 = 1;
    local_b8 = 0;
    *(uint64_u *)local_c4 = 0;
    if (v3 >= 0) {
        if (!v4) {
            v31 = sub_1402c4250((int64_t)v3 << 4, 16) /* likely */;
            v32 = *(uint32_u *)local_c4;
            if (v32 >= 1) {
                v33 = 0;
                v34 = v32;
                do {
                    *(uint128_u *)(v33 + v31) = *(uint128_u *)(v33 + local_b8);
                    v33 = v33 + 16;
                    v34 = v34 - 1;
                } while (v34 != 0);
            }
            v35 = local_b8;
            if (v35 != 0 && local_b0 != 0) {
                sub_1402c4290(v35);
            }
            local_b0 = 1;
            local_b8 = v31;
            *(uint32_u *)&local_c4[4] = v3;
            v2 = *(uint8_t *)shadow_2;
        }
        if (!v4) {
            v36 = *(uint128_u *)local_d8;
            v37 = 0;
            v38 = v3;
            do {
                *(uint128_u *)(v37 + local_b8) = v36;
                v37 = v37 + 16;
                v38 = v38 - 1;
            } while (v38 != 0);
        }
    }
    *(uint32_u *)local_c4 = v3;
    if (v2 == 0) {
        if (v3 < 4) {
            if (v4) goto L_b81;
            v39 = 0;
            v40 = 0;
        } else {
            *(uint32_u *)&local_d8[12] = 0;
            v41 = 0;
            v42 = 0;
            v43 = 2;
            do {
                v44 = a2->f0x4_f32;
                v45 = a2->f0x8_f32;
                v46 = (void *)a2 + v1;
                *(float_u *)local_d8 = (a2->f0x0_f32 - a1->f0x10_f32) * v28;
                *(float_u *)&local_d8[4] = (v44 - a1->f0x14_f32) * v29;
                *(float_u *)&local_d8[8] = (v45 - a1->f0x18_f32) * v30;
                *(uint32_u *)(local_b8 + v41) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa8_32 << 2) + 32));
                *(uint32_u *)(local_b8 + v41 + 4) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xac_32 << 2) + 32));
                *(uint32_u *)(local_b8 + v41 + 8) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa4_32 << 2) + 32));
                *(uint32_u *)(local_b8 + v41 + 12) = v42;
                v47 = *(float_u *)(v46 + 4);
                v48 = *(float_u *)(v46 + 8);
                v49 = v46 + v1;
                *(float_u *)local_d8 = (*(float_u *)v46 - a1->f0x10_f32) * v28;
                *(float_u *)&local_d8[4] = (v47 - a1->f0x14_f32) * v29;
                *(float_u *)&local_d8[8] = (v48 - a1->f0x18_f32) * v30;
                *(uint32_u *)(local_b8 + v41 + 16) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa8_32 << 2) + 32));
                *(uint32_u *)(local_b8 + v41 + 20) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xac_32 << 2) + 32));
                *(uint32_u *)(local_b8 + v41 + 24) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa4_32 << 2) + 32));
                *(uint32_u *)(local_b8 + v41 + 28) = v43 - 1;
                v50 = *(float_u *)(v49 + 4);
                v51 = *(float_u *)(v49 + 8);
                v52 = v49 + v1;
                *(float_u *)local_d8 = (*(float_u *)v49 - a1->f0x10_f32) * v28;
                *(float_u *)&local_d8[4] = (v50 - a1->f0x14_f32) * v29;
                *(float_u *)&local_d8[8] = (v51 - a1->f0x18_f32) * v30;
                *(uint32_u *)(local_b8 + v41 + 32) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa8_32 << 2) + 32));
                *(uint32_u *)(local_b8 + v41 + 36) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xac_32 << 2) + 32));
                *(uint32_u *)(local_b8 + v41 + 40) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa4_32 << 2) + 32));
                *(uint32_u *)(local_b8 + v41 + 44) = v43;
                a2 = v52 + v1;
                *(float_u *)local_d8 = (*(float_u *)v52 - a1->f0x10_f32) * v28;
                *(float_u *)&local_d8[4] = (*(float_u *)(v52 + 4) - a1->f0x14_f32) * v29;
                *(float_u *)&local_d8[8] = (*(float_u *)(v52 + 8) - a1->f0x18_f32) * v30;
                *(uint32_u *)(local_b8 + v41 + 48) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa8_32 << 2) + 32));
                *(uint32_u *)(local_b8 + v41 + 52) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xac_32 << 2) + 32));
                *(uint32_u *)(local_b8 + v41 + 56) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa4_32 << 2) + 32));
                *(uint32_u *)(local_b8 + v41 + 60) = v43 + 1;
                v53 = v42 + 4;
                v41 = v41 + 64;
                v42 = v53;
                v43 = (uint32_t)v43 + 4;
            } while (v42 < v3 - 3);
            if (v53 >= v3) goto L_b81;
            v39 = (uint64_t)(((uint32_t)(v3 - 4) >> 2) + 1) << 2;
            v40 = v53;
        }
        *(uint32_u *)&local_d8[12] = 0;
        v54 = (void *)a2 + 8;
        v55 = v39 << 4;
        do {
            v56 = *(float_u *)(v54 - 4);
            v57 = *(float_u *)v54;
            *(float_u *)local_d8 = (*(float_u *)(v54 - 8) - a1->f0x10_f32) * v28;
            *(float_u *)&local_d8[4] = (v56 - a1->f0x14_f32) * v29;
            *(float_u *)&local_d8[8] = (v57 - a1->f0x18_f32) * v30;
            *(uint32_u *)(local_b8 + v55) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa8_32 << 2) + 32));
            *(uint32_u *)(local_b8 + v55 + 4) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xac_32 << 2) + 32));
            *(uint32_u *)(local_b8 + v55 + 8) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa4_32 << 2) + 32));
            *(uint32_u *)(local_b8 + v55 + 12) = v40;
            v58 = v40 + 1;
            v54 = v54 + v1;
            v55 = v55 + 16;
            v40 = v58;
        } while (v40 < v3);
    } else {
        if (v3 < 4) {
            if (v4) goto L_b81;
            v59 = 0;
            v60 = 0;
        } else {
            *(uint32_u *)&local_d8[12] = 0;
            v61 = 0;
            v62 = 0;
            v63 = 2;
            do {
                v64 = v_fconvert64to32x2((uint128_t)a2->f0x10_64);
                v65 = v_fconvert64to32x2((uint128_t)a2->f0x8_64);
                v66 = (void *)a2 + v1;
                *(float_u *)local_d8 = (as_f32((uint32_t)v_fconvert64to32x2((uint128_t)a2->f0x0_64)) - a1->f0x10_f32) * v28;
                *(float_u *)&local_d8[4] = (as_f32((uint32_t)v65) - a1->f0x14_f32) * v29;
                *(float_u *)&local_d8[8] = (as_f32((uint32_t)v64) - a1->f0x18_f32) * v30;
                *(uint32_u *)(v61 + local_b8) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa8_32 << 2) + 32));
                *(uint32_u *)(v61 + local_b8 + 4) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xac_32 << 2) + 32));
                *(uint32_u *)(v61 + local_b8 + 8) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa4_32 << 2) + 32));
                *(uint32_u *)(v61 + local_b8 + 12) = v62;
                v67 = v_fconvert64to32x2((uint128_t)*(uint64_u *)(v66 + 16));
                v68 = v_fconvert64to32x2((uint128_t)*(uint64_u *)(v66 + 8));
                v69 = v66 + v1;
                *(float_u *)local_d8 = (as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)v66)) - a1->f0x10_f32) * v28;
                *(float_u *)&local_d8[4] = (as_f32((uint32_t)v68) - a1->f0x14_f32) * v29;
                *(float_u *)&local_d8[8] = (as_f32((uint32_t)v67) - a1->f0x18_f32) * v30;
                *(uint32_u *)(v61 + local_b8 + 16) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa8_32 << 2) + 32));
                *(uint32_u *)(v61 + local_b8 + 20) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xac_32 << 2) + 32));
                *(uint32_u *)(v61 + local_b8 + 24) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa4_32 << 2) + 32));
                *(uint32_u *)(v61 + local_b8 + 28) = v63 - 1;
                v70 = v_fconvert64to32x2((uint128_t)*(uint64_u *)(v69 + 16));
                v71 = v_fconvert64to32x2((uint128_t)*(uint64_u *)(v69 + 8));
                v72 = v69 + v1;
                *(float_u *)local_d8 = (as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)v69)) - a1->f0x10_f32) * v28;
                *(float_u *)&local_d8[4] = (as_f32((uint32_t)v71) - a1->f0x14_f32) * v29;
                *(float_u *)&local_d8[8] = (as_f32((uint32_t)v70) - a1->f0x18_f32) * v30;
                *(uint32_u *)(local_b8 + v61 + 32) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa8_32 << 2) + 32));
                *(uint32_u *)(v61 + local_b8 + 36) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xac_32 << 2) + 32));
                *(uint32_u *)(v61 + local_b8 + 40) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa4_32 << 2) + 32));
                *(uint32_u *)(v61 + local_b8 + 44) = v63;
                a2 = v72 + v1;
                *(float_u *)local_d8 = (as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)v72)) - a1->f0x10_f32) * v28;
                *(float_u *)&local_d8[4] = (as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)(v72 + 8))) - a1->f0x14_f32) * v29;
                *(float_u *)&local_d8[8] = (as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)(v72 + 16))) - a1->f0x18_f32) * v30;
                *(uint32_u *)(local_b8 + v61 + 48) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa8_32 << 2) + 32));
                *(uint32_u *)(v61 + local_b8 + 52) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xac_32 << 2) + 32));
                *(uint32_u *)(v61 + local_b8 + 56) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa4_32 << 2) + 32));
                *(uint32_u *)(v61 + local_b8 + 60) = v63 + 1;
                v73 = v62 + 4;
                v61 = v61 + 64;
                v62 = v73;
                v63 = (uint32_t)v63 + 4;
            } while (v62 < v3 - 3);
            if (v73 >= v3) goto L_b81;
            v59 = (uint64_t)(((uint32_t)(v3 - 4) >> 2) + 1) << 2;
            v60 = v73;
        }
        *(uint32_u *)&local_d8[12] = 0;
        v74 = (void *)a2 + 8;
        v75 = v59 << 4;
        do {
            v76 = v_fconvert64to32x2((uint128_t)v74->f0x8_64);
            v77 = v_fconvert64to32x2((uint128_t)v74->f0x0_64);
            *(float_u *)local_d8 = (as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)((void *)v74 - 8))) - a1->f0x10_f32) * v28;
            *(float_u *)&local_d8[4] = (as_f32((uint32_t)v77) - a1->f0x14_f32) * v29;
            *(float_u *)&local_d8[8] = (as_f32((uint32_t)v76) - a1->f0x18_f32) * v30;
            *(uint32_u *)(local_b8 + v75) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa8_32 << 2) + 32));
            *(uint32_u *)(local_b8 + v75 + 4) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xac_32 << 2) + 32));
            *(uint32_u *)(local_b8 + v75 + 8) = f32_to_i32_trunc(*(float_u *)(local_f8 + ((int64_t)(int32_t)a1->f0xa4_32 << 2) + 32));
            *(uint32_u *)(local_b8 + v75 + 12) = v60;
            v78 = v60 + 1;
            v74 = (void *)v74 + v1;
            v75 = v75 + 16;
            v60 = v78;
        } while (v60 < v3);
    }
L_b81:
    v79 = *(uint32_u *)local_c4;
    if (v79 >= 2) {
        sub_1402c6e30(local_c8, shadow_2, 0, (uint32_t)(v79 - 1));
    }
    a1->f0x28_64 = a1->f0x20_64;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = v3;
    v80 = a1->f0x84_32;
    *(uint32_u *)shadow_2 = v80;
    if (v3 >= v80) {
        if (v3 <= v80) {
            v81 = v80;
        } else if ((int32_t)a1->f0x88_32 >= v3) {
            v81 = v80;
        } else {
            if (v3 == 0) {
                v82 = NULL;
            } else {
                v82 = (void *)sub_1402c4250((int64_t)v3 << 3, 16) /* likely */;
            }
            v83 = a1->f0x84_32;
            if ((int32_t)v83 < 1 || v83 < 2) {
                v84 = 0;
            } else {
                v85 = a1->f0x90_64;
                v86 = (int64_t)(int32_t)(v83 - 1) << 3;
                v87 = v82 + v86;
                if (((uint64_t)v82 > v85 + v86 || (uint64_t)v87 < v85) && ((uint64_t)v82 > (uint64_t)&a1->f0x90_64 || (uint64_t)v87 < (uint64_t)&a1->f0x90_64)) {
                    memcpy(v82, v85, (int64_t)(int32_t)v83 << 3, v87) /* likely */;
                    v88 = 0;
                    do {
                        v89 = v88 + 1;
                        v88 = v89;
                    } while (v88 < (int32_t)v83);
                    v84 = v89;
                } else {
                    v84 = 0;
                }
            }
            if (v84 < (int32_t)v83) {
                v90 = v84;
                do {
                    v91 = v90 << 3;
                    *(uint64_u *)(v82 + v91) = *(uint64_u *)(a1->f0x90_64 + v91);
                    v90 = v90 + 1;
                } while (v90 < (int32_t)v83);
            }
            v92 = a1->f0x90_64;
            if (v92 != 0) {
                if (a1->f0x98_8 != 0) {
                    sub_1402c4290(v92);
                }
                a1->f0x90_64 = 0;
            }
            a1->f0x98_8 = 1;
            a1->f0x90_64 = (uint64_t)v82;
            a1->f0x88_32 = v3;
            v81 = *(uint32_u *)shadow_2;
        }
        if (v81 < v3) {
            v93 = v81;
            do {
                *(uint64_u *)(a1->f0x90_64 + (v93 << 3)) = 0;
                v93 = v93 + 1;
            } while (v93 < v3);
        }
    }
    a1->f0x84_32 = v3;
    if (!v4) {
        v94 = 0;
        v95 = 0;
        do {
            v96 = (struct s_1402c7df0_33 *)a1->f0x30_64;
            if (v96 != NULL) goto continue_b119;
            v97 = (struct s_1402c7df0_34 *)a1->f0x28_64;
            if (v97 == NULL) {
                v97 = (struct s_1402c7df0_34 *)sub_1402c4250(24, 16) /* likely */;
                v98 = a1->f0x38_32;
                v97->f0x8_32 = v98;
                v97->f0x10_64 = 0;
                v97->f0x0_64 = sub_1402c4250((int64_t)v98 << 7, 16) /* likely */;
                v97->f0x10_64 = a1->f0x20_64;
                a1->f0x20_64 = (uint64_t)v97;
            } else {
                a1->f0x28_64 = v97->f0x10_64;
            }
            v99 = (struct s_1402c7df0_33 *)v97->f0x0_64;
            v100 = v97->f0x8_32;
            if (v100 >= 1) {
                v101 = 0;
                v102 = v100;
                do {
                    v103 = v101 + 1;
                    v104 = (void *)v99 + 128;
                    v99->f0x0_64 = v103 >= v102 ? 0 : (uint64_t)v104;
                    v105 = v97->f0x8_32;
                    v101 = v103;
                    v99 = v104;
                    v102 = v105;
                } while (v101 < v102);
            }
            v96 = (struct s_1402c7df0_33 *)v97->f0x0_64;
        continue_b119:
            a1->f0x30_64 = v96->f0x0_64;
            v96->f0x0_64 = 0;
            v96->f0x8_64 = 0;
            v96->f0x18_64 = 0;
            v96->f0x20_64 = 0;
            v96->f0x78_32 = 0xffffffff;
            v96->f0x10_64 = 0;
            *(uint128_u *)((void *)v96 + 104) = *(uint128_u *)(local_b8 + v94);
            *(ptr_u *)(a1->f0x90_64 + (v95 << 3)) = v96;
            v95 = v95 + 1;
            v94 = v94 + 16;
        } while (v95 < v3);
    }
    v106 = local_b8;
    if (v106 != 0 && local_b0 != 0) {
        sub_1402c4290(v106);
    }
    local_b0 = 1;
    local_b8 = 0;
    *(uint64_u *)local_c4 = 0;
    a1->f0x48_64 = a1->f0x40_64;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = v3 * 6;
    a1->f0xb0_64 = 0;
    a1->f0xa0_32 = 0xfffffffd;
    *(uint128_u *)local_a8 = 0;
    local_98 = 0;
    sub_1402c8b40(a1, 0, (uint32_t)v3, local_a8);
    a1->f0xb8_64 = *(uint64_u *)local_a8;
    v107 = local_b8;
    if (v107 != 0 && local_b0 != 0) {
        sub_1402c4290(v107);
    }
    return;
}

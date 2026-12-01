/* sub_1419b2c40 @ 0x1419b2c40
 * 1414 bytes, 64 blocks, 345 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419b2e8b sub_1419b3570
 *   0x1419b2e9e sub_1419b3570
 *   0x1419b2ec0 sub_1419b3570
 *   0x1419b2ef5 sub_1419b32f0
 *   0x1419b2f38 sub_1419b32f0
 *   0x1419b300b sub_1419b32f0
 *   0x1419b3138 sub_1417b10d0
 *   0x1419b31c0 __report_rangecheckfailure
 * structure: 31 ifs, 0 switches, 1 loops, 11 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1419b2c40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419b2c40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1419b2c40_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b2c40_0) == 12, "");

struct s_1419b2c40_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b2c40_2) == 12, "");

struct s_1419b2c40_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b2c40_1) == 12, "");

struct s_1419b2c40_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b2c40_3) == 12, "");

struct s_1419b2c40_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b2c40_32) == 36, "");

struct s_1419b2c40_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b2c40_33) == 12, "");

// 0x1419b2c40 sub_1419b2c40 (1414 bytes)
// likely: the result (heuristic)
float sub_1419b2c40(struct s_1419b2c40_0 *a1, struct s_1419b2c40_1 *a2, struct s_1419b2c40_2 *a3, struct s_1419b2c40_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24,
        v27, v28, v29, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    struct s_1419b2c40_32 *v4;
    uint64_t v21, v22, v23, v25, v55;
    uint32_t v26, v34;
    void *v30, *v35, *v44, *v56;
    struct s_1419b2c40_33 *v66;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_47[15];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x0_f32 - a3->f0x0_f32;
    v2 = a1->f0x4_f32 - a3->f0x4_f32;
    v3 = a1->f0x8_f32 - a3->f0x8_f32;
    v4 = (struct s_1419b2c40_32 *)a5;
    v5 = v4->f0x18_f32;
    v6 = v4->f0x4_f32;
    v7 = v4->f0x0_f32;
    v8 = v4->f0x8_f32;
    v9 = v1 * v4->f0xc_f32;
    v10 = v3 * v4->f0x14_f32;
    v11 = v3 * v4->f0x20_f32;
    local_98 = as_u32(v6 * v2 + v7 * v1 + v8 * v3);
    v12 = a2->f0x4_f32;
    v13 = v12 * v4->f0x10_f32;
    v14 = v12 * v4->f0x1c_f32;
    v15 = v2 * v4->f0x1c_f32 + v5 * v1 + v11;
    local_94 = as_u32(v2 * v4->f0x10_f32 + v9 + v10);
    v16 = a2->f0x8_f32;
    v17 = v16 * v4->f0x14_f32;
    v18 = v16 * v4->f0x20_f32;
    local_90 = as_u32(v15);
    v19 = a2->f0x0_f32;
    v20 = v19 * v4->f0xc_f32 + v13 + v17;
    local_88 = as_u32(v7 * v19 + v6 * v12 + v8 * v16);
    local_84 = as_u32(v20);
    local_80 = as_u32(v19 * v5 + v14 + v18);
    v21 = 0;
    do {
        v22 = (uint64_t)local_47 + (v21 << 2);
        v23 = v22 - 65;
        v24 = *(float_u *)v23;
        if (v24 >= 0.0f) {
            if (v21 > 2) {
                __report_rangecheckfailure();
                __trap("bp");
            }
            *(uint8_t *)(local_47 + v21 + 111) = 0;
        } else {
            v25 = v22 - 81;
            v26 = (uint128_t)*(uint32_u *)v25 ^ 0x80000000;
            *(uint32_u *)v23 = as_u32(v24) ^ 0x80000000;
            *(uint32_u *)v25 = v26;
            *(uint8_t *)(local_47 + v21 + 111) = 1;
        }
        v21 = v21 + 1;
    } while ((int64_t)v21 < 3);
    v27 = as_f32(local_88);
    shadow_0 = 0;
    if (!(v27 > 0.0f)) {
        v28 = as_f32(local_84);
        if (!(v28 > 0.0f)) {
            v29 = as_f32(local_80);
            if (!(v29 > 0.0f)) {
                sub_1417b10d0(&local_98, a4, &shadow_0);
                v30 = (void *)a6;
                if (v30 == NULL) {
                    v31 = as_f32(local_98);
                    v32 = as_f32(local_94);
                    v33 = as_f32(local_90);
                    v34 = shadow_0;
                    goto L_b54;
                }
                *(uint32_u *)v30 = 0;
                v31 = as_f32(local_98);
                v32 = as_f32(local_94);
                v33 = as_f32(local_90);
                v34 = shadow_0;
                goto L_b54;
            }
            v35 = (void *)a6;
            if (v35 != NULL) {
                *(float_u *)v35 = (a4->f0x8_f32 - as_f32(local_90)) / v29;
            }
            v36 = a4->f0x0_f32;
            v31 = as_f32(local_98);
            v33 = a4->f0x8_f32;
            v37 = as_f32(as_u32(v36) ^ 0x80000000);
            if (v31 >= v37) {
                if (!(v31 > v36)) {
                    v34 = 0;
                } else {
                    v38 = v31 - v36;
                    v34 = as_u32(v38 * v38);
                    v31 = v36;
                }
            } else {
                v39 = v31 + v36;
                v34 = as_u32(v39 * v39);
                v31 = v37;
            }
            v40 = a4->f0x4_f32;
            v41 = as_f32(local_94);
            v32 = as_f32(as_u32(v40) ^ 0x80000000);
            if (!(v41 >= v32)) {
                v42 = v41 + v40;
                v34 = as_u32(as_f32(v34) + v42 * v42);
                goto L_b54;
            }
            if (!(v41 > v40)) {
                v32 = v41;
                goto L_b54;
            }
            v43 = v41 - v40;
            v32 = v40;
            v34 = as_u32(as_f32(v34) + v43 * v43);
            goto L_b54;
        }
        if (as_f32(local_80) > 0.0f) {
            sub_1419b32f0(1, 2, 0, &local_98, &local_88, a4, a6, &shadow_0);
            v31 = as_f32(local_98);
            v32 = as_f32(local_94);
            v33 = as_f32(local_90);
            v34 = shadow_0;
            goto L_b54;
        }
        v44 = (void *)a6;
        if (v44 != NULL) {
            *(float_u *)v44 = (a4->f0x4_f32 - as_f32(local_94)) / v28;
        }
        v45 = a4->f0x0_f32;
        v31 = as_f32(local_98);
        v32 = a4->f0x4_f32;
        v46 = as_f32(as_u32(v45) ^ 0x80000000);
        if (v31 >= v46) {
            if (!(v31 > v45)) {
                v34 = 0;
            } else {
                v47 = v31;
                v31 = v45;
                v48 = v47 - v45;
                v34 = as_u32(v48 * v48);
            }
        } else {
            v49 = v31 + v45;
            v34 = as_u32(v49 * v49);
            v31 = v46;
        }
    } else {
        v50 = as_f32(local_84);
        if (v50 > 0.0f) {
            v51 = as_f32(local_80);
            if (!(v51 > 0.0f)) {
                sub_1419b32f0(0, 1, 2, &local_98, &local_88, a4, a6, &shadow_0);
                v31 = as_f32(local_98);
                v32 = as_f32(local_94);
                v33 = as_f32(local_90);
                v34 = shadow_0;
                goto L_b54;
            }
            v52 = as_f32(local_98) - a4->f0x0_f32;
            v53 = as_f32(local_94) - a4->f0x4_f32;
            v54 = as_f32(local_90) - a4->f0x8_f32;
            v55 = a6;
            local_78 = as_u32(v52);
            local_74 = as_u32(v53);
            local_70 = as_u32(v54);
            if (!(v52 * v50 >= v53 * v27)) {
                if (v53 * v51 >= v54 * v50) {
                    sub_1419b3570(1, 2, 0, &local_98, &local_88, a4, &local_78, v55, &shadow_0);
                    v31 = as_f32(local_98);
                    v32 = as_f32(local_94);
                    v33 = as_f32(local_90);
                    v34 = shadow_0;
                    goto L_b54;
                }
            } else if (v52 * v51 >= v54 * v27) {
                sub_1419b3570(0, 1, 2, &local_98, &local_88, a4, &local_78, v55, &shadow_0);
                v31 = as_f32(local_98);
                v32 = as_f32(local_94);
                v33 = as_f32(local_90);
                v34 = shadow_0;
                goto L_b54;
            }
            sub_1419b3570(2, 0, 1, &local_98, &local_88, a4, &local_78, v55, &shadow_0);
            v31 = as_f32(local_98);
            v32 = as_f32(local_94);
            v33 = as_f32(local_90);
            v34 = shadow_0;
            goto L_b54;
        }
        if (as_f32(local_80) > 0.0f) {
            sub_1419b32f0(0, 2, 1, &local_98, &local_88, a4, a6, &shadow_0);
            v31 = as_f32(local_98);
            v32 = as_f32(local_94);
            v33 = as_f32(local_90);
            v34 = shadow_0;
            goto L_b54;
        }
        v56 = (void *)a6;
        if (v56 != NULL) {
            *(float_u *)v56 = (a4->f0x0_f32 - as_f32(local_98)) / v27;
        }
        v57 = a4->f0x4_f32;
        v32 = as_f32(local_94);
        v31 = a4->f0x0_f32;
        v58 = as_f32(as_u32(v57) ^ 0x80000000);
        if (v32 >= v58) {
            if (!(v32 > v57)) {
                v34 = 0;
            } else {
                v59 = v32;
                v32 = v57;
                v60 = v59 - v57;
                v34 = as_u32(v60 * v60);
            }
        } else {
            v61 = v32 + v57;
            v34 = as_u32(v61 * v61);
            v32 = v58;
        }
    }
    v62 = a4->f0x8_f32;
    v63 = as_f32(local_90);
    v33 = as_f32(as_u32(v62) ^ 0x80000000);
    if (v63 >= v33) {
        if (!(v63 > v62)) {
            v33 = v63;
        } else {
            v64 = v63 - v62;
            v33 = v62;
            v34 = as_u32(as_f32(v34) + v64 * v64);
        }
    } else {
        v65 = v63 + v62;
        v34 = as_u32(as_f32(v34) + v65 * v65);
    }
L_b54:
    v66 = (struct s_1419b2c40_33 *)a7;
    if (v66 == NULL) {
        return as_f32(v34);
    }
    if ((uint8_t)a5 != 0) {
        v31 = as_f32(as_u32(v31) ^ 0x80000000);
    }
    if ((uint8_t)(a5 >> 8) != 0) {
        v32 = as_f32(as_u32(v32) ^ 0x80000000);
    }
    if ((uint8_t)(a5 >> 16) != 0) {
        v33 = as_f32(as_u32(v33) ^ 0x80000000);
    }
    v66->f0x0_f32 = v31;
    v66->f0x4_f32 = v32;
    v66->f0x8_f32 = v33;
    return as_f32(v34);
}

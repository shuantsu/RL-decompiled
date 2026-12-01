/* sub_14198bd40 @ 0x14198bd40
 * 2397 bytes, 49 blocks, 515 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198c0ff sub_14198c6b0
 * structure: 23 ifs, 0 switches, 0 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14198bd40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141988fa0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14198bd40_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198bd40_1) == 12, "");

struct s_14198bd40_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198bd40_2) == 12, "");

struct s_14198bd40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t _pad_0x18[36];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198bd40_0) == 68, "");

struct s_14198bd40_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198bd40_32) == 32, "");

struct s_14198bd40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198bd40_33) == 12, "");

struct s_14198bd40_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198bd40_34) == 12, "");

struct s_14198bd40_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198bd40_35) == 12, "");

struct s_14198bd40_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198bd40_36) == 12, "");

struct s_14198bd40_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198bd40_37) == 12, "");

struct s_14198c6b0_3; /* likely: accessed elsewhere (types.h) */

// 0x14198bd40 sub_14198bd40 (2397 bytes)
// likely: the result (heuristic)
int32_t sub_14198bd40(struct s_14198bd40_0 *a1, struct s_14198bd40_1 *a2, struct s_14198bd40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11)
{
    struct s_14198bd40_32 *v1, *v11;
    struct s_14198bd40_33 *v2;
    uint8_t v3, v15;
    uint32_t v4, v5, v6, v7, v9, v10, v12, v13, v14, v16, v17, v30, v31, v32, v37, v42, v43, v44;
    void *v8, *v38, *v40, *v45;
    float v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v33, v36, v47, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    bool v34;
    struct s_14198bd40_35 *v35;
    struct s_14198bd40_36 *v39;
    struct s_14198bd40_37 *v41;
    struct s_14198bd40_34 *v46;
    struct s_14198c6b0_3 *v48;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = (struct s_14198bd40_32 *)a7;
    v2 = (struct s_14198bd40_33 *)a11;
    v3 = 0;
    v4 = a9;
    v5 = v1->f0x1c_32;
    v6 = v2->f0x8_32;
    v7 = v5 & 0x3ffff;
    if (v7 >> 5 < v6) {
        v8 = (void *)v2->f0x0_64;
        if ((*(uint32_u *)(v8 + ((uint64_t)v7 >> 5 << 2)) >> (v5 & 0x1f)) & 1) {
            v1 = (struct s_14198bd40_32 *)a8;
            v9 = v1->f0x1c_32;
            if (v9 == 0) {
                return 0;
            }
            v10 = v9 & 0x3ffff;
            if (v10 >> 5 >= v6 || !((*(uint32_u *)(v8 + ((uint64_t)v10 >> 5 << 2)) >> (v9 & 0x1f)) & 1)) {
                v4 = a10;
                v11 = v1;
                v12 = v9;
                goto L_b12;
            }
            return 0;
        }
    }
    v11 = (struct s_14198bd40_32 *)a8;
    v13 = v11->f0x1c_32;
    if (v13 == 0) {
        v12 = v13;
    } else {
        v14 = v13 & 0x3ffff;
        if (v14 >> 5 < v6) {
            v15 = (*(uint32_u *)(v2->f0x0_64 + ((uint64_t)v14 >> 5 << 2)) >> (v13 & 0x1f)) & 1;
            v3 = v15 ^ 1;
            v12 = v13;
        } else {
            v3 = v3 ^ 1;
            v12 = v13;
        }
    }
L_b12:
    if ((uint8_t)v4 != 1) {
        v16 = a1->f0xc_32;
        v17 = a1->f0x14_32;
        v18 = a1->f0x10_f32;
    } else {
        v16 = a1->f0x0_32;
        v17 = a1->f0x8_32;
        v18 = a1->f0x4_f32;
    }
    v19 = a3->f0x4_f32;
    v20 = a3->f0x0_f32;
    v21 = a3->f0x8_f32;
    v22 = v20 + a2->f0x0_f32;
    v23 = v19 + a2->f0x4_f32;
    v24 = v21 + a2->f0x8_f32;
    v25 = f32_sqrt(v20 * v20 + v19 * v19 + v21 * v21);
    v26 = v22 * v1->f0x0_f32;
    v27 = v23 * v1->f0x4_f32;
    v28 = v24 * v1->f0x8_f32;
    *(float_u *)&a8 = v25;
    v29 = v26 + v27 + v28;
    if (v3 != 0) {
        if ((uint8_t)a10 != 1) {
            v30 = a1->f0xc_32;
            v31 = a1->f0x14_32;
            v32 = a1->f0x10_32;
        } else {
            v30 = a1->f0x0_32;
            v31 = a1->f0x8_32;
            v32 = a1->f0x4_32;
        }
        v33 = v22 * v11->f0x0_f32 + v23 * v11->f0x4_f32 + v24 * v11->f0x8_f32;
        v34 = v29 >= v1->f0xc_f32;
        if (!v34) {
            if (!(v33 >= v11->f0xc_f32)) {
                *(uint32_u *)a5 = v1->f0x1c_32;
                v35 = (struct s_14198bd40_35 *)a6;
                v35->f0x0_32 = v1->f0x0_32;
                v35->f0x4_32 = v1->f0x4_32;
                v35->f0x8_32 = v1->f0x8_32;
                v36 = 1.0f - v18;
                goto L_b29;
            }
            if (!v34) {
                v37 = v1->f0x1c_32;
                v38 = (void *)a5;
                local_f8 = v16;
                local_100 = v17;
                local_108 = as_u32(v18);
                *(uint32_u *)v38 = v37;
                v39 = (struct s_14198bd40_36 *)a6;
                v39->f0x0_32 = v1->f0x0_32;
                v39->f0x4_32 = v1->f0x4_32;
                v39->f0x8_32 = v1->f0x8_32;
                local_110 = (uint64_t)v1 + 16;
                local_118 = (uint64_t)v1;
                goto L_b28;
            }
        }
        if (v33 >= v11->f0xc_f32) {
            return 0;
        }
        v40 = (void *)a5;
        v41 = (struct s_14198bd40_37 *)a6;
        v4 = a10;
        local_f8 = v30;
        *(uint32_u *)v40 = v12;
        v41->f0x0_32 = v11->f0x0_32;
        v42 = v11->f0x4_32;
        local_100 = v31;
        v41->f0x4_32 = v42;
        v43 = v11->f0x8_32;
        local_108 = v32;
        v41->f0x8_32 = v43;
        local_110 = (uint64_t)v11 + 16;
        local_118 = (uint64_t)v11;
    } else {
        if (v29 >= v1->f0xc_f32) {
            return 0;
        }
        v44 = v1->f0x1c_32;
        v45 = (void *)a5;
        local_f8 = v16;
        local_100 = v17;
        local_108 = as_u32(v18);
        *(uint32_u *)v45 = v44;
        v46 = (struct s_14198bd40_34 *)a6;
        v46->f0x0_32 = v1->f0x0_32;
        v46->f0x4_32 = v1->f0x4_32;
        v46->f0x8_32 = v1->f0x8_32;
        local_110 = (uint64_t)v1 + 16;
        local_118 = (uint64_t)v1;
    }
L_b28:
    v47 = a1->f0x40_f32;
    v48 = (struct s_14198c6b0_3 *)shadow_3;
    v49 = v47 * a3->f0x4_f32;
    v50 = v47 * a3->f0x8_f32;
    local_e0 = as_u32(v47 * a3->f0x0_f32);
    local_dc = as_u32(v49);
    local_d8 = as_u32(v50);
    sub_14198c6b0(__noarg, a3, &local_e0, v48, local_118, local_110, local_108, local_100, local_f8);
    v36 = a1->f0x3c_f32;
L_b29:
    v51 = v36 * a3->f0x0_f32;
    v52 = v36 * a3->f0x4_f32;
    v53 = v36 * a3->f0x8_f32;
    a3->f0x0_f32 = v51;
    a3->f0x4_f32 = v52;
    a3->f0x8_f32 = v53;
    v54 = v1->f0x4_f32;
    v55 = v1->f0x0_f32;
    v56 = v1->f0x8_f32;
    v57 = a2->f0x4_f32;
    v58 = a2->f0x0_f32;
    v59 = v52 + v57;
    v60 = a2->f0x8_f32;
    v61 = v51 + v58;
    v62 = v11->f0x0_f32;
    v63 = v53 + v60;
    v64 = v59 * v54 + v61 * v55 + v63 * v56;
    v65 = v62 * v55 + v11->f0x4_f32 * v54 + v11->f0x8_f32 * v56;
    *(float_u *)&a7 = v65;
    if (v3 != 0) {
        if (!(as_f32((uint32_t)((uint128_t)as_u32(v65) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.999999f)) {
            v66 = v1->f0xc_f32;
            v67 = v11->f0x8_f32;
            v68 = v11->f0x4_f32;
            v69 = v1->f0xc_f32 - v64;
            a9 = as_u32(v59 * v68 + v61 * v62 + v63 * v67);
            local_e8 = as_u32(v69 * v54 + v59);
            v70 = v11->f0x0_f32;
            local_e4 = as_u32(v69 * v56 + v63);
            v71 = v11->f0xc_f32 - as_f32(a9);
            *(float_u *)&a11 = v68 * v71 + v59;
            v72 = as_f32((uint32_t)a7);
            a10 = as_u32(v67 * v71 + v63);
            v73 = as_f32((uint32_t)a8);
            if (v64 >= v66 && as_f32(a9) >= v11->f0xc_f32) {
                return v4;
            }
            v74 = (v70 * v71 + v61) * v55 + as_f32((uint32_t)a11) * v54 + as_f32(a10) * v56;
            if (v74 >= v1->f0xc_f32) {
                v75 = v71 * 1.0001f;
                v76 = v75 * v11->f0x0_f32;
                v77 = v75 * v11->f0x4_f32;
                a3->f0x8_f32 = v75 * v11->f0x8_f32 + v63 - v60;
            } else {
                if (!((v69 * v55 + v61) * v11->f0x0_f32 + as_f32(local_e8) * v11->f0x4_f32 + as_f32(local_e4) * v11->f0x8_f32 >= v11->f0xc_f32)) {
                    a10 = as_u32(1.0f / (1.0f - v72 * v72));
                    v78 = v11->f0x4_f32;
                    v79 = (v69 - v71 * v72) * as_f32(a10);
                    v80 = (v71 - v69 * v72) * as_f32(a10);
                    v81 = v11->f0x0_f32 * v80;
                    a10 = as_u32(v11->f0x8_f32 * v80);
                    v82 = v61 + (v79 * v55 + v81) - v58;
                    v83 = v63 + (v79 * v56 + as_f32(a10)) - v60;
                    a3->f0x0_f32 = v82;
                    v84 = v59 + (v79 * v54 + v78 * v80) - v57;
                    a3->f0x8_f32 = v83;
                    a3->f0x4_f32 = v84;
                    v85 = v84 * v84 + v82 * v82 + v83 * v83;
                    v86 = (v1->f0x4_f32 + v11->f0x4_f32) * 0.5f * 0.0001f * v85 + v84;
                    v87 = (v1->f0x8_f32 + v11->f0x8_f32) * 0.5f * 0.0001f * v85 + v83;
                    a3->f0x0_f32 = (v1->f0x0_f32 + v11->f0x0_f32) * 0.5f * 0.0001f * v85 + v82;
                    a3->f0x4_f32 = v86;
                    a3->f0x8_f32 = v87;
                    goto L_14198c50a;
                }
                if (v74 >= v1->f0xc_f32) {
                    v88 = v71 * 1.0001f;
                    v76 = v88 * v11->f0x0_f32;
                    v77 = v88 * v11->f0x4_f32;
                    a3->f0x8_f32 = v88 * v11->f0x8_f32 + v63 - v60;
                } else {
                    v89 = v69 * 1.0001f;
                    a3->f0x8_f32 = v89 * v56 + v63 - v60;
                    v77 = v89 * v54;
                    v76 = v89 * v55;
                }
            }
            a3->f0x4_f32 = v77 + v59 - v57;
            a3->f0x0_f32 = v76 + v61 - v58;
        L_14198c50a:
            v90 = a3->f0x4_f32;
            v91 = a3->f0x0_f32;
            v92 = a3->f0x8_f32;
            v93 = f32_sqrt(v90 * v90 + v91 * v91 + v92 * v92);
            if (!(v93 > v73)) {
                return v4;
            }
            v94 = v73 / v93;
            a3->f0x0_f32 = v94 * v91;
            a3->f0x4_f32 = v94 * v90;
            a3->f0x8_f32 = v94 * v92;
            return v4;
        }
    }
    v95 = v1->f0xc_f32;
    if (v64 >= v95) {
        return v4;
    }
    v96 = v95 - v64;
    v97 = v54 * 1.01f * v96 + v59 - v57;
    v98 = v55 * 1.01f * v96 + v61 - v58;
    v99 = v56 * 1.01f * v96 + v63 - v60;
    a3->f0x4_f32 = v97;
    a3->f0x0_f32 = v98;
    a3->f0x8_f32 = v99;
    v100 = f32_sqrt(v97 * v97 + v98 * v98 + v99 * v99);
    if (!(v100 > v25)) {
        return v4;
    }
    v101 = v25 / v100;
    a3->f0x0_f32 = v98 * v101;
    a3->f0x4_f32 = v97 * v101;
    a3->f0x8_f32 = v99 * v101;
    return v4;
}

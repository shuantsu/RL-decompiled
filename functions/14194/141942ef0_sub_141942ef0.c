/* sub_141942ef0 @ 0x141942ef0
 * 2062 bytes, 41 blocks, 486 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141943339 sub_141945650
 *   0x141943406 (indirect)
 *   0x141943412 (indirect)
 *   0x14194341e (indirect)
 *   0x141943430 (indirect)
 *   0x141943441 (indirect)
 *   0x141943458 sub_141943b30
 *   0x141943474 (indirect)
 *   0x141943482 (indirect)
 *   0x141943490 (indirect)
 *   0x1419434a2 (indirect)
 *   0x1419434b9 (indirect)
 *   0x1419434c7 (indirect)
 *   0x1419434e7 (indirect)
 *   0x1419434f9 (indirect)
 *   0x14194350c (indirect)
 *   0x14194351a (indirect)
 *   0x141943541 (indirect)
 *   0x141943562 (indirect)
 *   0x14194356b (indirect)
 *   0x14194357c (indirect)
 *   0x14194358a (indirect)
 *   0x141943594 sub_141945cd0
 *   0x1419435a3 (indirect)
 *   0x1419435de (indirect)
 *   0x141943602 (indirect)
 *   0x14194365e sub_1418217b0
 *   0x141943686 (indirect)
 *   0x141943697 sub_141821500
 *   0x1419436a2 (indirect)
 *   0x1419436b0 sub_1409c5b10
 *   0x1419436c3 (indirect)
 *   0x1419436d2 sub_14182d160
 * structure: 21 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_141942ef0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141942b80_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141942ef0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[28];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141942ef0_0) == 60, "");

struct s_141942ef0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141942ef0_1) == 12, "");

struct s_141942ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14182d160_0 * */
    uint8_t _pad_0x38[36];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141942ef0_32) == 96, "");

struct s_141945cd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141942ef0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141942ef0_33) == 12, "");

struct s_141821500_0; /* likely: accessed elsewhere (types.h) */

struct s_14182d160_0; /* likely: accessed elsewhere (types.h) */

// 0x141942ef0 sub_141942ef0 (2062 bytes)
// likely: that there is no result (heuristic)
void sub_141942ef0(struct s_141942ef0_0 *a1, struct s_141942ef0_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v6, v28, v38, v48;
    bool v2;
    uint32_t v3, v5, v35, v37, v74;
    struct s_141942ef0_1 *v4, *v36;
    float v7, v8, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v30, v31, v32, v33, v34, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v87, v88, v89, v91;
    void *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v66, *v68, *v69, *v70, *v71, *v72, *v73, *v75, *v76, *v77, *v78, *v79, *v80, *v81,
        *v82, *v83, *v84, *v85, *v90, *v92;
    uint128_t v61, v62, v63, v64, v65;
    struct s_141942ef0_32 *v67;
    struct s_141942ef0_33 *v86;
    struct s_141821500_0 *v93;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_70[24];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint32_t)a3 == 0) {
        return;
    }
    a1->f0x24_32 = 0x7f7fffff;
    a1->f0x28_32 = 0x7f7fffff;
    a1->f0x2c_32 = 0x7f7fffff;
    a1->f0x30_32 = 0xff7fffff;
    a1->f0x34_32 = 0xff7fffff;
    a1->f0x38_32 = 0xff7fffff;
    v1 = a4;
    v2 = (uint32_t)a3 < 4;
    if (v2) {
        v3 = 0;
        v4 = a2;
    } else {
        v5 = ((uint32_t)(a3 - 4) >> 2) + 1;
        v4 = a2;
        v6 = v5;
        do {
            v7 = a1->f0x34_f32;
            a1->f0x30_f32 = f32_max_x86(a1->f0x30_f32, v4->f0x0_f32);
            v8 = a1->f0x38_f32;
            a1->f0x34_f32 = f32_max_x86(v7, v4->f0x4_f32);
            a1->f0x38_f32 = f32_max_x86(v8, v4->f0x8_f32);
            a1->f0x24_f32 = f32_min_x86(v4->f0x0_f32, a1->f0x24_f32);
            v9 = a1->f0x2c_f32;
            a1->f0x28_f32 = f32_min_x86(v4->f0x4_f32, a1->f0x28_f32);
            v10 = (void *)v4 + v1;
            a1->f0x2c_f32 = f32_min_x86(v9, v4->f0x8_f32);
            v11 = a1->f0x34_f32;
            a1->f0x30_f32 = f32_max_x86(a1->f0x30_f32, *(float_u *)v10);
            v12 = v10 + 4;
            v13 = a1->f0x38_f32;
            a1->f0x34_f32 = f32_max_x86(v11, *(float_u *)v12);
            v14 = v10 + 8;
            a1->f0x38_f32 = f32_max_x86(v13, *(float_u *)v14);
            a1->f0x24_f32 = f32_min_x86(*(float_u *)v10, a1->f0x24_f32);
            v15 = a1->f0x2c_f32;
            a1->f0x28_f32 = f32_min_x86(*(float_u *)v12, a1->f0x28_f32);
            v16 = v10 + v1;
            a1->f0x2c_f32 = f32_min_x86(v15, *(float_u *)v14);
            v17 = a1->f0x34_f32;
            a1->f0x30_f32 = f32_max_x86(a1->f0x30_f32, *(float_u *)v16);
            v18 = v16 + 4;
            v19 = a1->f0x38_f32;
            a1->f0x34_f32 = f32_max_x86(v17, *(float_u *)v18);
            v20 = v16 + 8;
            a1->f0x38_f32 = f32_max_x86(v19, *(float_u *)v20);
            a1->f0x24_f32 = f32_min_x86(*(float_u *)v16, a1->f0x24_f32);
            v21 = a1->f0x2c_f32;
            a1->f0x28_f32 = f32_min_x86(*(float_u *)v18, a1->f0x28_f32);
            v22 = v16 + v1;
            a1->f0x2c_f32 = f32_min_x86(v21, *(float_u *)v20);
            v23 = a1->f0x34_f32;
            a1->f0x30_f32 = f32_max_x86(a1->f0x30_f32, *(float_u *)v22);
            v24 = v22 + 4;
            v25 = a1->f0x38_f32;
            a1->f0x34_f32 = f32_max_x86(v23, *(float_u *)v24);
            v26 = v22 + 8;
            a1->f0x38_f32 = f32_max_x86(v25, *(float_u *)v26);
            a1->f0x24_f32 = f32_min_x86(*(float_u *)v22, a1->f0x24_f32);
            v27 = a1->f0x2c_f32;
            a1->f0x28_f32 = f32_min_x86(*(float_u *)v24, a1->f0x28_f32);
            v4 = v22 + v1;
            a1->f0x2c_f32 = f32_min_x86(v27, *(float_u *)v26);
            v6 = v6 - 1;
        } while (v6 != 0);
        v3 = v5 << 2;
    }
    if (v3 < (uint32_t)a3) {
        v28 = (uint32_t)a3 - v3;
        do {
            v29 = a1->f0x34_f32;
            a1->f0x30_f32 = f32_max_x86(a1->f0x30_f32, v4->f0x0_f32);
            v30 = a1->f0x38_f32;
            a1->f0x34_f32 = f32_max_x86(v29, v4->f0x4_f32);
            a1->f0x38_f32 = f32_max_x86(v30, v4->f0x8_f32);
            a1->f0x24_f32 = f32_min_x86(v4->f0x0_f32, a1->f0x24_f32);
            v31 = a1->f0x2c_f32;
            a1->f0x28_f32 = f32_min_x86(v4->f0x4_f32, a1->f0x28_f32);
            a1->f0x2c_f32 = f32_min_x86(v31, v4->f0x8_f32);
            v4 = (void *)v4 + v1;
            v28 = v28 - 1;
        } while (v28 != 0);
    }
    v32 = (a1->f0x30_f32 + a1->f0x24_f32) * 0.5f;
    v33 = (a1->f0x28_f32 + a1->f0x34_f32) * 0.5f;
    v34 = (a1->f0x2c_f32 + a1->f0x38_f32) * 0.5f;
    local_c8 = as_u32(v32);
    local_c4 = as_u32(v33);
    local_c0 = as_u32(v34);
    if (v2) {
        v35 = 0;
        v36 = a2;
    } else {
        v37 = (((uint32_t)a3 - 4) >> 2) + 1;
        v36 = a2;
        v38 = v37;
        do {
            v36->f0x0_f32 = v36->f0x0_f32 - v32;
            v36->f0x4_f32 = v36->f0x4_f32 - v33;
            v36->f0x8_f32 = v36->f0x8_f32 - v34;
            v39 = (void *)v36 + v1;
            *(float_u *)v39 = *(float_u *)v39 - v32;
            v40 = v39 + 4;
            *(float_u *)v40 = *(float_u *)v40 - v33;
            v41 = v39 + 8;
            *(float_u *)v41 = *(float_u *)v41 - v34;
            v42 = v39 + v1;
            *(float_u *)v42 = *(float_u *)v42 - v32;
            v43 = v42 + 4;
            *(float_u *)v43 = *(float_u *)v43 - v33;
            v44 = v42 + 8;
            *(float_u *)v44 = *(float_u *)v44 - v34;
            v45 = v42 + v1;
            *(float_u *)v45 = *(float_u *)v45 - v32;
            v46 = v45 + 4;
            *(float_u *)v46 = *(float_u *)v46 - v33;
            v47 = v45 + 8;
            *(float_u *)v47 = *(float_u *)v47 - v34;
            v36 = v45 + v1;
            v38 = v38 - 1;
        } while (v38 != 0);
        v35 = v37 << 2;
    }
    if (v35 < (uint32_t)a3) {
        v48 = (uint32_t)a3 - v35;
        do {
            v49 = v36->f0x4_f32 - v33;
            v36->f0x0_f32 = v36->f0x0_f32 - v32;
            v50 = v36->f0x8_f32 - v34;
            v36->f0x4_f32 = v49;
            v36->f0x8_f32 = v50;
            v36 = (void *)v36 + v1;
            v48 = v48 - 1;
        } while (v48 != 0);
    }
    v51 = a1->f0x30_f32 - v32;
    v52 = a1->f0x34_f32 - v33;
    local_b8 = as_u32(v32);
    local_b4 = as_u32(v33);
    local_b0 = as_u32(v34);
    a1->f0x30_f32 = v51;
    v53 = a1->f0x38_f32;
    a1->f0x34_f32 = v52;
    a1->f0x38_f32 = v53 - v34;
    v54 = a1->f0x28_f32 - v33;
    a1->f0x24_f32 = a1->f0x24_f32 - v32;
    v55 = a1->f0x2c_f32 - v34;
    a1->f0x28_f32 = v54;
    a1->f0x2c_f32 = v55;
    sub_141945650(a1, a2, (uint32_t)a3, a4, &local_b8);
    v56 = as_f32(a5);
    v57 = (a1->f0x34_f32 - a1->f0x28_f32) * 0.5f + v56;
    v58 = (a1->f0x30_f32 - a1->f0x24_f32) * 0.5f + v56;
    v59 = (a1->f0x38_f32 - a1->f0x2c_f32) * 0.5f + v56;
    local_e4 = as_u32(v57);
    local_e8 = as_u32(v58);
    local_e0 = as_u32(v59);
    v60 = (v57 + v58 + v59) * 0.01f;
    if (v58 >= v60) {
        v61 = (uint128_t)as_u32(v58);
    } else {
        local_e8 = as_u32(v60);
        v61 = (uint128_t)as_u32(v60);
    }
    if (v57 >= v60) {
        v62 = (uint128_t)as_u32(v57);
    } else {
        local_e4 = as_u32(v60);
        v62 = (uint128_t)as_u32(v60);
    }
    if (v59 >= v60) {
        v63 = (uint128_t)as_u32(v59);
    } else {
        local_e0 = as_u32(v60);
        v63 = (uint128_t)as_u32(v60);
    }
    v64 = v61 ^ 0x80000000;
    v65 = v62 ^ 0x80000000;
    a1->f0x24_32 = v64;
    a1->f0x28_32 = v65;
    a1->f0x2c_32 = v63 ^ 0x80000000;
    a1->f0x30_32 = v61;
    a1->f0x34_32 = v62;
    a1->f0x38_32 = v63;
    v66 = (void *)a1->f0x0_64;
    v67 = (struct s_141942ef0_32 *)VCALL(v66, 9)(v66, -0.0f, v65, v64) /* likely */;
    v68 = (void *)a1->f0x0_64;
    v69 = (void *)VCALL(v68, 2)(v68) /* likely */;
    v70 = (void *)a1->f0x0_64;
    if ((uint32_t)VCALL(v70, 1)(v70) /* likely */ != 9) {
        v71 = (void *)a1->f0x0_64;
    } else {
        v72 = (void *)a1->f0x0_64;
        if ((uint32_t)VCALL(v72, 120)(v72) /* likely */ != 1) {
            sub_141943b30(a1, a2, (uint32_t)a3, v1);
            goto L_b32;
        }
        v73 = (void *)a1->f0x0_64;
        v71 = *(ptr_u *)VCALL(v73, 118)(v73) /* likely */;
    }
    if (v71 != NULL) {
        v74 = (uint32_t)VCALL(v71, 1)(v71) /* likely */;
        if (v74 != 2) {
            if (v74 != 3) {
                if (v74 == 1) {
                    v75 = (void *)VCALL(v71, 8)(v71) /* likely */;
                    v76 = (void *)VCALL(v75, 27)(v75, 1) /* likely */;
                    v77 = *(ptr_u *)v76;
                    VTCALL(v77, 39)(v76, v77) /* likely */;
                }
            } else {
                v78 = (void *)VCALL(v71, 8)(v71) /* likely */;
                v79 = (void *)VCALL(v78, 27)(v78, 3) /* likely */;
                v80 = *(ptr_u *)v79;
                VTCALL(v80, 40)(v79, v80) /* likely */;
                v81 = *(ptr_u *)v79;
                VTCALL(v81, 42)(v79, v81) /* likely */;
            }
        } else {
            v82 = (void *)VCALL(v71, 8)(v71) /* likely */;
            v83 = (void *)VCALL(v82, 27)(v82, 2) /* likely */;
            VCALL(v83, 39)(v83, &local_e8) /* likely */;
        }
        v84 = *(ptr_u *)v71;
        *(uint64_u *)local_d8 = 0;
        local_d0 = 0;
        VTCALL(v84, 15)(v71, local_d8) /* likely */;
        v85 = (void *)VCALL(v71, 6)(v71) /* likely */;
        VCALL(v85, 3)(v85, 0, 0, 1) /* likely */;
    }
L_b32:
    sub_141945cd0(VCALL(v69, 2)(v69, &local_b8) /* likely */, &local_c8);
    v86 = (struct s_141942ef0_33 *)VCALL(v69, 1)(v69, &local_b8) /* likely */;
    v87 = as_f32(local_c0) + v86->f0x8_f32;
    v88 = as_f32(local_c4) + v86->f0x4_f32;
    v89 = as_f32(local_c8) + v86->f0x0_f32;
    v90 = *(ptr_u *)v69;
    local_d0 = as_u32(v87);
    *(float_u *)&local_d8[4] = v88;
    *(float_u *)local_d8 = v89;
    VTCALL(v90, 3)(v69, local_d8, v87) /* likely */;
    shadow_2 = 0;
    if (!f32_lessgreater(v67->f0x5c_f32, 0.0f)) {
        v91 = as_f32((uint32_t)VCALL(v69, 15)(v69) /* likely */);
        shadow_2 = as_u32(v91);
        if (f32_lessgreater(v91, 0.0f)) {
            shadow_2 = as_u32(1.0f / v91);
        }
    }
    local_80 = 0;
    *(uint64_u *)local_88 = 0x3f800000;
    local_a8 = 0x3f800000;
    local_98 = 0x3f800000;
    if ((uint32_t)sub_1418217b0((void *)v67 + 40, __noarg, &shadow_2, &local_a8, local_70, 0) == 0) {
        VCALL(v69, 16)(v69, insert128(0x3f800000, as_u32(1.0f / as_f32(shadow_2)), 0, 32)) /* likely */;
        v92 = *(ptr_u *)v69;
        v93 = (struct s_141821500_0 *)sub_141821500(&local_b8, local_70);
        VTCALL(v92, 18)(v69, v93) /* likely */;
        sub_1409c5b10(&local_a8, &local_b8);
        VCALL(v69, 23)(v69, &local_88[4], &local_b8) /* likely */;
        sub_14182d160(v67->f0x30_64, 0, 0);
    }
    return;
}

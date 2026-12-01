/* sub_1414291e0 @ 0x1414291e0
 * 2281 bytes, 83 blocks, 524 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141429399 sub_141421a20
 *   0x141429462 sub_141421a20
 *   0x141429580 sub_141421ac0
 *   0x1414296fd sub_141421a20
 *   0x1414297dd sub_14142b780
 *   0x141429888 sub_141385ce0
 *   0x1414298a5 memcpy (import)
 *   0x1414298d4 sub_141385ce0
 *   0x1414298ec sub_141385ce0
 *   0x141429a27 sub_14141d460
 * structure: 37 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1414291e0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_1414291e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t f0x20_8;
            uint8_t _pad_0x21[111];
            uint64_t f0x90_64; /* pointer */
            uint8_t _pad_0x98[40];
            uint64_t f0xc0_64; /* pointer */
            uint8_t _pad_0xc8[56];
            uint64_t f0x100_64; /* pointer */
            uint8_t _pad_0x108[48];
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[4];
            uint64_t f0x140_64;
            uint8_t _pad_0x148[8];
            uint64_t f0x150_64; /* pointer */
            uint8_t _pad_0x158[48];
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[4];
            uint64_t f0x190_64;
            uint8_t _pad_0x198[8];
            uint64_t f0x1a0_64; /* pointer */
            uint8_t _pad_0x1a8[40];
            uint64_t f0x1d0_64; /* struct s_141385ce0_0 * */
            uint32_t f0x1d8_32;
            uint8_t _pad_0x1dc[4];
            uint64_t f0x1e0_64;
            uint64_t f0x1e8_64;
            uint64_t f0x1f0_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[312];
            uint64_t f0x138_64;
            uint8_t _pad1_0x140[72];
            uint64_t f0x188_64;
            uint8_t _pad1_0x190[72];
            uint64_t f0x1d8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414291e0_0) == 504, "");

struct s_1414291e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414291e0_32) == 24, "");

struct s_1414291e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414291e0_33) == 24, "");

struct s_1414291e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414291e0_34) == 20, "");

struct s_1414291e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414291e0_35) == 20, "");

struct s_1414291e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414291e0_36) == 23, "");

struct s_1414291e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414291e0_37) == 40, "");

struct s_1414291e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414291e0_38) == 40, "");

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414291e0 sub_1414291e0 (2281 bytes)
// likely: the result (heuristic)
int32_t sub_1414291e0(struct s_1414291e0_0 *a1, uint128_t a2, uint128_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v5, v7, v8, v11, v18, v22, v23, v26, v27, v31, v38, v41, v42, v46, v72, v76, v93,
        v94;
    bool v2, v59;
    uint64_t v4, v10, v12, v13, v19, v21, v25, v32, v34, v35, v36, v40, v47, v49, v50, v51, v52, v53,
        v60, v62, v63, v64, v65, v66, v67, v70, v71, v74, v75, v84, v85, v87, v88, v89, v90, v95, v96,
        v97, v98, v100, v101, v102;
    struct s_1414291e0_32 *v6;
    uint16_t v9;
    float v14, v17, v20, v30, v33, v45, v48, v56, v58, v78, v79, v80, v81, v82, v83, v99;
    void *v15, *v16, *v24, *v28, *v29, *v39, *v43, *v44, *v54, *v61, *v68, *v69, *v91, *v92;
    struct s_1414291e0_33 *v37;
    struct s_1414291e0_34 *v55;
    struct s_1414291e0_35 *v57;
    struct s_1414291e0_37 *v73;
    struct s_1414291e0_38 *v77;
    struct s_141385ce0_0 *v86;
    uint64_t local_98;
    uint8_t local_88[8];
    uint32_t local_80;

    v1 = a5;
    a1->f0x188_64 = 0;
    v2 = v1 != 0;
    if (a1->f0x138_64 == 0) {
        v3 = v2;
    } else {
        v4 = 0;
        v5 = v2;
        v3 = v2;
        do {
            v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x150_64 + (v4 >> 4 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 3));
            v6->f0x16_16 = v6->f0x16_16 & 0xfff7;
            v7 = v6->f0x0_32;
            v8 = (int16_t)v6->f0x14_16;
            v9 = v6->f0x16_16;
            v10 = *(uint64_u *)(a1->f0xc0_64 + ((uint64_t)v7 >> 4 << 3)) + ((uint64_t)(v7 & 0xf) << 3);
            v11 = *(uint32_u *)v10 + v8;
            v12 = a1->f0x90_64 + ((uint64_t)v11 >> 4 << 3);
            v13 = (uint64_t)(v11 & 0xf) << 3;
            v14 = *(float_u *)(*(uint64_u *)v12 + v13 + 4);
            if (f32_unordered(v14, as_f32((uint32_t)a2)) || f32_lessgreater(v14, as_f32((uint32_t)a2))) {
                v15 = *(ptr_u *)v12;
                v6->f0xc_32 = v6->f0x10_32;
                v16 = v15 + v13;
                v17 = *(float_u *)(v16 + 4);
                if (f32_unordered(v17, as_f32((uint32_t)a3)) || f32_lessgreater(v17, as_f32((uint32_t)a3))) {
                    v18 = *(uint32_u *)v10;
                    v19 = *(uint64_u *)(a1->f0x90_64 + ((uint64_t)v18 >> 4 << 3)) + ((uint64_t)(v18 & 0xf) << 3);
                    v20 = (as_f32((uint32_t)a3) - *(float_u *)(v19 + 4)) * *(float_u *)(v10 + 4) + *(float_u *)v19;
                } else {
                    v20 = *(float_u *)v16;
                }
                v6->f0x10_32 = as_u32(v20);
                v21 = a1->f0x188_64 >> 4;
                if (v21 >= a1->f0x190_64) {
                    sub_141421a20((void *)a1 + 384, v21);
                }
                *(uint32_u *)(*(uint64_u *)(a1->f0x1a0_64 + (v21 << 3)) + ((uint64_t)(a1->f0x188_32 & 0xf) << 2)) = v4;
                a1->f0x188_64 = a1->f0x188_64 + 1;
            } else if (v7 >= v6->f0x4_32) {
                v22 = v6->f0x10_32;
                v3 = v5 | 2;
                v6->f0x16_16 = v9 | 2;
                v6->f0x16_16 = v6->f0x16_16 | 8;
                v6->f0xc_32 = v22;
                v5 = v3;
            } else {
                v23 = v7 + 1;
                v6->f0x0_32 = v23;
                v24 = (void *)a1->f0x90_64;
                v25 = *(uint64_u *)(a1->f0xc0_64 + ((uint64_t)v23 >> 4 << 3)) + ((uint64_t)(v23 & 0xf) << 3);
                v26 = *(uint32_u *)v25;
                v27 = v26 + v8;
                v28 = *(ptr_u *)(v24 + ((uint64_t)v27 >> 4 << 3));
                v6->f0xc_32 = *(uint32_u *)(*(uint64_u *)(v24 + ((uint64_t)v26 >> 4 << 3)) + ((uint64_t)(v26 & 0xf) << 3));
                v29 = v28 + ((uint64_t)(v27 & 0xf) << 3);
                v30 = *(float_u *)(v29 + 4);
                if (f32_unordered(v30, as_f32((uint32_t)a3)) || f32_lessgreater(v30, as_f32((uint32_t)a3))) {
                    v31 = *(uint32_u *)v25;
                    v32 = *(uint64_u *)(a1->f0x90_64 + ((uint64_t)v31 >> 4 << 3)) + ((uint64_t)(v31 & 0xf) << 3);
                    v33 = (as_f32((uint32_t)a3) - *(float_u *)(v32 + 4)) * *(float_u *)(v25 + 4) + *(float_u *)v32;
                } else {
                    v33 = *(float_u *)v29;
                }
                v6->f0x10_32 = as_u32(v33);
                v34 = a1->f0x188_64 >> 4;
                if (v34 >= a1->f0x190_64) {
                    sub_141421a20((void *)a1 + 384, v34);
                }
                *(uint32_u *)(*(uint64_u *)(a1->f0x1a0_64 + (v34 << 3)) + ((uint64_t)(a1->f0x188_32 & 0xf) << 2)) = v4;
                a1->f0x188_64 = a1->f0x188_64 + 1;
                v6->f0x16_16 = v6->f0x16_16 | 8;
                v5 = v3;
            }
            v4 = v4 + 1;
        } while (v4 < a1->f0x138_64);
    }
    if (v1 != 0) {
        v35 = (uint64_t)a4 << 3;
        v36 = v1;
        do {
            v37 = *(ptr_u *)(v35 + a1->f0x100_64);
            v38 = v37->f0x0_32;
            v39 = (void *)a1->f0x90_64;
            v40 = *(uint64_u *)(a1->f0xc0_64 + ((uint64_t)v38 >> 4 << 3)) + ((uint64_t)(v38 & 0xf) << 3);
            v41 = *(uint32_u *)v40;
            v42 = (int16_t)v37->f0x14_16 + v41;
            v43 = *(ptr_u *)(v39 + ((uint64_t)v42 >> 4 << 3));
            v37->f0xc_32 = *(uint32_u *)(*(uint64_u *)(v39 + ((uint64_t)v41 >> 4 << 3)) + ((uint64_t)(v41 & 0xf) << 3));
            v37->f0x16_16 = 8;
            v44 = v43 + ((uint64_t)(v42 & 0xf) << 3);
            v45 = *(float_u *)(v44 + 4);
            if (f32_unordered(v45, as_f32((uint32_t)a3)) || f32_lessgreater(v45, as_f32((uint32_t)a3))) {
                v46 = *(uint32_u *)v40;
                v47 = *(uint64_u *)(a1->f0x90_64 + ((uint64_t)v46 >> 4 << 3)) + ((uint64_t)(v46 & 0xf) << 3);
                v48 = (as_f32((uint32_t)a3) - *(float_u *)(v47 + 4)) * *(float_u *)(v40 + 4) + *(float_u *)v47;
            } else {
                v48 = *(float_u *)v44;
            }
            v37->f0x10_32 = as_u32(v48);
            v49 = a1->f0x138_64 >> 4;
            if (v49 >= a1->f0x140_64) {
                sub_141421ac0((void *)a1 + 304, v49);
            }
            *(uint64_u *)(*(uint64_u *)(a1->f0x150_64 + (v49 << 3)) + ((uint64_t)(a1->f0x138_32 & 0xf) << 3)) = 0;
            a1->f0x138_64 = a1->f0x138_64 + 1;
            v35 = v35 + 8;
            v36 = v36 - 1;
        } while (v36 != 0);
        v50 = a1->f0x138_64;
        v51 = v50 - v1;
        v52 = a4 + v1;
        v53 = v51 - 1;
        do {
            if (v51 != 0) {
                v54 = (void *)a1->f0x150_64;
                v55 = *(ptr_u *)(a1->f0x100_64 + ((uint64_t)(uint32_t)(v52 - 1) << 3));
                v56 = v55->f0xc_f32;
                v57 = *(ptr_u *)(*(uint64_u *)(v54 + (v53 >> 4 << 3)) + ((uint64_t)((uint32_t)v53 & 0xf) << 3));
                v58 = v57->f0xc_f32;
                if (f32_unordered(v58, v56) || f32_lessgreater(v58, v56)) {
                    v59 = !(v56 > v58);
                } else {
                    v59 = !(v55->f0x10_f32 > v57->f0x10_f32);
                }
                if (v59) {
                    v51 = v51 - 1;
                    v50 = v50 - 1;
                    v60 = *(uint64_u *)(*(uint64_u *)(v54 + (v51 >> 4 << 3)) + ((uint64_t)((uint32_t)v51 & 0xf) << 3));
                    v61 = *(ptr_u *)(v54 + (v50 >> 4 << 3));
                    v53 = v53 - 1;
                    goto continue_b40;
                }
            }
            v50 = v50 - 1;
            v52 = (uint32_t)v52 - 1;
            v60 = *(uint64_u *)(a1->f0x100_64 + (v52 << 3));
            v61 = *(ptr_u *)(a1->f0x150_64 + (v50 >> 4 << 3));
        continue_b40:
            *(uint64_u *)(v61 + ((uint64_t)((uint32_t)v50 & 0xf) << 3)) = v60;
        } while ((uint32_t)(-a4 + v52) != 0);
    }
    a1->f0x1d8_64 = 0;
    if (((uint8_t)v3 & 1) != 0) {
        a1->f0x188_64 = 0;
        if (a1->f0x138_64 != 0) {
            v62 = 0;
            do {
                if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x150_64 + (v62 >> 4 << 3)) + ((uint64_t)((uint32_t)v62 & 0xf) << 3)) + 22) & 2) != 0) goto continue_b48;
                v63 = a1->f0x188_64 >> 4;
                if (v63 >= a1->f0x190_64) {
                    sub_141421a20((void *)a1 + 384, v63);
                }
                *(uint32_u *)(*(uint64_u *)(a1->f0x1a0_64 + (v63 << 3)) + ((uint64_t)(a1->f0x188_32 & 0xf) << 2)) = v62;
                a1->f0x188_64 = a1->f0x188_64 + 1;
            continue_b48:
                v62 = v62 + 1;
            } while (v62 < a1->f0x138_64);
        }
    }
    if (a1->f0x188_64 >= 2) {
        v64 = 0;
        v65 = 0;
        for (;;) {
            if ((int64_t)v64 < 0) {
                v65 = v64;
                goto continue_b72;
            }
            v66 = v64 + 1;
            v67 = v66;
            do {
                v68 = (void *)a1->f0x1a0_64;
                v69 = (void *)a1->f0x150_64;
                v70 = v64 >> 4 << 3;
                v71 = (uint64_t)((uint32_t)v64 & 0xf) << 2;
                v72 = *(uint32_u *)(*(uint64_u *)(v68 + v70) + v71);
                v73 = *(ptr_u *)(*(uint64_u *)(v69 + ((uint64_t)v72 >> 4 << 3)) + ((uint64_t)(v72 & 0xf) << 3));
                v74 = v66 >> 4 << 3;
                v75 = (uint64_t)((uint32_t)v66 & 0xf) << 2;
                v76 = *(uint32_u *)(*(uint64_u *)(v68 + v74) + v75);
                v77 = *(ptr_u *)(*(uint64_u *)(v69 + ((uint64_t)v76 >> 4 << 3)) + ((uint64_t)(v76 & 0xf) << 3));
                if (v77->f0x10_f32 >= v73->f0x10_f32) break;
                if (a1->f0x1d8_64 == 0) {
                    sub_14142b780(a1);
                }
                v78 = v77->f0xc_f32;
                v79 = v73->f0xc_f32;
                v80 = v77->f0x10_f32 - v78;
                *(uint32_u *)local_88 = v73->f0x24_32;
                *(uint32_u *)&local_88[4] = v77->f0x24_32;
                v81 = v80 - v73->f0x10_f32 + v79;
                if (f32_unordered(v81, 0.0f) || f32_lessgreater(v81, 0.0f)) {
                    v82 = (v79 - v78) * (as_f32((uint32_t)a3) - as_f32((uint32_t)a2)) / v81 + as_f32((uint32_t)a2);
                    local_80 = as_u32(v82);
                    v83 = v82;
                } else {
                    local_80 = a2;
                    v83 = as_f32((uint32_t)a2);
                    v82 = as_f32((uint32_t)a2);
                }
                if (as_f32((uint32_t)a2) > v83) {
                    local_80 = a2;
                    v83 = as_f32((uint32_t)a2);
                    v82 = as_f32((uint32_t)a2);
                }
                if (v83 > as_f32((uint32_t)a3)) {
                    local_80 = a3;
                    v82 = as_f32((uint32_t)a3);
                }
                v84 = a1->f0x1d8_64 >> 4;
                if (v84 < a1->f0x1e0_64) goto continue_b70;
                v85 = a1->f0x1e8_64;
                if (v84 >= v85) {
                    v86 = (struct s_141385ce0_0 *)a1->f0x1d0_64;
                    if (a1->f0x1f0_64 == 0) {
                        a1->f0x1e8_64 = 4;
                        a1->f0x1f0_64 = sub_141385ce0(v86, 32);
                    } else {
                        v87 = sub_141385ce0(v86, v85 << 4);
                        memcpy(v87, a1->f0x1f0_64, a1->f0x1e0_64 << 3) /* likely */;
                        v88 = a1->f0x1e8_64 << 1;
                        a1->f0x1f0_64 = v87;
                        a1->f0x1e8_64 = v88;
                    }
                }
                v89 = sub_141385ce0(a1->f0x1d0_64, 192);
                *(uint64_u *)(a1->f0x1f0_64 + (v84 << 3)) = v89;
                a1->f0x1e0_64 = a1->f0x1e0_64 + 1;
            continue_b70:
                v90 = *(uint64_u *)(a1->f0x1f0_64 + (v84 << 3)) + (uint64_t)(a1->f0x1d8_32 & 0xf) * 12;
                *(uint64_u *)v90 = *(uint64_u *)local_88;
                *(float_u *)(v90 + 8) = v82;
                a1->f0x1d8_64 = a1->f0x1d8_64 + 1;
                v91 = (void *)a1->f0x1a0_64;
                v92 = (void *)a1->f0x150_64;
                v93 = *(uint32_u *)(*(uint64_u *)(v91 + v74) + v75);
                v94 = *(uint32_u *)(*(uint64_u *)(v91 + v70) + v71);
                v95 = *(uint64_u *)(v92 + ((uint64_t)v93 >> 4 << 3)) + ((uint64_t)(v93 & 0xf) << 3);
                v96 = *(uint64_u *)(v92 + ((uint64_t)v94 >> 4 << 3)) + ((uint64_t)(v94 & 0xf) << 3);
                v97 = *(uint64_u *)v96;
                *(uint64_u *)v96 = *(uint64_u *)v95;
                v66 = v67 - 1;
                *(uint64_u *)v95 = v97;
                v64 = v64 - 1;
                v67 = v66;
            } while ((int64_t)v64 > -1);
        continue_b72:
            v64 = v65 + 1;
            local_98 = v64;
            if (v65 + 2 < a1->f0x188_64) {
                v65 = v64;
            } else {
                break;
            }
        }
    }
    if (a1->f0x1d8_64 < 2) {
        return v3;
    }
    sub_14141d460((void *)a1 + 464, 0, a1->f0x1d8_64, sub_141422590);
    if (a1->f0x20_8 == 0 || a1->f0x1d8_64 == 0) {
        return v3;
    }
    v98 = 0;
    v99 = as_f32((uint32_t)a2);
    do {
        v100 = v98 >> 4 << 3;
        v101 = (uint64_t)((uint32_t)v98 & 0xf) * 12;
        v102 = *(uint64_u *)(a1->f0x1f0_64 + v100) + v101 + 8;
        if (as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)v99) & 0x7fffffffffffffff)) * a1->f0x1c_f32 > *(float_u *)v102 - v99) {
            *(float_u *)v102 = v99;
        }
        v98 = v98 + 1;
        v99 = *(float_u *)(*(uint64_u *)(a1->f0x1f0_64 + v100) + v101 + 8);
    } while (v98 < a1->f0x1d8_64);
    return v3;
}

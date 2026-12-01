/* sub_14143aea0 @ 0x14143aea0
 * 2326 bytes, 86 blocks, 538 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143b002 sub_141421a20
 *   0x14143b0b3 sub_141421a20
 *   0x14143b1af sub_141421ac0
 *   0x14143b34d sub_141421a20
 *   0x14143b4c2 sub_141385ce0
 *   0x14143b4df memcpy (import)
 *   0x14143b50e sub_141385ce0
 *   0x14143b526 sub_141385ce0
 *   0x14143b626 sub_141385ce0
 *   0x14143b643 memcpy (import)
 *   0x14143b672 sub_141385ce0
 *   0x14143b68a sub_141385ce0
 * structure: 38 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14143aea0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141438fa0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14143aea0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint64_t f0x68_64; /* pointer */
            uint8_t _pad_0x70[200];
            uint64_t f0x138_64; /* pointer */
            uint8_t _pad_0x140[120];
            uint32_t f0x1b8_32;
            uint8_t _pad_0x1bc[4];
            uint64_t f0x1c0_64;
            uint8_t _pad_0x1c8[8];
            uint64_t f0x1d0_64; /* pointer */
            uint64_t f0x1d8_64; /* struct s_141385ce0_0 * */
            uint32_t f0x1e0_32;
            uint8_t _pad_0x1e4[4];
            uint64_t f0x1e8_64;
            uint64_t f0x1f0_64;
            uint64_t f0x1f8_64; /* pointer */
            uint8_t _pad_0x200[8];
            uint32_t f0x208_32;
            uint8_t _pad_0x20c[4];
            uint64_t f0x210_64;
            uint8_t _pad_0x218[8];
            uint64_t f0x220_64; /* pointer */
            uint64_t f0x228_64; /* struct s_141385ce0_0 * */
            uint32_t f0x230_32;
            uint8_t _pad_0x234[4];
            uint64_t f0x238_64;
            uint64_t f0x240_64;
            uint64_t f0x248_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[440];
            uint64_t f0x1b8_64;
            uint8_t _pad1_0x1c0[32];
            uint64_t f0x1e0_64;
            uint8_t _pad1_0x1e8[32];
            uint64_t f0x208_64;
            uint8_t _pad1_0x210[32];
            uint64_t f0x230_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143aea0_0) == 592, "");

struct s_14143aea0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14143aea0_33 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143aea0_32) == 24, "");

struct s_14143aea0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14143aea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143aea0_33) == 24, "");

struct s_14143aea0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14143aea0_35 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143aea0_34) == 24, "");

struct s_14143aea0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143aea0_35) == 12, "");

struct s_14143aea0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143aea0_36) == 20, "");

struct s_14143aea0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143aea0_37) == 20, "");

struct s_14143aea0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143aea0_38) == 21, "");

struct s_14143aea0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143aea0_39) == 20, "");

struct s_14143aea0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143aea0_40) == 20, "");

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x14143aea0 sub_14143aea0 (2326 bytes)
// likely: the result (heuristic)
int32_t sub_14143aea0(struct s_14143aea0_0 *a1, uint128_t a2, uint128_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v8, v15, v19, v21, v22, v28, v36, v42, v51, v59, v62, v66, v73, v77, v103, v104;
    bool v2, v56;
    uint64_t v5, v9, v10, v16, v18, v29, v31, v32, v33, v37, v39, v43, v45, v46, v47, v48, v49, v57, v60,
        v61, v63, v64, v71, v72, v75, v76, v79, v80, v82, v84, v85, v86, v87, v93, v94, v96, v97, v98,
        v99, v100, v105, v106, v107;
    struct s_14143aea0_32 *v6;
    struct s_14143aea0_33 *v7, *v20, *v27;
    float v11, v14, v17, v26, v30, v41, v44, v53, v55, v88, v89, v90, v91, v92;
    void *v12, *v13, *v23, *v24, *v25, *v38, *v40, *v50, *v58, *v69, *v70, *v81, *v101, *v102;
    struct s_14143aea0_34 *v34;
    struct s_14143aea0_35 *v35;
    struct s_14143aea0_36 *v52;
    struct s_14143aea0_37 *v54;
    int32_t v65, v67, v68;
    struct s_14143aea0_39 *v74;
    struct s_14143aea0_40 *v78;
    struct s_141385ce0_0 *v83;
    struct s_141385ce0_0 *v95;
    uint8_t local_98[16];
    uint8_t local_88[8];

    v1 = a5;
    v2 = v1 != 0;
    a1->f0x208_64 = 0;
    if (a1->f0x1b8_64 == 0) {
        v3 = v2;
        v4 = v2;
    } else {
        v5 = 0;
        v3 = v2;
        do {
            v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x1d0_64 + (v5 >> 4 << 3)) + ((uint64_t)((uint32_t)v5 & 0xf) << 3));
            v6->f0x14_32 = v6->f0x14_32 & 0xfffffffd;
            v7 = (struct s_14143aea0_33 *)v6->f0x0_64;
            v8 = v7->f0x4_32;
            v9 = a1->f0x68_64 + ((uint64_t)v8 >> 4 << 3);
            v10 = (uint64_t)(v8 & 0xf) << 3;
            v11 = *(float_u *)(*(uint64_u *)v9 + v10 + 4);
            if (f32_unordered(v11, as_f32((uint32_t)a2)) || f32_lessgreater(v11, as_f32((uint32_t)a2))) {
                v12 = *(ptr_u *)v9;
                v6->f0xc_32 = v6->f0x10_32;
                v13 = v12 + v10;
                v14 = *(float_u *)(v13 + 4);
                if (f32_unordered(v14, as_f32((uint32_t)a3)) || f32_lessgreater(v14, as_f32((uint32_t)a3))) {
                    v15 = v7->f0x0_32;
                    v16 = *(uint64_u *)(a1->f0x68_64 + ((uint64_t)v15 >> 4 << 3)) + ((uint64_t)(v15 & 0xf) << 3);
                    v17 = (as_f32((uint32_t)a3) - *(float_u *)(v16 + 4)) * v7->f0x8_f32 + *(float_u *)v16;
                } else {
                    v17 = *(float_u *)v13;
                }
                v6->f0x10_32 = as_u32(v17);
                v18 = a1->f0x208_64 >> 4;
                if (v18 >= a1->f0x210_64) {
                    sub_141421a20((void *)a1 + 512, v18);
                }
                *(uint32_u *)(*(uint64_u *)(a1->f0x220_64 + (v18 << 3)) + ((uint64_t)(a1->f0x208_32 & 0xf) << 2)) = v5;
                a1->f0x208_64 = a1->f0x208_64 + 1;
            } else if (v7->f0x10_64 == 0) {
                v6->f0x14_32 = v6->f0x14_32 | 1;
                v19 = v6->f0x10_32;
                v6->f0x14_32 = v6->f0x14_32 | 2;
                v6->f0xc_32 = v19;
                v3 = v3 | 2;
            } else {
                v20 = (struct s_14143aea0_33 *)v7->f0x10_64;
                v6->f0x0_64 = (uint64_t)v20;
                v21 = v20->f0x4_32;
                v22 = v20->f0x0_32;
                v23 = (void *)a1->f0x68_64;
                v24 = *(ptr_u *)(v23 + ((uint64_t)v21 >> 4 << 3));
                v6->f0xc_32 = *(uint32_u *)(*(uint64_u *)(v23 + ((uint64_t)v22 >> 4 << 3)) + ((uint64_t)(v22 & 0xf) << 3));
                v25 = v24 + ((uint64_t)(v21 & 0xf) << 3);
                v26 = *(float_u *)(v25 + 4);
                if (f32_unordered(v26, as_f32((uint32_t)a3)) || f32_lessgreater(v26, as_f32((uint32_t)a3))) {
                    v27 = (struct s_14143aea0_33 *)v6->f0x0_64;
                    v28 = v27->f0x0_32;
                    v29 = *(uint64_u *)(a1->f0x68_64 + ((uint64_t)v28 >> 4 << 3)) + ((uint64_t)(v28 & 0xf) << 3);
                    v30 = (as_f32((uint32_t)a3) - *(float_u *)(v29 + 4)) * v27->f0x8_f32 + *(float_u *)v29;
                } else {
                    v30 = *(float_u *)v25;
                }
                v6->f0x10_32 = as_u32(v30);
                v31 = a1->f0x208_64 >> 4;
                if (v31 >= a1->f0x210_64) {
                    sub_141421a20((void *)a1 + 512, v31);
                }
                *(uint32_u *)(*(uint64_u *)(a1->f0x220_64 + (v31 << 3)) + ((uint64_t)(a1->f0x208_32 & 0xf) << 2)) = v5;
                a1->f0x208_64 = a1->f0x208_64 + 1;
                v6->f0x14_32 = v6->f0x14_32 | 2;
            }
            v5 = v5 + 1;
        } while (v5 < a1->f0x1b8_64);
        v4 = v3;
    }
    if (v1 != 0) {
        v32 = a4;
        v33 = v1;
        do {
            v34 = *(ptr_u *)(*(uint64_u *)(a1->f0x138_64 + (v32 >> 4 << 3)) + ((uint64_t)((uint32_t)v32 & 0xf) << 3));
            v35 = (struct s_14143aea0_35 *)v34->f0x0_64;
            v36 = v35->f0x0_32;
            v37 = a1->f0x68_64 + ((uint64_t)v36 >> 4 << 3);
            v38 = *(ptr_u *)v37;
            v39 = (uint64_t)(v36 & 0xf) << 3;
            v34->f0xc_32 = *(uint32_u *)(*(uint64_u *)v37 + v39);
            v34->f0x14_32 = 2;
            v40 = v38 + v39;
            v41 = *(float_u *)(v40 + 4);
            if (f32_unordered(v41, as_f32((uint32_t)a3)) || f32_lessgreater(v41, as_f32((uint32_t)a3))) {
                v42 = v35->f0x0_32;
                v43 = *(uint64_u *)(a1->f0x68_64 + ((uint64_t)v42 >> 4 << 3)) + ((uint64_t)(v42 & 0xf) << 3);
                v44 = (as_f32((uint32_t)a3) - *(float_u *)(v43 + 4)) * v35->f0x8_f32 + *(float_u *)v43;
            } else {
                v44 = *(float_u *)v40;
            }
            v34->f0x10_32 = as_u32(v44);
            v45 = a1->f0x1b8_64 >> 4;
            if (v45 >= a1->f0x1c0_64) {
                sub_141421ac0((void *)a1 + 432, v45);
            }
            *(uint64_u *)(*(uint64_u *)(a1->f0x1d0_64 + (v45 << 3)) + ((uint64_t)(a1->f0x1b8_32 & 0xf) << 3)) = 0;
            a1->f0x1b8_64 = a1->f0x1b8_64 + 1;
            v32 = v32 + 1;
            v33 = v33 - 1;
        } while (v33 != 0);
        v46 = a1->f0x1b8_64;
        v47 = v46 - v1;
        v48 = a4 + v1;
        v49 = v47 - 1;
        do {
            if (v47 != 0) {
                v50 = (void *)a1->f0x1d0_64;
                v51 = v48 - 1;
                v52 = *(ptr_u *)(*(uint64_u *)(a1->f0x138_64 + ((uint64_t)v51 >> 4 << 3)) + ((uint64_t)(v51 & 0xf) << 3));
                v53 = v52->f0xc_f32;
                v54 = *(ptr_u *)(*(uint64_u *)(v50 + (v49 >> 4 << 3)) + ((uint64_t)((uint32_t)v49 & 0xf) << 3));
                v55 = v54->f0xc_f32;
                if (f32_unordered(v55, v53) || f32_lessgreater(v55, v53)) {
                    v56 = !(v53 > v55);
                } else {
                    v56 = !(v52->f0x10_f32 > v54->f0x10_f32);
                }
                if (v56) {
                    v47 = v47 - 1;
                    v46 = v46 - 1;
                    v57 = *(uint64_u *)(*(uint64_u *)(v50 + (v47 >> 4 << 3)) + ((uint64_t)((uint32_t)v47 & 0xf) << 3));
                    v58 = *(ptr_u *)(v50 + (v46 >> 4 << 3));
                    v49 = v49 - 1;
                    goto continue_b40;
                }
            }
            v59 = (uint32_t)v48 - 1;
            v46 = v46 - 1;
            v57 = *(uint64_u *)(*(uint64_u *)(a1->f0x138_64 + ((uint64_t)v59 >> 4 << 3)) + ((uint64_t)(v59 & 0xf) << 3));
            v58 = *(ptr_u *)(a1->f0x1d0_64 + (v46 >> 4 << 3));
            v48 = v59;
        continue_b40:
            *(uint64_u *)(v58 + ((uint64_t)((uint32_t)v46 & 0xf) << 3)) = v57;
        } while ((uint32_t)(-a4 + v48) != 0);
        v3 = v4;
    }
    a1->f0x230_64 = 0;
    if (((uint8_t)v3 & 1) != 0) {
        a1->f0x208_64 = 0;
        if (a1->f0x1b8_64 != 0) {
            v60 = 0;
            do {
                if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x1d0_64 + (v60 >> 4 << 3)) + ((uint64_t)((uint32_t)v60 & 0xf) << 3)) + 20) & 1) != 0) goto continue_b49;
                v61 = a1->f0x208_64 >> 4;
                if (v61 >= a1->f0x210_64) {
                    sub_141421a20((void *)a1 + 512, v61);
                }
                *(uint32_u *)(*(uint64_u *)(a1->f0x220_64 + (v61 << 3)) + ((uint64_t)(a1->f0x208_32 & 0xf) << 2)) = v60;
                a1->f0x208_64 = a1->f0x208_64 + 1;
            continue_b49:
                v60 = v60 + 1;
            } while (v60 < a1->f0x1b8_64);
        }
    }
    if (a1->f0x208_64 < 2) {
        v62 = v3;
    } else {
        v63 = 1;
        v64 = 1;
        do {
            v65 = v63 - 1;
            if (v65 < 0) goto continue_b82;
            v66 = v65 + 1;
            v67 = v65;
            v68 = v66;
            do {
                v69 = (void *)a1->f0x220_64;
                v70 = (void *)a1->f0x1d0_64;
                v71 = (uint64_t)v67 >> 4 << 3;
                v72 = (uint64_t)((uint32_t)v67 & 0xf) << 2;
                v73 = *(uint32_u *)(*(uint64_u *)(v69 + v71) + v72);
                v74 = *(ptr_u *)(*(uint64_u *)(v70 + ((uint64_t)v73 >> 4 << 3)) + ((uint64_t)(v73 & 0xf) << 3));
                *(ptr_u *)local_98 = v74;
                v75 = (uint64_t)v68 >> 4 << 3;
                v76 = (uint64_t)((uint32_t)v68 & 0xf) << 2;
                v77 = *(uint32_u *)(*(uint64_u *)(v69 + v75) + v76);
                v78 = *(ptr_u *)(*(uint64_u *)(v70 + ((uint64_t)v77 >> 4 << 3)) + ((uint64_t)(v77 & 0xf) << 3));
                *(ptr_u *)&local_98[8] = v78;
                if (v78->f0x10_f32 >= v74->f0x10_f32) break;
                if (a1->f0x230_64 == 0) {
                    a1->f0x1e0_64 = 0;
                    if (a1->f0x1b8_64 != 0) {
                        v79 = 0;
                        do {
                            v80 = a1->f0x1e0_64 >> 4;
                            v81 = *(ptr_u *)(a1->f0x1d0_64 + (v79 >> 4 << 3));
                            if (v80 < a1->f0x1e8_64) goto continue_b63;
                            v82 = a1->f0x1f0_64;
                            if (v80 >= v82) {
                                v83 = (struct s_141385ce0_0 *)a1->f0x1d8_64;
                                if (a1->f0x1f8_64 == 0) {
                                    a1->f0x1f0_64 = 8;
                                    a1->f0x1f8_64 = sub_141385ce0(v83, 64);
                                } else {
                                    v84 = sub_141385ce0(v83, v82 << 4);
                                    memcpy(v84, a1->f0x1f8_64, a1->f0x1e8_64 << 3) /* likely */;
                                    v85 = a1->f0x1f0_64 << 1;
                                    a1->f0x1f8_64 = v84;
                                    a1->f0x1f0_64 = v85;
                                }
                            }
                            v86 = sub_141385ce0(a1->f0x1d8_64, 128);
                            *(uint64_u *)(a1->f0x1f8_64 + (v80 << 3)) = v86;
                            a1->f0x1e8_64 = a1->f0x1e8_64 + 1;
                        continue_b63:
                            v87 = v79 + 1;
                            *(uint64_u *)(*(uint64_u *)(a1->f0x1f8_64 + (v80 << 3)) + ((uint64_t)(a1->f0x1e0_32 & 0xf) << 3)) = *(uint64_u *)(v81 + ((uint64_t)((uint32_t)v79 & 0xf) << 3));
                            a1->f0x1e0_64 = a1->f0x1e0_64 + 1;
                            v79 = v87;
                        } while (v79 < a1->f0x1b8_64);
                        v67 = v65;
                    }
                }
                v88 = v78->f0xc_f32;
                v89 = v74->f0xc_f32;
                v90 = v78->f0x10_f32 - v88 - v74->f0x10_f32 + v89;
                if (f32_unordered(v90, 0.0f) || f32_lessgreater(v90, 0.0f)) {
                    v91 = (v89 - v88) * (as_f32((uint32_t)a3) - as_f32((uint32_t)a2)) / v90 + as_f32((uint32_t)a2);
                    *(float_u *)local_88 = v91;
                    v92 = v91;
                } else {
                    *(uint32_u *)local_88 = a2;
                    v92 = as_f32((uint32_t)a2);
                }
                if (as_f32((uint32_t)a2) > v92) {
                    *(uint32_u *)local_88 = a2;
                    v92 = as_f32((uint32_t)a2);
                }
                if (v92 > as_f32((uint32_t)a3)) {
                    *(uint32_u *)local_88 = a3;
                }
                v93 = a1->f0x230_64 >> 4;
                if (v93 < a1->f0x238_64) goto continue_b80;
                v94 = a1->f0x240_64;
                if (v93 >= v94) {
                    v95 = (struct s_141385ce0_0 *)a1->f0x228_64;
                    if (a1->f0x248_64 == 0) {
                        a1->f0x240_64 = 4;
                        a1->f0x248_64 = sub_141385ce0(v95, 32);
                    } else {
                        v96 = sub_141385ce0(v95, v94 << 4);
                        memcpy(v96, a1->f0x248_64, a1->f0x238_64 << 3) /* likely */;
                        v97 = a1->f0x240_64 << 1;
                        a1->f0x248_64 = v96;
                        a1->f0x240_64 = v97;
                    }
                }
                v98 = sub_141385ce0(a1->f0x228_64, 384);
                *(uint64_u *)(a1->f0x248_64 + (v93 << 3)) = v98;
                a1->f0x238_64 = a1->f0x238_64 + 1;
            continue_b80:
                v65 = v67 - 1;
                v99 = *(uint64_u *)local_88;
                v100 = *(uint64_u *)(a1->f0x248_64 + (v93 << 3)) + (uint64_t)(a1->f0x230_32 & 0xf) * 24;
                *(uint128_u *)v100 = *(uint128_u *)local_98;
                *(uint64_u *)(v100 + 16) = v99;
                a1->f0x230_64 = a1->f0x230_64 + 1;
                v101 = (void *)a1->f0x220_64;
                v102 = (void *)a1->f0x1d0_64;
                v103 = *(uint32_u *)(*(uint64_u *)(v101 + v75) + v76);
                v104 = *(uint32_u *)(*(uint64_u *)(v101 + v71) + v72);
                v105 = *(uint64_u *)(v102 + ((uint64_t)v103 >> 4 << 3)) + ((uint64_t)(v103 & 0xf) << 3);
                v106 = *(uint64_u *)(v102 + ((uint64_t)v104 >> 4 << 3)) + ((uint64_t)(v104 & 0xf) << 3);
                v107 = *(uint64_u *)v106;
                *(uint64_u *)v106 = *(uint64_u *)v105;
                *(uint64_u *)v105 = v107;
                v66 = v66 - 1;
                v67 = v65;
                v68 = v66;
            } while (v67 > -1);
            v63 = v64;
        continue_b82:
            v63 = v63 + 1;
            v64 = v63;
        } while (v64 < a1->f0x208_64);
        v62 = v4;
    }
    return v62;
}

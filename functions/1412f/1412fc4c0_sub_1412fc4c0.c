/* sub_1412fc4c0 @ 0x1412fc4c0
 * 2150 bytes, 43 blocks, 536 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fc4d2 __chkstk
 *   0x1412fc5d4 sub_14128dd90
 *   0x1412fc60d sub_140069440
 *   0x1412fc668 sub_14128dd90
 *   0x1412fc689 memcpy (import)
 *   0x1412fc698 sub_1412807a0
 *   0x1412fc6f5 sub_14128dd90
 *   0x1412fc700 sub_1412807a0
 *   0x1412fc751 sub_140058c10
 *   0x1412fc798 sub_140058c10
 *   0x1412fc8c0 sub_14128dd90
 *   0x1412fc8f4 sub_14128dd90
 *   0x1412fc9c2 sub_140043fc0
 *   0x1412fcaae sub_140043fc0
 *   0x1412fcb62 sub_140043fc0
 *   0x1412fcc54 sub_14128dd90
 *   0x1412fcc5f sub_1412807a0
 *   0x1412fccf4 sub_14128dd90
 *   0x1412fcd0d __security_check_cookie
 * structure: 25 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14255ce30 g_14255ce30 read 4
 *   0x14255ce34 g_14255ce34 read 4
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: i32@rax sub_1412fc4c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412fc4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[379];
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[308];
    uint32_t f0x2f8_32;
    uint32_t f0x2fc_32;
    uint8_t _pad_0x300[64];
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fc4c0_0) == 836, "");

struct s_1412807a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412fc4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[64];
    uint32_t f0x33c_32;
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fc4c0_32) == 836, "");

struct s_14128dd90_0; /* likely: accessed elsewhere (types.h) */

struct s_1412fc4c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fc4c0_33) == 32, "");

struct s_1412fc4c0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fc4c0_34) == 64, "");

struct s_1412fc4c0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fc4c0_35) == 32, "");

struct s_1412fc4c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[732];
    uint32_t f0x2dc_32;
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fc4c0_36) == 760, "");

struct s_1412fc4c0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fc4c0_37) == 32, "");

struct s_1412fc4c0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fc4c0_38) == 4, "");

// 0x1412fc4c0 sub_1412fc4c0 (2150 bytes)
// likely: the result (heuristic)
int32_t sub_1412fc4c0(struct s_1412fc4c0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v7, v9, v10, v12, v13, v16, v19, v20, v28, v29, v30, v32, v35, v36, v43,
        v53, v54, v55, v56, v57, v60, v61, v63, v64, v66, v67, v69, v71, v72, v75, v76, v78, v92, v93,
        v94, v95, v97, v98, v101, v105;
    uint32_t v4, v14, v15, v38, v39, v40, v41, v42, v58, v59, v68, v77, v84, v85, v87, v96, v99, v100,
        v102, v103, v104, v106;
    struct s_1412807a0_1 *v6;
    void *v8, *v11, *v17, *v18, *v21, *v31, *v34, *v37, *v52, *v62, *v73;
    uint128_t v22, v23, v24, v25, v26, v27, v44, v45, v46, v47, v48, v49, v50, v82, v83, v86, v88, v89,
        v90, v91;
    struct s_1412fc4c0_32 *v33;
    struct s_14128dd90_0 *v51;
    struct s_1412fc4c0_33 *v65;
    struct s_1412fc4c0_34 *v70;
    struct s_1412fc4c0_35 *v74;
    struct s_1412fc4c0_36 *v79;
    struct s_1412fc4c0_37 *v80;
    struct s_1412fc4c0_38 *v81;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_79[33];

    __chkstk();
    v1 = a1->f0x1b8_64;
    *(ptr_u *)local_d8 = a3;
    local_e8 = 0;
    v2 = 64 - a1->f0x340_32;
    a1->f0x1b8_64 = 0xffffffffffffffff;
    if (((uint8_t)a4 & 0xf) != 0) {
        return 0;
    }
    if ((a1->f0x3c_8 & 2) != 0) {
        if (v1 != -1) {
            if (a4 != ((v1 + 48) & 0xfffffffffffffff0)) {
                return 0;
            }
            v3 = a1->f0x1c0_32 > 769 ? (uint64_t)16 : 0;
            local_e8 = v3;
            a4 = v1;
        } else {
            v3 = 0;
        }
        if ((*(uint32_u *)&g_14255ce38 & 0x20000000) == 0) {
            v4 = *(uint32_u *)&g_14255ce34;
            if (!((v4 >> 28) & 1)) {
                v5 = 0;
                v6 = (void *)a1 + 728;
                v7 = 0;
                goto L_b14;
            }
            if (((*(uint32_u *)&g_14255ce30 & 0x40000000) | (v4 & 0x800)) == 0) {
                v5 = 0;
                v6 = (void *)a1 + 728;
                v7 = 0;
                goto L_b14;
            }
        }
        if (a4 <= v2 + v3) {
            v5 = 0;
            v6 = (void *)a1 + 728;
            v7 = 0;
        } else if ((a4 - v2 - v3) >> 6 == 0) {
            v5 = 0;
            v6 = (void *)a1 + 728;
            v7 = 0;
        } else {
            v8 = (void *)a1 + 728;
            sub_14128dd90(v8, a3 + v3, v2, /*out r15*/ &v9, /*out r12*/ &v10);
            v11 = *(ptr_u *)local_d8;
            sub_140069440(v11, v9, v10, (void *)a1 + 192, (void *)a1 + 148, v8, v11 + v2 + local_e8, /*out rbx*/ &v6, /*out r13*/ &a4, /*out rsi*/ &a1, /*out rdi*/ &v12, /*out r12*/ &v13);
            v7 = v13 << 6;
            v14 = (uint32_t)(v13 >> 23) + a1->f0x2fc_32;
            a1->f0x2fc_32 = v14;
            v15 = v13 << 9;
            a1->f0x2f8_32 = a1->f0x2f8_32 + v15;
            if (a1->f0x2f8_32 < v15) {
                a1->f0x2fc_32 = v14 + 1;
            }
            v5 = v12 + v7;
            v3 = local_e8;
        }
    L_b14:
        v16 = v5 + v3;
        sub_14128dd90(v6, *(uint64_u *)local_d8 + v16, a4 - v16, /*out r15*/ &v17, /*out r12*/ &v18, /*out r14*/ &v19, /*out r13*/ &v20);
        if (v20 != v19) {
            if (v18 != v17) {
                memcpy(v17 + v7, v18 + v7, v20 - v7) /* likely */;
            }
            v21 = v17 + v20;
            sub_1412807a0(v21, v6);
            v22 = *(uint128_u *)((void *)a1 + 632);
            *(uint128_u *)v6 = *(uint128_u *)((void *)a1 + 616);
            v23 = *(uint128_u *)((void *)a1 + 648);
            *(uint128_u *)((void *)v6 + 16) = v22;
            v24 = *(uint128_u *)((void *)a1 + 664);
            *(uint128_u *)((void *)v6 + 32) = v23;
            v25 = *(uint128_u *)((void *)a1 + 680);
            *(uint128_u *)((void *)v6 + 48) = v24;
            v26 = *(uint128_u *)((void *)a1 + 696);
            *(uint128_u *)((void *)v6 + 64) = v25;
            v27 = *(uint128_u *)((void *)a1 + 712);
            *(uint128_u *)((void *)v6 + 80) = v26;
            *(uint128_u *)((void *)v6 + 96) = v27;
            sub_14128dd90(v6, v21, 32, /*out r15*/ &v17, /*out r14*/ &v19);
            sub_1412807a0(v21, v6, /*out rbp*/ &v7, /*out r13*/ &v28);
            v29 = v28 + 32;
            if (v29 < v19) {
                v30 = v19 - v29;
                v31 = v17 + v29;
                while (v30 != 0) {
                    *(uint8_t *)v31 = (uint32_t)v19 - (uint32_t)v29 - 1;
                    v30 = v30 - 1;
                    v31 = v31 + 1;
                }
            }
            v18 = v17;
        }
        sub_140058c10(v18 + v7, v17 + v7, v19 - v7, (void *)a1 + 192, (void *)a1 + 148, 1);
        return 1;
    }
    v32 = (uint64_t)local_79 & 0xffffffffffffffc0;
    sub_140058c10(a3, a2, a4, (void *)a1 + 192, (void *)a1 + 148, 0, /*out rsi*/ &v33);
    if (v1 == -1) {
        sub_14128dd90((void *)v33 + 728, a2, a4);
        return 1;
    }
    v34 = (void *)v33 + v1;
    v35 = (((uint32_t)*(uint8_t *)(v34 + 444) << 8) | *(uint8_t *)(v34 + 445)) < 770 ? (uint64_t)0 : 16;
    if (a4 < v35 + 33) {
        return 0;
    }
    v36 = a4 - v35;
    v37 = a2 + v35;
    local_d0 = (uint64_t)v37;
    v38 = v36 - 33;
    v39 = *(uint8_t *)(v37 + v36 - 1);
    v40 = (uint8_t)(((255 - v38) >> 24) | v38);
    *(uint32_u *)local_d8 = v40;
    v41 = ((v40 - v39) | (v40 ^ v39)) >> 31;
    local_dc = v41 - 1;
    local_e0 = -v41;
    v42 = (local_dc & v39) | (local_e0 & v40);
    local_e0 = v42;
    v43 = v36 - (v42 + 33);
    *(uint8_t *)(v34 + 447) = v43;
    *(uint8_t *)(v34 + 446) = (uint8_t)(v43 >> 8);
    v44 = *(uint128_u *)((void *)v33 + 504);
    local_e8 = v43;
    v45 = *(uint128_u *)((void *)v33 + 520);
    *(uint128_u *)&v33->f0x2d8_32 = v44;
    v46 = *(uint128_u *)((void *)v33 + 536);
    *(uint128_u *)&v33->f0x2e8_32 = v45;
    v47 = *(uint128_u *)((void *)v33 + 552);
    *(uint128_u *)&v33->f0x2f8_32 = v46;
    v48 = *(uint128_u *)((void *)v33 + 568);
    *(uint128_u *)((void *)v33 + 776) = v47;
    v49 = *(uint128_u *)((void *)v33 + 584);
    *(uint128_u *)((void *)v33 + 792) = v48;
    v50 = *(uint128_u *)((void *)v33 + 600);
    *(uint128_u *)((void *)v33 + 808) = v49;
    *(uint128_u *)((void *)v33 + 824) = v50;
    sub_14128dd90((void *)v33 + 728, (void *)v33 + 448, v1, /*out r12*/ &v51, /*out r15*/ &v52, /*out r14*/ &v53);
    v54 = v53 - 32;
    if (v54 >= 320) {
        v55 = ((v53 - 352) & 0xffffffffffffffc0) + (64 - v33->f0x340_32);
        sub_14128dd90(v51, v52, v55, /*out r14*/ &v56, /*out r15*/ &v57);
        v52 = (void *)(v57 + v55);
        local_e8 = local_e8 - v55;
        v43 = local_e8;
        local_d0 = (uint64_t)v52;
        v54 = v56 - v55;
    }
    v58 = v33->f0x340_32;
    v59 = (uint32_t)(v43 << 3) + v33->f0x2f8_32;
    *(uint64_u *)v32 = 0;
    *(uint64_u *)(v32 + 8) = 0;
    *(uint64_u *)(v32 + 16) = 0;
    *(uint64_u *)(v32 + 24) = 0;
    v60 = bswap32(v59);
    local_c8 = v60;
    if (v54 == 0) {
        v61 = 0;
    } else {
        v62 = v52 + v43;
        local_c0 = (uint64_t)v62;
        v63 = -v43;
        v61 = 0;
        do {
            v64 = v43 - v61;
            *(uint8_t *)((void *)v33 + v58 + 768) = (~((uint8_t)(v64 >> 56) | (uint8_t)(v63 >> 56)) & 0x80) | (*(uint8_t *)(v62 + v63) & (uint8_t)(v63 >> 56));
            if (v58 != 63) {
                v58 = v58 + 1;
            } else {
                v33->f0x33c_32 = v33->f0x33c_32 | ((uint32_t)-((v64 + 7) >> 63) & (uint32_t)v60);
                sub_140043fc0((void *)v33 + 728, (void *)v33 + 768, 1, /*out r14*/ &v54, /*out r12*/ &v61, /*out rbx*/ &v65, /*out rsi*/ &v33, /*out rdi*/ &v66, /*out rbp*/ &v67, /*out r13*/ &v63);
                v60 = local_c8;
                v68 = v66 & -((v63 - 72) >> 63);
                v65->f0x0_32 = v65->f0x0_32 | (v33->f0x2d8_32 & v68);
                v65->f0x4_32 = v65->f0x4_32 | (v33->f0x2dc_32 & v68);
                v65->f0x8_32 = v65->f0x8_32 | (v33->f0x2e0_32 & v68);
                v65->f0xc_32 = v65->f0xc_32 | (v33->f0x2e4_32 & v68);
                v65->f0x10_32 = v65->f0x10_32 | (v33->f0x2e8_32 & v68);
                v65->f0x14_32 = v65->f0x14_32 | (v33->f0x2ec_32 & v68);
                v65->f0x18_32 = v65->f0x18_32 | (v33->f0x2f0_32 & v68);
                v65->f0x1c_32 = v65->f0x1c_32 | (v33->f0x2f4_32 & v68);
                v58 = v67;
            }
            v61 = v61 + 1;
            v62 = (void *)local_c0;
            v63 = v63 + 1;
            v43 = local_e8;
        } while (v61 < v54);
    }
    v69 = v58;
    v70 = (void *)v33 + 768;
    if (v58 <= 63) {
        v71 = 64 - v69;
        v72 = v71;
        v73 = (void *)v70 + v69;
        while (v72 != 0) {
            *(uint8_t *)v73 = 0;
            v72 = v72 - 1;
            v73 = v73 + 1;
        }
        v61 = v61 + v71;
    }
    if (v58 >= 57) {
        v33->f0x33c_32 = v33->f0x33c_32 | ((uint32_t)-((local_e8 - v61 + 8) >> 63) & (uint32_t)v60);
        sub_140043fc0((void *)v33 + 728, v70, 1, /*out r13*/ &v70, /*out rbx*/ &v74, /*out rsi*/ &v33, /*out rdi*/ &v75, /*out r12*/ &v76);
        v77 = v75 & -((v76 - local_e8 - 73) >> 63);
        v74->f0x0_32 = v74->f0x0_32 | (v33->f0x2d8_32 & v77);
        v74->f0x4_32 = v74->f0x4_32 | (v33->f0x2dc_32 & v77);
        v74->f0x8_32 = v74->f0x8_32 | (v33->f0x2e0_32 & v77);
        v74->f0xc_32 = v74->f0xc_32 | (v33->f0x2e4_32 & v77);
        v74->f0x10_32 = v74->f0x10_32 | (v33->f0x2e8_32 & v77);
        v74->f0x14_32 = v74->f0x14_32 | (v33->f0x2ec_32 & v77);
        v74->f0x18_32 = v74->f0x18_32 | (v33->f0x2f0_32 & v77);
        v74->f0x1c_32 = v74->f0x1c_32 | (v33->f0x2f4_32 & v77);
        v70->f0x0_64 = 0;
        v70->f0x8_64 = 0;
        v70->f0x10_64 = 0;
        v70->f0x18_64 = 0;
        v70->f0x20_64 = 0;
        v70->f0x28_64 = 0;
        v70->f0x30_64 = 0;
        v70->f0x38_64 = 0;
    }
    v70->f0x3c_32 = local_c8;
    sub_140043fc0((void *)v33 + 728, v70, 1, /*out r12*/ &v78, /*out rsi*/ &v79, /*out rbx*/ &v80, /*out rdi*/ &v81);
    v82 = *(uint128_u *)((void *)v79 + 616);
    v83 = *(uint128_u *)((void *)v79 + 632);
    v84 = -(uint32_t)((v78 - local_e8 - 73) >> 63);
    v80->f0x0_32 = bswap32((v81->f0x0_32 & v84) | v80->f0x0_32);
    v80->f0x4_32 = bswap32((v79->f0x2dc_32 & v84) | v80->f0x4_32);
    v80->f0x8_32 = bswap32((v79->f0x2e0_32 & v84) | v80->f0x8_32);
    v80->f0xc_32 = bswap32((v79->f0x2e4_32 & v84) | v80->f0xc_32);
    v80->f0x10_32 = bswap32((v79->f0x2e8_32 & v84) | v80->f0x10_32);
    v80->f0x14_32 = bswap32((v79->f0x2ec_32 & v84) | v80->f0x14_32);
    v80->f0x18_32 = bswap32((v79->f0x2f0_32 & v84) | v80->f0x18_32);
    v85 = v79->f0x2f4_32;
    *(uint128_u *)v81 = v82;
    v86 = *(uint128_u *)((void *)v79 + 648);
    v87 = (v85 & v84) | v80->f0x1c_32;
    *(uint128_u *)((void *)v81 + 16) = v83;
    v88 = *(uint128_u *)((void *)v79 + 664);
    v80->f0x1c_32 = bswap32(v87);
    *(uint128_u *)((void *)v81 + 32) = v86;
    v89 = *(uint128_u *)((void *)v79 + 680);
    *(uint128_u *)((void *)v81 + 48) = v88;
    v90 = *(uint128_u *)((void *)v79 + 696);
    *(uint128_u *)((void *)v81 + 64) = v89;
    v91 = *(uint128_u *)((void *)v79 + 712);
    *(uint128_u *)((void *)v81 + 80) = v90;
    *(uint128_u *)((void *)v81 + 96) = v91;
    sub_14128dd90(v81, v80, 32, /*out r14*/ &v92, /*out r15*/ &v93);
    sub_1412807a0(v80, v81, /*out rbp*/ &v94, /*out r13*/ &v95);
    v96 = *(uint32_u *)local_d8;
    v97 = v93 + v95;
    v98 = v97 - 1 + (v92 - v96 - v95);
    if (v96 != -32) {
        v99 = local_e0;
        v100 = v94;
        v101 = v94;
        for (;;) {
            v102 = *(uint8_t *)(v98 + v94);
            v103 = v97 - v98;
            v104 = (int32_t)((uint32_t)v94 - v103 - 32) >> 31;
            v105 = v94 + 1;
            v106 = v104 & ((int32_t)(v103 - (uint32_t)v94 - 1) >> 31);
            v100 = v100 | ((v102 ^ v99) & ~v104) | ((*(uint8_t *)((void *)v80 + v101) ^ v102) & v106);
            if (v105 < v96 + 32) {
                v94 = v105;
                v101 = v101 + (v106 & 1);
            } else {
                v94 = v100;
                break;
            }
        }
    }
    return ((-(uint32_t)v94 >> 31) - 1) & local_dc & 1;
}

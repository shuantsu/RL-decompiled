/* sub_14128cf70 @ 0x14128cf70
 * 2150 bytes, 42 blocks, 543 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128cf82 __chkstk
 *   0x14128cfaf sub_140278d80
 *   0x14128cfec sub_1403e9b40
 *   0x14128d0a0 sub_14128dd90
 *   0x14128d0d2 sub_140069440
 *   0x14128d136 sub_14128dd90
 *   0x14128d157 memcpy (import)
 *   0x14128d166 sub_1412807a0
 *   0x14128d1c3 sub_14128dd90
 *   0x14128d1ce sub_1412807a0
 *   0x14128d21d sub_140058c10
 *   0x14128d256 sub_140058c10
 *   0x14128d377 sub_14128dd90
 *   0x14128d3af sub_14128dd90
 *   0x14128d473 sub_140043fc0
 *   0x14128d55f sub_140043fc0
 *   0x14128d613 sub_140043fc0
 *   0x14128d705 sub_14128dd90
 *   0x14128d710 sub_1412807a0
 *   0x14128d7a4 sub_14128dd90
 *   0x14128d7bd __security_check_cookie
 * structure: 25 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14255ce30 g_14255ce30 read 4
 *   0x14255ce34 g_14255ce34 read 4
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: i32@rax sub_14128cf70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14128cf70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[468];
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[60];
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
    uint8_t _pad_0x240[8];
    uint64_t f0x248_64;
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128cf70_32) == 596, "");

struct s_1403e9b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1412807a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14128cf70_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14128cf70_33) == 64, "");

struct s_14128cf70_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128cf70_34) == 32, "");

struct s_14128cf70_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128cf70_35) == 32, "");

struct s_14128cf70_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128cf70_36) == 4, "");

struct s_14128cf70_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128cf70_37) == 32, "");

struct s_14128cf70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128cf70_38) == 500, "");

// 0x14128cf70 sub_14128cf70 (2150 bytes)
// likely: the result (heuristic)
int32_t sub_14128cf70(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_14128cf70_32 *v1;
    uint64_t v2, v3, v4, v6, v8, v10, v11, v12, v13, v16, v19, v20, v29, v30, v31, v33, v34, v35, v36,
        v37, v44, v54, v55, v56, v57, v58, v61, v63, v64, v66, v67, v69, v70, v71, v74, v75, v77, v80,
        v92, v93, v94, v96, v97, v100, v104;
    uint32_t v5, v14, v15, v39, v40, v41, v42, v43, v59, v60, v68, v76, v84, v85, v87, v95, v98, v99,
        v101, v102, v103, v105;
    struct s_1412807a0_1 *v7;
    void *v9, *v17, *v18, *v21, *v22, *v32, *v38, *v53, *v62, *v72;
    uint128_t v23, v24, v25, v26, v27, v28, v45, v46, v47, v48, v49, v50, v51, v82, v83, v86, v88, v89,
        v90, v91;
    struct s_14128cf70_33 *v52;
    struct s_14128cf70_34 *v65;
    struct s_14128cf70_35 *v73;
    struct s_14128cf70_36 *v78;
    struct s_14128cf70_37 *v79;
    struct s_14128cf70_38 *v81;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_79[33];

    __chkstk();
    *(ptr_u *)local_f0 = a3;
    *(ptr_u *)local_e8 = a1;
    v1 = (struct s_14128cf70_32 *)sub_140278d80(a1);
    local_f8 = 0;
    v2 = 64 - v1->f0x23c_32;
    v3 = v1->f0x248_64;
    v1->f0x248_64 = 0xffffffffffffffff;
    if (((uint8_t)a4 & 0xf) != 0) {
        return 0;
    }
    if ((uint32_t)sub_1403e9b40(*(uint64_u *)local_e8) != 0) {
        if (v3 != -1) {
            if (a4 != ((v3 + 48) & 0xfffffffffffffff0)) {
                return 0;
            }
            v4 = v1->f0x250_32 > 769 ? (uint64_t)16 : 0;
            local_f8 = v4;
            a4 = v3;
        } else {
            v4 = 0;
        }
        if ((*(uint32_u *)&g_14255ce38 & 0x20000000) == 0) {
            v5 = *(uint32_u *)&g_14255ce34;
            if (!((v5 >> 28) & 1)) {
                v6 = 0;
                v7 = (void *)v1 + 468;
                v8 = 0;
                goto L_b14;
            }
            if (((*(uint32_u *)&g_14255ce30 & 0x40000000) | (v5 & 0x800)) == 0) {
                v6 = 0;
                v7 = (void *)v1 + 468;
                v8 = 0;
                goto L_b14;
            }
        }
        if (a4 <= v2 + v4) {
            v6 = 0;
            v7 = (void *)v1 + 468;
            v8 = 0;
        } else if ((a4 - v2 - v4) >> 6 == 0) {
            v6 = 0;
            v7 = (void *)v1 + 468;
            v8 = 0;
        } else {
            v9 = *(ptr_u *)local_f0;
            sub_14128dd90((void *)v1 + 468, v9 + local_f8, v2, /*out r15*/ &v10, /*out r13*/ &v11);
            sub_140069440(v9, v10, v11, v1, *(uint64_u *)local_e8 + 40, (void *)v1 + 468, v9 + v2 + local_f8, /*out rbx*/ &v7, /*out r12*/ &a4, /*out rbp*/ &v1, /*out rdi*/ &v12, /*out r13*/ &v13);
            v8 = v13 << 6;
            v6 = v12 + v8;
            v14 = (uint32_t)(v13 >> 23) + v1->f0x1f8_32;
            v1->f0x1f8_32 = v14;
            v15 = v13 << 9;
            v1->f0x1f4_32 = v1->f0x1f4_32 + v15;
            if (v1->f0x1f4_32 < v15) {
                v1->f0x1f8_32 = v14 + 1;
            }
        }
    L_b14:
        v16 = v6 + local_f8;
        sub_14128dd90(v7, v16 + *(uint64_u *)local_f0, a4 - v16, /*out r15*/ &v17, /*out r13*/ &v18, /*out r14*/ &v19, /*out r12*/ &v20);
        if (v20 != v19) {
            if (v18 != v17) {
                memcpy(v17 + v8, v18 + v8, v20 - v8) /* likely */;
            }
            v21 = v17 + v20;
            sub_1412807a0(v21, v7, /*out rbp*/ &v22);
            v23 = *(uint128_u *)(v22 + 372);
            *(uint128_u *)v7 = *(uint128_u *)(v22 + 356);
            v24 = *(uint128_u *)(v22 + 388);
            *(uint128_u *)((void *)v7 + 16) = v23;
            v25 = *(uint128_u *)(v22 + 404);
            *(uint128_u *)((void *)v7 + 32) = v24;
            v26 = *(uint128_u *)(v22 + 420);
            *(uint128_u *)((void *)v7 + 48) = v25;
            v27 = *(uint128_u *)(v22 + 436);
            *(uint128_u *)((void *)v7 + 64) = v26;
            v28 = *(uint128_u *)(v22 + 452);
            *(uint128_u *)((void *)v7 + 80) = v27;
            *(uint128_u *)((void *)v7 + 96) = v28;
            sub_14128dd90(v7, v21, 32, /*out r15*/ &v17, /*out r14*/ &v19);
            sub_1412807a0(v21, v7, /*out rbp*/ &v1, /*out r12*/ &v29);
            v30 = v29 + 32;
            if (v30 < v19) {
                v31 = v19 - v30;
                v32 = v17 + v30;
                while (v31 != 0) {
                    *(uint8_t *)v32 = (uint32_t)v19 - (uint32_t)v30 - 1;
                    v31 = v31 - 1;
                    v32 = v32 + 1;
                }
            }
            v18 = v17;
        }
        sub_140058c10(v18 + v8, v17 + v8, v19 - v8, v1, *(uint64_u *)local_e8 + 40, 1);
        return 1;
    }
    v33 = (uint64_t)local_79 & 0xffffffffffffffc0;
    sub_140058c10(a3, a2, a4, v1, *(uint64_u *)local_e8 + 40, 0, /*out rsi*/ &v34);
    if (v3 == -1) {
        sub_14128dd90((void *)v1 + 468, a2, a4);
        return 1;
    }
    v35 = v3 + (uint64_t)v1;
    v36 = (((uint32_t)*(uint8_t *)(v35 + 588) << 8) | *(uint8_t *)(v35 + 589)) < 770 ? v34 : 16;
    if (a4 < v36 + 33) {
        return 0;
    }
    v37 = a4 - v36;
    v38 = a2 + v36;
    local_d8 = (uint64_t)v38;
    v39 = *(uint8_t *)(v38 + v37 - 1);
    v40 = v37 - 33;
    v41 = (uint8_t)(((255 - v40) >> 24) | v40);
    *(uint32_u *)local_e8 = v41;
    v42 = ((v41 - v39) | (v41 ^ v39)) >> 31;
    local_e0 = v42 - 1;
    *(uint32_u *)local_f0 = -v42;
    v43 = (local_e0 & v39) | (*(uint32_u *)local_f0 & v41);
    *(uint32_u *)local_f0 = v43;
    v44 = v37 - (v43 + 33);
    *(uint8_t *)(v35 + 591) = v44;
    *(uint8_t *)(v35 + 590) = (uint8_t)(v44 >> 8);
    v45 = *(uint128_u *)((void *)v1 + 244);
    local_f8 = v44;
    v46 = *(uint128_u *)((void *)v1 + 260);
    *(uint128_u *)&v1->f0x1d4_32 = v45;
    v47 = *(uint128_u *)((void *)v1 + 276);
    *(uint128_u *)&v1->f0x1e4_32 = v46;
    v48 = *(uint128_u *)((void *)v1 + 292);
    *(uint128_u *)&v1->f0x1f4_32 = v47;
    v49 = *(uint128_u *)((void *)v1 + 308);
    *(uint128_u *)((void *)v1 + 516) = v48;
    v50 = *(uint128_u *)((void *)v1 + 324);
    *(uint128_u *)((void *)v1 + 532) = v49;
    v51 = *(uint128_u *)((void *)v1 + 340);
    *(uint128_u *)((void *)v1 + 548) = v50;
    *(uint128_u *)((void *)v1 + 564) = v51;
    sub_14128dd90((void *)v1 + 468, (void *)v1 + 592, v3, /*out r13*/ &v52, /*out r15*/ &v53, /*out r14*/ &v54);
    v55 = v54 - 32;
    if (v55 >= 320) {
        v56 = 64 - v1->f0x23c_32 + ((v54 - 352) & 0xffffffffffffffc0);
        sub_14128dd90((void *)v1 + 468, v53, v56, /*out r13*/ &v52, /*out r14*/ &v57, /*out r15*/ &v58);
        v53 = (void *)(v58 + v56);
        local_f8 = local_f8 - v56;
        v44 = local_f8;
        local_d8 = (uint64_t)v53;
        v55 = v57 - v56;
    }
    v59 = v1->f0x23c_32;
    v60 = (uint32_t)(v44 << 3) + v1->f0x1f4_32;
    *(uint64_u *)v33 = v34;
    *(uint64_u *)(v33 + 8) = v34;
    *(uint64_u *)(v33 + 16) = v34;
    *(uint64_u *)(v33 + 24) = v34;
    v61 = bswap32(v60);
    local_d0 = v61;
    if (v55 != 0) {
        v62 = v53 + v44;
        local_c8 = (uint64_t)v62;
        v63 = -v44;
        do {
            v64 = v44 - v34;
            *(uint8_t *)((void *)v1 + v59 + 508) = (~((uint8_t)(v64 >> 56) | (uint8_t)(v63 >> 56)) & 0x80) | (*(uint8_t *)(v62 + v63) & (uint8_t)(v63 >> 56));
            if (v59 != 63) {
                v59 = v59 + 1;
            } else {
                v1->f0x238_32 = v1->f0x238_32 | ((uint32_t)-((v64 + 7) >> 63) & (uint32_t)v61);
                sub_140043fc0((void *)v1 + 468, (void *)v1 + 508, 1, /*out r14*/ &v55, /*out r12*/ &v34, /*out rbx*/ &v65, /*out rbp*/ &v1, /*out rdi*/ &v66, /*out rsi*/ &v67, /*out r13*/ &v63);
                v61 = local_d0;
                v68 = v66 & -((v63 - 72) >> 63);
                v65->f0x0_32 = v65->f0x0_32 | (v1->f0x1d4_32 & v68);
                v65->f0x4_32 = v65->f0x4_32 | (v1->f0x1d8_32 & v68);
                v65->f0x8_32 = v65->f0x8_32 | (v1->f0x1dc_32 & v68);
                v65->f0xc_32 = v65->f0xc_32 | (v1->f0x1e0_32 & v68);
                v65->f0x10_32 = v65->f0x10_32 | (v1->f0x1e4_32 & v68);
                v65->f0x14_32 = v65->f0x14_32 | (v1->f0x1e8_32 & v68);
                v65->f0x18_32 = v65->f0x18_32 | (v1->f0x1ec_32 & v68);
                v65->f0x1c_32 = v65->f0x1c_32 | (v1->f0x1f0_32 & v68);
                v59 = v67;
            }
            v34 = v34 + 1;
            v62 = (void *)local_c8;
            v63 = v63 + 1;
            v44 = local_f8;
        } while (v34 < v55);
        v52 = (void *)v1 + 508;
    }
    v69 = v59;
    if (v59 <= 63) {
        v70 = 64 - v69;
        v71 = v70;
        v72 = (void *)v52 + v69;
        while (v71 != 0) {
            *(uint8_t *)v72 = 0;
            v71 = v71 - 1;
            v72 = v72 + 1;
        }
        v34 = v34 + v70;
    }
    if (v59 >= 57) {
        v52->f0x3c_32 = v52->f0x3c_32 | ((uint32_t)-((local_f8 - v34 + 8) >> 63) & (uint32_t)v61);
        sub_140043fc0((void *)v1 + 468, v52, 1, /*out r13*/ &v52, /*out rbx*/ &v73, /*out rbp*/ &v1, /*out rdi*/ &v74, /*out r12*/ &v75);
        v76 = v74 & -((v75 - local_f8 - 73) >> 63);
        v73->f0x0_32 = v73->f0x0_32 | (v1->f0x1d4_32 & v76);
        v73->f0x4_32 = v73->f0x4_32 | (v1->f0x1d8_32 & v76);
        v73->f0x8_32 = v73->f0x8_32 | (v1->f0x1dc_32 & v76);
        v73->f0xc_32 = v73->f0xc_32 | (v1->f0x1e0_32 & v76);
        v73->f0x10_32 = v73->f0x10_32 | (v1->f0x1e4_32 & v76);
        v73->f0x14_32 = v73->f0x14_32 | (v1->f0x1e8_32 & v76);
        v73->f0x18_32 = v73->f0x18_32 | (v1->f0x1ec_32 & v76);
        v73->f0x1c_32 = v73->f0x1c_32 | (v1->f0x1f0_32 & v76);
        v52->f0x0_64 = 0;
        v52->f0x8_64 = 0;
        v52->f0x10_64 = 0;
        v52->f0x18_64 = 0;
        v52->f0x20_64 = 0;
        v52->f0x28_64 = 0;
        v52->f0x30_64 = 0;
        v52->f0x38_64 = 0;
    }
    v52->f0x3c_32 = local_d0;
    sub_140043fc0((void *)v1 + 468, v52, 1, /*out rsi*/ &v77, /*out rdi*/ &v78, /*out rbx*/ &v79, /*out r12*/ &v80, /*out rbp*/ &v81);
    v82 = *(uint128_u *)((void *)v81 + 356);
    v83 = *(uint128_u *)((void *)v81 + 372);
    v84 = -(uint32_t)((v80 - local_f8 - 73) >> 63);
    v79->f0x0_32 = bswap32((v84 & v78->f0x0_32) | v79->f0x0_32);
    v79->f0x4_32 = bswap32((v81->f0x1d8_32 & v84) | v79->f0x4_32);
    v79->f0x8_32 = bswap32((v81->f0x1dc_32 & v84) | v79->f0x8_32);
    v79->f0xc_32 = bswap32((v81->f0x1e0_32 & v84) | v79->f0xc_32);
    v79->f0x10_32 = bswap32((v81->f0x1e4_32 & v84) | v79->f0x10_32);
    v79->f0x14_32 = bswap32((v81->f0x1e8_32 & v84) | v79->f0x14_32);
    v79->f0x18_32 = bswap32((v81->f0x1ec_32 & v84) | v79->f0x18_32);
    v85 = v81->f0x1f0_32;
    *(uint128_u *)v78 = v82;
    v86 = *(uint128_u *)((void *)v81 + 388);
    v87 = (v85 & v84) | v79->f0x1c_32;
    *(uint128_u *)((void *)v78 + 16) = v83;
    v88 = *(uint128_u *)((void *)v81 + 404);
    v79->f0x1c_32 = bswap32(v87);
    *(uint128_u *)((void *)v78 + 32) = v86;
    v89 = *(uint128_u *)((void *)v81 + 420);
    *(uint128_u *)((void *)v78 + 48) = v88;
    v90 = *(uint128_u *)((void *)v81 + 436);
    *(uint128_u *)((void *)v78 + 64) = v89;
    v91 = *(uint128_u *)((void *)v81 + 452);
    *(uint128_u *)((void *)v78 + 80) = v90;
    *(uint128_u *)((void *)v78 + 96) = v91;
    sub_14128dd90(v78, v79, 32, /*out r14*/ &v92, /*out r15*/ &v93);
    sub_1412807a0(v79, v78, /*out r13*/ &v94);
    v95 = *(uint32_u *)local_e8;
    v96 = v93 + v94;
    v97 = v96 - 1 + (v92 - v95 - v94);
    if (v95 != -32) {
        v98 = *(uint32_u *)local_f0;
        v99 = v77;
        v100 = v77;
        for (;;) {
            v101 = *(uint8_t *)(v97 + v77);
            v102 = v96 - v97;
            v103 = (int32_t)((uint32_t)v77 - v102 - 32) >> 31;
            v104 = v77 + 1;
            v105 = v103 & ((int32_t)(v102 - (uint32_t)v77 - 1) >> 31);
            v99 = v99 | ((v101 ^ v98) & ~v103) | ((*(uint8_t *)((void *)v79 + v100) ^ v101) & v105);
            if (v104 < v95 + 32) {
                v77 = v104;
                v100 = v100 + (v105 & 1);
            } else {
                v77 = v99;
                break;
            }
        }
    }
    return ((-(uint32_t)v77 >> 31) - 1) & local_e0 & 1;
}

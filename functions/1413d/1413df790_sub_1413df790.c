/* sub_1413df790 @ 0x1413df790
 * 2094 bytes, 90 blocks, 534 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413df890 sub_14143bf90
 *   0x1413df8a9 sub_1413defe0
 *   0x1413df8f8 (indirect)
 *   0x1413df901 (indirect)
 *   0x1413df90e (indirect)
 *   0x1413df91b (indirect)
 *   0x1413df928 (indirect)
 *   0x1413df956 (indirect)
 *   0x1413df972 (indirect)
 *   0x1413df9b3 (indirect)
 *   0x1413df9d0 (indirect)
 *   0x1413dfa13 (indirect)
 *   0x1413dfa30 (indirect)
 *   0x1413dfa76 (indirect)
 *   0x1413dfa9c (indirect)
 *   0x1413dfabe sub_141420380
 *   0x1413dfaca sub_1414203a0
 *   0x1413dfae8 sub_141420360
 *   0x1413dfb10 sub_1413dc460
 *   0x1413dfb2a sub_1413d8d60
 *   0x1413dfb35 sub_141420360
 *   0x1413dfb58 sub_1413dc460
 *   0x1413dfb65 sub_141420890
 *   0x1413dfb70 (indirect)
 *   0x1413dfbaa (indirect)
 *   0x1413dfbb7 (indirect)
 *   0x1413dfbc4 (indirect)
 *   0x1413dfbd1 (indirect)
 *   0x1413dfbde (indirect)
 *   0x1413dfc12 (indirect)
 *   0x1413dfc2e (indirect)
 *   0x1413dfc73 (indirect)
 *   0x1413dfc8f (indirect)
 *   0x1413dfcd3 (indirect)
 *   0x1413dfcef (indirect)
 *   0x1413dfd36 (indirect)
 *   0x1413dfd5b (indirect)
 *   0x1413dfd83 sub_1413defe0
 *   0x1413dfdb6 sub_1413dbad0
 *   0x1413dfdc4 (indirect)
 *   0x1413dfdd1 (indirect)
 *   0x1413dfdde (indirect)
 *   0x1413dfdeb (indirect)
 *   0x1413dfdf8 (indirect)
 *   0x1413dfe26 (indirect)
 *   0x1413dfe41 (indirect)
 *   0x1413dfe83 (indirect)
 *   0x1413dfe9f (indirect)
 *   0x1413dfee3 (indirect)
 *   0x1413dfeff (indirect)
 *   0x1413dff46 (indirect)
 *   0x1413dff6b (indirect)
 *   0x1413dff8f __security_check_cookie
 * structure: 42 ifs, 0 switches, 13 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x142011838 g_142011838 stored
 *   0x142011860 g_142011860 stored
 * interface:
 *   signature: void sub_1413df790(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413da010_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1413df790_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1413df790_32 * */
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df790_3) == 148, "");

struct s_1413df790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df790_0) == 48, "");

struct class_142015528; /* likely: a class, its layout is in types.h */

struct s_1413df790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64; /* pointer */
    uint8_t _pad_0x100[112];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[1260];
    uint64_t f0x660_64; /* pointer */
    uint8_t _pad_0x668[80];
    uint64_t f0x6b8_64; /* pointer */
    uint8_t _pad_0x6c0[200];
    uint64_t f0x788_64; /* pointer */
    uint8_t _pad_0x790[664];
    uint64_t f0xa28_64; /* pointer */
    uint8_t _pad_0xa30[744];
    uint64_t f0xd18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df790_32) == 3360, "");

// 0x1413df790 sub_1413df790 (2094 bytes)
// likely: that there is no result (heuristic)
void sub_1413df790(struct s_1413df790_0 *a1, struct class_142015528 *a2, uint32_t a3, struct s_1413df790_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1413df790_32 *v1;
    void *v2, *v4, *v11, *v13, *v14, *v16, *v18, *v19, *v21, *v23, *v24, *v26, *v28, *v29, *v33, *v35,
        *v36, *v38, *v40, *v41, *v43, *v45, *v46, *v48, *v50, *v51, *v54, *v56, *v57, *v59, *v61, *v62,
        *v64, *v66, *v67, *v69, *v71, *v72, *v73;
    uint32_t v3, v8, v9, v52;
    uint64_t v5, v6, v10, v12, v15, v17, v20, v22, v25, v27, v31, v32, v34, v37, v39, v42, v44, v47, v49,
        v53, v55, v58, v60, v63, v65, v68, v70;
    uint128_t v7, v30;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[80];

    v1 = (struct s_1413df790_32 *)a4->f0x50_64;
    v2 = (void *)a5;
    v3 = a4->f0x90_32;
    v4 = (void *)a4 + 112;
    local_178 = a3;
    local_170 = (uint64_t)v2;
    *(uint128_u *)local_138 = *(uint128_u *)((void *)v1 + 3288);
    local_128 = *(uint128_u *)((void *)v1 + 3304);
    local_118 = *(uint128_u *)((void *)v1 + 3320);
    *(uint128_u *)local_108 = *(uint128_u *)((void *)v1 + 3336);
    v5 = v1->f0xd18_64;
    local_150 = (uint64_t)&g_142011838;
    local_f8 = v5;
    local_160 = (uint64_t)&g_142011860;
    local_148 = 0;
    local_158 = 0;
    local_e8 = 0x3f800000;
    local_d8 = 0x3f80000000000000;
    if (a2 == NULL) {
        if ((uint8_t)sub_14143bf90(v4, local_c8, &local_e8) == 0) {
            sub_1413defe0(a1, v2);
            return;
        }
        local_148 = (uint64_t)&local_e8;
        v6 = (uint64_t)&local_150;
    } else {
        v7 = *(uint128_u *)v4;
        local_158 = (uint64_t)a2;
        local_e8 = v7;
        local_d8 = *(uint128_u *)((void *)a4 + 128);
        v6 = (uint64_t)&local_160;
    }
    v8 = a6;
    local_168 = (uint64_t)a3 * 5;
    v9 = 0;
    do {
        VCALL(&v1->f0xf8_64, 1)((void *)v1 + 248) /* likely */;
        VCALL(&v1->f0x660_64, 1)((void *)v1 + 1632) /* likely */;
        VCALL(&v1->f0x6b8_64, 1)((void *)v1 + 1720) /* likely */;
        VCALL(&v1->f0x788_64, 1)((void *)v1 + 1928) /* likely */;
        VCALL(&v1->f0xa28_64, 1)((void *)v1 + 2600) /* likely */;
        v10 = v1->f0x78_64;
        if (v10 != 0) {
            v11 = (void *)(v1->f0x68_64 + ((v10 * 3 - 3) << 3));
            do {
                v1->f0x78_64 = v1->f0x78_64 - 1;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    v13 = (void *)v1->f0x58_64;
                    VCALL(v13, 12)(v13, v12) /* likely */;
                }
                v11 = v11 - 24;
            } while (v1->f0x78_64 != 0);
            v14 = (void *)v1->f0x58_64;
            v1->f0x78_64 = v1->f0x78_64 - 1;
            VCALL(v14, 12)(v14, v1->f0x68_64) /* likely */;
        }
        v1->f0x70_64 = 0;
        v1->f0x68_64 = 0;
        v1->f0x78_64 = 0;
        v15 = v1->f0xa0_64;
        if (v15 != 0) {
            v16 = (void *)(v1->f0x90_64 + ((v15 * 3 - 3) << 3));
            do {
                v1->f0xa0_64 = v1->f0xa0_64 - 1;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    v18 = (void *)v1->f0x80_64;
                    VCALL(v18, 12)(v18, v17) /* likely */;
                }
                v16 = v16 - 24;
            } while (v1->f0xa0_64 != 0);
            v19 = (void *)v1->f0x80_64;
            v1->f0xa0_64 = v1->f0xa0_64 - 1;
            VCALL(v19, 12)(v19, v1->f0x90_64) /* likely */;
        }
        v1->f0x98_64 = 0;
        v1->f0x90_64 = 0;
        v1->f0xa0_64 = 0;
        v20 = v1->f0xc8_64;
        if (v20 != 0) {
            v21 = (void *)(v1->f0xb8_64 + ((v20 * 3 - 3) << 3));
            do {
                v1->f0xc8_64 = v1->f0xc8_64 - 1;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    v23 = (void *)v1->f0xa8_64;
                    VCALL(v23, 12)(v23, v22) /* likely */;
                }
                v21 = v21 - 24;
            } while (v1->f0xc8_64 != 0);
            v24 = (void *)v1->f0xa8_64;
            v1->f0xc8_64 = v1->f0xc8_64 - 1;
            VCALL(v24, 12)(v24, v1->f0xb8_64) /* likely */;
        }
        v1->f0xc0_64 = 0;
        v1->f0xb8_64 = 0;
        v1->f0xc8_64 = 0;
        v25 = v1->f0xf0_64;
        if (v25 != 0) {
            v26 = (void *)(v1->f0xe0_64 + ((v25 * 3 - 3) << 3));
            do {
                v1->f0xf0_64 = v1->f0xf0_64 - 1;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    v28 = (void *)v1->f0xd0_64;
                    VCALL(v28, 12)(v28, v27) /* likely */;
                }
                v26 = v26 - 24;
            } while (v1->f0xf0_64 != 0);
            v29 = (void *)v1->f0xd0_64;
            v1->f0xf0_64 = v1->f0xf0_64 - 1;
            VCALL(v29, 12)(v29, v1->f0xe0_64) /* likely */;
        }
        v1->f0xe8_64 = 0;
        v1->f0xe0_64 = 0;
        v1->f0xf0_64 = 0;
        sub_141420380((void *)v1 + 248, 1);
        sub_1414203a0((void *)v1 + 248, local_138);
        if (((uint8_t)v8 & 3) != 1) {
            v30 = 0;
        } else {
            v30 = (uint128_t)as_u32(*(float_u *)&local_108[8] * 0.5f);
        }
        sub_141420360((void *)v1 + 248, v30);
        v31 = local_168 << 2;
        sub_1413dc460(a1, (void *)v1 + 88, local_138, v6, *(uint32_u *)(a1->f0x28_64 + v31), v3);
        if (((uint8_t)v8 & 1) != 0 && v1->f0x170_32 >= 0x8000) {
            sub_1413d8d60((void *)v1 + 88);
            sub_141420360((void *)v1 + 248, 0.0f);
            sub_1413dc460(a1, (void *)v1 + 88, local_138, v6, *(uint32_u *)(a1->f0x28_64 + v31), v3);
            v8 = v8 & 0xfffffffe;
        }
        sub_141420890((void *)v1 + 248, 0);
        if ((uint32_t)VCALL(&v1->f0xf8_64, 9)((void *)v1 + 248) /* likely */ >= 0xffff) goto continue_1413dfb7e;
        sub_1413dbad0(a1, (void *)v1 + 248, &local_e8, local_170, local_178, 0, v8, v3);
        VCALL(&v1->f0xf8_64, 1)((void *)v1 + 248) /* likely */;
        VCALL(&v1->f0x660_64, 1)((void *)v1 + 1632) /* likely */;
        VCALL(&v1->f0x6b8_64, 1)((void *)v1 + 1720) /* likely */;
        VCALL(&v1->f0x788_64, 1)((void *)v1 + 1928) /* likely */;
        VCALL(&v1->f0xa28_64, 1)((void *)v1 + 2600) /* likely */;
        v32 = v1->f0x78_64;
        if (v32 != 0) {
            v33 = (void *)(v1->f0x68_64 + ((v32 * 3 - 3) << 3));
            do {
                v1->f0x78_64 = v1->f0x78_64 - 1;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    v35 = (void *)v1->f0x58_64;
                    VCALL(v35, 12)(v35, v34) /* likely */;
                }
                v33 = v33 - 24;
            } while (v1->f0x78_64 != 0);
            v36 = (void *)v1->f0x58_64;
            v1->f0x78_64 = v1->f0x78_64 - 1;
            VCALL(v36, 12)(v36, v1->f0x68_64) /* likely */;
        }
        v1->f0x70_64 = 0;
        v1->f0x68_64 = 0;
        v1->f0x78_64 = 0;
        v37 = v1->f0xa0_64;
        if (v37 != 0) {
            v38 = (void *)(v1->f0x90_64 + ((v37 * 3 - 3) << 3));
            do {
                v1->f0xa0_64 = v1->f0xa0_64 - 1;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    v40 = (void *)v1->f0x80_64;
                    VCALL(v40, 12)(v40, v39) /* likely */;
                }
                v38 = v38 - 24;
            } while (v1->f0xa0_64 != 0);
            v41 = (void *)v1->f0x80_64;
            v1->f0xa0_64 = v1->f0xa0_64 - 1;
            VCALL(v41, 12)(v41, v1->f0x90_64) /* likely */;
        }
        v1->f0x98_64 = 0;
        v1->f0x90_64 = 0;
        v1->f0xa0_64 = 0;
        v42 = v1->f0xc8_64;
        if (v42 != 0) {
            v43 = (void *)(v1->f0xb8_64 + ((v42 * 3 - 3) << 3));
            do {
                v1->f0xc8_64 = v1->f0xc8_64 - 1;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    v45 = (void *)v1->f0xa8_64;
                    VCALL(v45, 12)(v45, v44) /* likely */;
                }
                v43 = v43 - 24;
            } while (v1->f0xc8_64 != 0);
            v46 = (void *)v1->f0xa8_64;
            v1->f0xc8_64 = v1->f0xc8_64 - 1;
            VCALL(v46, 12)(v46, v1->f0xb8_64) /* likely */;
        }
        v1->f0xc0_64 = 0;
        v1->f0xb8_64 = 0;
        v1->f0xc8_64 = 0;
        v47 = v1->f0xf0_64;
        if (v47 != 0) {
            v48 = (void *)(v1->f0xe0_64 + ((v47 * 3 - 3) << 3));
            do {
                v1->f0xf0_64 = v1->f0xf0_64 - 1;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    v50 = (void *)v1->f0xd0_64;
                    VCALL(v50, 12)(v50, v49) /* likely */;
                }
                v48 = v48 - 24;
            } while (v1->f0xf0_64 != 0);
            v51 = (void *)v1->f0xd0_64;
            v1->f0xf0_64 = v1->f0xf0_64 - 1;
            VCALL(v51, 12)(v51, v1->f0xe0_64) /* likely */;
        }
        v1->f0xe8_64 = 0;
        v1->f0xe0_64 = 0;
        v1->f0xf0_64 = 0;
        return;
    continue_1413dfb7e:
        v52 = v9 + 1;
        *(float_u *)&local_138[4] = *(float_u *)&local_138[4] * 4.0f;
        v8 = v8 & 0xfffffffe;
        v9 = v52;
    } while (v9 < 4);
    VCALL(&v1->f0xf8_64, 1)((void *)v1 + 248) /* likely */;
    VCALL(&v1->f0x660_64, 1)((void *)v1 + 1632) /* likely */;
    VCALL(&v1->f0x6b8_64, 1)((void *)v1 + 1720) /* likely */;
    VCALL(&v1->f0x788_64, 1)((void *)v1 + 1928) /* likely */;
    VCALL(&v1->f0xa28_64, 1)((void *)v1 + 2600) /* likely */;
    v53 = v1->f0x78_64;
    if (v53 != 0) {
        v54 = (void *)(v1->f0x68_64 + ((v53 * 3 - 3) << 3));
        do {
            v1->f0x78_64 = v1->f0x78_64 - 1;
            v55 = *(uint64_u *)v54;
            if (v55 != 0) {
                v56 = (void *)v1->f0x58_64;
                VCALL(v56, 12)(v56, v55) /* likely */;
            }
            v54 = v54 - 24;
        } while (v1->f0x78_64 != 0);
        v57 = (void *)v1->f0x58_64;
        v1->f0x78_64 = v1->f0x78_64 - 1;
        VCALL(v57, 12)(v57, v1->f0x68_64) /* likely */;
    }
    v1->f0x70_64 = 0;
    v1->f0x68_64 = 0;
    v1->f0x78_64 = 0;
    v58 = v1->f0xa0_64;
    if (v58 != 0) {
        v59 = (void *)(v1->f0x90_64 + ((v58 * 3 - 3) << 3));
        do {
            v1->f0xa0_64 = v1->f0xa0_64 - 1;
            v60 = *(uint64_u *)v59;
            if (v60 != 0) {
                v61 = (void *)v1->f0x80_64;
                VCALL(v61, 12)(v61, v60) /* likely */;
            }
            v59 = v59 - 24;
        } while (v1->f0xa0_64 != 0);
        v62 = (void *)v1->f0x80_64;
        v1->f0xa0_64 = v1->f0xa0_64 - 1;
        VCALL(v62, 12)(v62, v1->f0x90_64) /* likely */;
    }
    v1->f0x98_64 = 0;
    v1->f0x90_64 = 0;
    v1->f0xa0_64 = 0;
    v63 = v1->f0xc8_64;
    if (v63 != 0) {
        v64 = (void *)(v1->f0xb8_64 + ((v63 * 3 - 3) << 3));
        do {
            v1->f0xc8_64 = v1->f0xc8_64 - 1;
            v65 = *(uint64_u *)v64;
            if (v65 != 0) {
                v66 = (void *)v1->f0xa8_64;
                VCALL(v66, 12)(v66, v65) /* likely */;
            }
            v64 = v64 - 24;
        } while (v1->f0xc8_64 != 0);
        v67 = (void *)v1->f0xa8_64;
        v1->f0xc8_64 = v1->f0xc8_64 - 1;
        VCALL(v67, 12)(v67, v1->f0xb8_64) /* likely */;
    }
    v1->f0xc0_64 = 0;
    v1->f0xb8_64 = 0;
    v1->f0xc8_64 = 0;
    v68 = v1->f0xf0_64;
    if (v68 != 0) {
        v69 = (void *)(v1->f0xe0_64 + ((v68 * 3 - 3) << 3));
        do {
            v1->f0xf0_64 = v1->f0xf0_64 - 1;
            v70 = *(uint64_u *)v69;
            if (v70 != 0) {
                v71 = (void *)v1->f0xd0_64;
                VCALL(v71, 12)(v71, v70) /* likely */;
            }
            v69 = v69 - 24;
        } while (v1->f0xf0_64 != 0);
        v72 = (void *)v1->f0xd0_64;
        v1->f0xf0_64 = v1->f0xf0_64 - 1;
        VCALL(v72, 12)(v72, v1->f0xe0_64) /* likely */;
    }
    v73 = (void *)local_170;
    v1->f0xe8_64 = 0;
    v1->f0xe0_64 = 0;
    v1->f0xf0_64 = 0;
    sub_1413defe0(a1, v73);
    return;
}

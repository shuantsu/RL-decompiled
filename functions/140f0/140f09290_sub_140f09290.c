/* sub_140f09290 @ 0x140f09290
 * 3058 bytes, 167 blocks, 788 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8c50
 * calls:
 *   0x140f092fb sub_140f50dc0
 *   0x140f09305 sub_1403378d0
 *   0x140f093a2 sub_140ebb060
 *   0x140f093b3 sub_140f4c950
 *   0x140f093bd sub_1403378d0
 *   0x140f093cc sub_140f13980
 *   0x140f093df sub_140f06e90
 *   0x140f093f1 sub_140ef1990
 *   0x140f09426 sub_140ebb060
 *   0x140f094a9 (indirect)
 *   0x140f094c9 sub_1407625b0
 *   0x140f094da sub_140ef1990
 *   0x140f094f9 (indirect)
 *   0x140f09519 sub_1407625b0
 *   0x140f0955a sub_140324c10
 *   0x140f095cb sub_140f4d240
 *   0x140f095d5 sub_1403378d0
 *   0x140f09674 sub_1403a3420
 *   0x140f096f7 sub_140f4c950
 *   0x140f09701 sub_1403378d0
 *   0x140f09710 sub_140f13980
 *   0x140f09751 sub_140e9d520
 *   0x140f09772 sub_140f07c80
 *   0x140f097ac sub_1402d7bd0
 *   0x140f097ca sub_140324c10
 *   0x140f0985f (indirect)
 *   0x140f0988d sub_140f24d10
 *   0x140f0989c (indirect)
 *   0x140f098a9 sub_1403a21c0
 *   0x140f098c3 sub_1402dceb0
 *   0x140f098d9 sub_140324820
 *   0x140f09952 sub_140f4f670
 *   0x140f099d3 sub_140efeeb0
 *   0x140f099e4 sub_140e9d4b0
 *   0x140f09a0e sub_140f4c950
 *   0x140f09a18 sub_1403378d0
 *   0x140f09a27 sub_140f13980
 *   0x140f09a3b sub_140f06e90
 *   0x140f09a4c sub_140e9d4b0
 *   0x140f09a69 (indirect)
 *   0x140f09a8d sub_1403a3420
 *   0x140f09b51 sub_140f073f0
 *   0x140f09b83 sub_1402d7bd0
 *   0x140f09bb1 sub_140324c10
 *   0x140f09bda sub_140e9d3d0
 *   0x140f09beb sub_140e9d3d0
 *   0x140f09c0e sub_140f1cab0
 *   0x140f09c2e sub_140f4f270
 *   0x140f09d39 sub_140ee58f0
 *   0x140f09d6b qsort (import)
 *   0x140f09da9 sub_1402d7bd0
 *   0x140f09dcc sub_140324c10
 *   0x140f09df0 sub_140324820
 *   0x140f09e08 sub_140324820
 *   0x140f09e18 sub_1402d3ad0
 *   0x140f09e2a sub_140324820
 *   0x140f09e37 sub_1402d3ad0
 *   0x140f09e49 sub_140324820
 *   0x140f09e56 sub_1402d3ad0
 *   0x140f09e68 __security_check_cookie
 * structure: 97 ifs, 0 switches, 14 loops, 9 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x142515660 g_142515660 read|write 8
 *   0x142515720 g_142515720 read 8
 * interface:
 *   signature: i64@rax sub_140f09290(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i8 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f09290_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_3) == 12, "");

struct s_140f09290_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_2) == 12, "");

struct s_140f09290_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_1) == 16, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f09290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_32) == 100, "");

struct s_140f09290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_33) == 104, "");

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef1990_0; /* likely: accessed elsewhere (types.h) */

struct s_140f09290_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_34) == 8, "");

struct s_140f09290_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_35) == 12, "");

struct s_140f09290_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_36) == 472, "");

struct s_140f09290_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_37) == 132, "");

struct s_140f09290_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f09290_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_38) == 104, "");

struct s_140f09290_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_39) == 108, "");

struct s_140f09290_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[52];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_40) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

struct s_140f09290_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_41) == 144, "");

struct s_140f09290_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_42) == 12, "");

struct s_140f09290_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f09290_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_43) == 88, "");

struct s_140f09290_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f09290_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_44) == 136, "");

struct s_140f09290_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_45) == 132, "");

struct s_140f09290_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_46) == 104, "");

struct s_140f09290_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_47) == 132, "");

struct s_140f09290_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_48) == 120, "");

struct s_140f073f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f09290_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_49) == 116, "");

struct s_140e9d3d0_16; /* likely: accessed elsewhere (types.h) */

struct s_140f09290_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_50) == 129, "");

struct s_140f09290_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f09290_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_51) == 88, "");

struct s_140f09290_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f09290_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09290_52) == 136, "");

struct s_140ee58f0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f09290 sub_140f09290 (3058 bytes)
// likely: the result (heuristic)
struct s_140f09290_1 *sub_140f09290(uint64_t a1, struct s_140f09290_1 *a2, struct s_140f09290_2 *a3, struct s_140f09290_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10, uint32_t a11)
{
    uint8_t v1, v74, v93, v108;
    void *v2, *v3, *v8, *v9, *v15, *v18, *v26, *v34, *v37, *v38, *v50, *v51, *v52, *v60, *v66, *v70, *v85,
        *v89, *v102, *v118;
    struct s_140f09290_32 *v4, *v5;
    struct s_140f09290_33 *v6;
    struct s_140f13980_0 *v7;
    struct s_140f09290_34 *v10, *v11;
    struct s_140f09290_35 *v12;
    int32_t v13, v22, v29, v33, v39, v47, v48, v69, v73, v88, v98, v101, v103, v106, v107, v120, v121,
        v122;
    uint32_t v14, v16, v25, v31, v32, v36, v40, v56, v61, v65, v71, v75, v80, v84, v86, v87, v90, v96,
        v97;
    uint64_t v17, v19, v23, v24, v27, v28, v30, v35, v49, v54, v55, v57, v59, v63, v64, v67, v79, v82,
        v83, v91, v95, v100, v109, v110, v111, v112, v113, v114, v115, v116, v117, v119, v123, v124, v125,
        v126, v127;
    struct s_140f09290_37 *v20, *v21;
    struct s_140f13980_0 *v41;
    struct s_140f09290_39 *v42;
    struct s_140f09290_40 *v43, *v46;
    bool v44, v58;
    struct s_140e9d520_16 *v45;
    struct s_140f09290_41 *v53;
    struct s_140f09290_42 *v62;
    struct s_140f09290_43 *v68;
    struct s_140f09290_44 *v72;
    struct s_140f09290_45 *v76;
    struct s_140f09290_46 *v77;
    struct s_140f13980_0 *v78;
    struct s_140f09290_47 *v81;
    struct s_140f09290_48 *v92;
    struct s_140f073f0_0 *v94;
    struct s_140f09290_50 *v99;
    struct s_140f09290_51 *v104;
    struct s_140f09290_52 *v105;
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[8];
    uint64_t local_1d0;
    uint8_t local_1c8[16];
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint8_t local_1a0[16];
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;

    local_160 = (uint64_t)a3;
    local_168 = (uint64_t)a2;
    v1 = a10;
    local_158 = (uint64_t)a2;
    local_180 = a7;
    local_170 = a8;
    local_1a8 = 0;
    sub_1403378d0(sub_140f50dc0(), 0);
    local_1d0 = (uint64_t)&local_f8;
    local_f8 = 0;
    local_f0 = 0;
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_1d0 = (uint64_t)&local_148;
    local_148 = 0;
    local_140 = 0;
    local_128 = 0;
    local_120 = 0;
    local_118 = 0;
    local_108 = 0;
    local_100 = 0;
    v2 = (void *)a3->f0x0_64;
    v3 = v2 + ((int64_t)(int32_t)a3->f0x8_32 << 3);
    if (v2 != v3) {
        if (v1 == 0) {
            do {
                v4 = *(ptr_u *)v2;
                *(uint128_u *)local_1a0 = *(uint128_u *)((void *)v4 + 104);
                local_190 = (uint64_t)v4;
                sub_140ebb060(&local_148, &local_1e8, local_1a0, 0);
                v2 = v2 + 8;
            } while (v2 != v3);
        } else {
            do {
                v5 = *(ptr_u *)v2;
                *(uint128_u *)local_1a0 = *(uint128_u *)((void *)v5 + 104);
                local_190 = (uint64_t)v5;
                sub_140ebb060(&local_148, &local_1e8, local_1a0, 0);
                v6 = *(ptr_u *)&g_142515660;
                if (v6 == NULL) {
                    v7 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
                    *(ptr_u *)&g_142515660 = v7;
                    sub_140f13980(v7);
                    v6 = *(ptr_u *)&g_142515660;
                }
                sub_140ef1990(sub_140f06e90(v6->f0x60_64, v5->f0x60_32), v5, &local_f8, v1 == 2);
                v2 = v2 + 8;
            } while (v2 != v3);
        }
    }
    local_1d0 = (uint64_t)&local_a8;
    local_a8 = 0;
    local_a0 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    v8 = (void *)a4->f0x0_64;
    v9 = v8 + ((int64_t)(int32_t)a4->f0x8_32 << 3);
    if (v8 != v9) {
        if (v1 == 0) {
            do {
                v10 = *(ptr_u *)v8;
                *(uint32_u *)local_1c8 = (uint32_t)VCALL(v10, 78)(v10) /* likely */;
                *(ptr_u *)&local_1c8[8] = v10;
                sub_1407625b0(&local_a8, &local_1e8, local_1c8, 0);
                v8 = v8 + 8;
            } while (v8 != v9);
        } else {
            do {
                v11 = *(ptr_u *)v8;
                *(uint32_u *)local_1c8 = (uint32_t)VCALL(v11, 78)(v11) /* likely */;
                *(ptr_u *)&local_1c8[8] = v11;
                sub_1407625b0(&local_a8, &local_1e8, local_1c8, 0);
                sub_140ef1990(v11, 0, &local_f8, v1 == 2);
                v8 = v8 + 8;
            } while (v8 != v9);
        }
    }
    local_1e0 = 0;
    *(uint64_u *)local_1d8 = 0;
    v12 = (struct s_140f09290_35 *)local_180;
    v13 = v12->f0x8_32;
    if (v13 == 0) {
        v14 = 0;
        v15 = NULL;
    } else {
        *(uint32_u *)&local_1d8[4] = v13;
        if (v13 < 1) {
            v14 = v13;
            v15 = NULL;
        } else {
            v15 = (void *)sub_140324c10(0, (uint32_t)(v13 * 56), 8) /* likely */;
            local_1e0 = (uint64_t)v15;
            v14 = v13;
        }
    }
    local_1d0 = *(uint64_u *)(*(uint64_u *)&g_142515720 + 464);
    local_1e8 = 0;
    if ((int32_t)v12->f0x8_32 < 1) {
        v16 = 0;
    } else {
        local_188 = 0;
        v17 = 0;
        v16 = 0;
        v18 = (void *)local_1e0;
        do {
            v19 = v17 + v12->f0x0_64;
            *(uint128_u *)local_1c8 = *(uint128_u *)v19;
            if (*(uint64_u *)v19 != 0 || *(uint64_u *)(v19 + 8) > 0x10000) {
                if (local_100 == 0) {
                    v20 = NULL;
                    v21 = NULL;
                    v22 = 0;
                } else {
                    v23 = sub_1403a3420(local_1c8, 16, 0);
                    v24 = local_108;
                    v25 = *(uint32_u *)(((v24 != 0 ? 0 : (uint64_t)local_110) | v24) + ((((int64_t)(int32_t)local_100 - 1) & (int32_t)v23) << 2));
                    if (v25 == -1) {
                        v20 = NULL;
                        v21 = NULL;
                        v22 = 0;
                    } else {
                        v26 = (void *)local_148;
                        v27 = *(uint64_u *)&local_1c8[8];
                        v28 = *(uint64_u *)local_1c8;
                        v29 = v25;
                        for (;;) {
                            v30 = ((int64_t)v29 << 5) + (uint64_t)v26;
                            if (*(uint64_u *)v30 == v28 && *(uint64_u *)(v30 + 8) == v27) break;
                            v31 = *(uint32_u *)(v30 + 24);
                            if (v31 == -1) {
                                v20 = NULL;
                                v21 = NULL;
                                v22 = 0;
                                goto L_b35;
                            }
                            v29 = v31;
                        }
                        if (v29 == -1) {
                            v20 = NULL;
                            v21 = NULL;
                            v22 = 0;
                        } else if (v30 == 0) {
                            v20 = NULL;
                            v21 = NULL;
                            v22 = 0;
                        } else {
                            v20 = *(ptr_u *)(v30 + 16);
                            if (v20 == NULL) {
                                v21 = v20;
                                v22 = 0;
                            } else {
                                v21 = v20;
                                v22 = v20->f0x60_32;
                            }
                        }
                    }
                }
            L_b35:
                v32 = v20 != NULL;
                if (v21 != NULL) goto L_b37;
            } else {
                sub_1403378d0(sub_140f4d240(), 0);
                v22 = *(uint64_u *)local_1c8 != 0 ? 0 : *(uint64_u *)&local_1c8[8];
                v33 = local_60;
                if (v33 == 0) {
                    v34 = NULL;
                    v21 = NULL;
                    v32 = (v34 == NULL ? 0 : (uint64_t)v34 + 8) != 0;
                } else {
                    v35 = local_68;
                    v36 = *(uint32_u *)(((v35 != 0 ? 0 : (uint64_t)local_70) | v35) + ((((int64_t)v33 - 1) & v22) << 2));
                    if (v36 == -1) {
                        v37 = NULL;
                    } else {
                        v38 = (void *)local_a8;
                        v39 = v36;
                        for (;;) {
                            v37 = v38 + (int64_t)v39 * 24;
                            if (*(uint32_u *)v37 == (uint32_t)v22) break;
                            v40 = *(uint32_u *)(v37 + 16);
                            if (v40 == -1) {
                                v37 = NULL;
                                break;
                            }
                            v39 = v40;
                        }
                    }
                    v21 = NULL;
                    v32 = (v37 == NULL ? 0 : (uint64_t)v37 + 8) != 0;
                }
            }
            if (a11 != 0) goto continue_b137;
        L_b37:
            if (*(uint64_u *)&g_142515660 == 0) {
                v41 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
                *(ptr_u *)&g_142515660 = v41;
                sub_140f13980(v41);
            }
            v42 = *(ptr_u *)(*(uint64_u *)&g_142515660 + 96);
            if (v22 >= 0) {
                if (v22 < (int32_t)v42->f0x68_32) {
                    v43 = *(ptr_u *)(v42->f0x60_64 + ((int64_t)v22 << 3));
                    v44 = v43 == NULL;
                    if (!v44 && (v43->f0x150_8 & 1) != 0) {
                        v45 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v43 + 272);
                        if (v45 != NULL) {
                            local_1b8 = 0;
                            if ((uint32_t)sub_140f07c80(v45, *(uint32_u *)&g_1423b0ce0, &local_1b8) == 0) {
                                v46 = (struct s_140f09290_40 *)local_1b8;
                                if (v46 != NULL) goto L_b47;
                            }
                        }
                    }
                    if (v44) goto continue_b137;
                    v46 = v43;
                L_b47:
                    v47 = v16 + 1;
                    *(uint32_u *)local_1d8 = v47;
                    if (v47 > (int32_t)v14) {
                        v48 = (uint32_t)sub_1402d7bd0((uint32_t)v47, v14, 56);
                        *(uint32_u *)&local_1d8[4] = v48;
                        if (v18 != NULL || v48 >= 1) {
                            v18 = (void *)sub_140324c10(v18, (uint32_t)(v48 * 56), 8) /* likely */;
                            local_1e0 = (uint64_t)v18;
                        }
                    }
                    v49 = (int64_t)(int32_t)v16 * 56 + (uint64_t)v18;
                    *(uint128_u *)v49 = 0;
                    v50 = (void *)(v49 + 16);
                    *(uint128_u *)v50 = 0;
                    v51 = (void *)(v49 + 32);
                    *(uint128_u *)v51 = 0;
                    v52 = (void *)(v49 + 48);
                    *(uint64_u *)v52 = 0;
                    v53 = (struct s_140f09290_41 *)local_1d0;
                    if (v53 == NULL) {
                        *(uint128_u *)v49 = *(uint128_u *)local_1c8;
                    } else {
                        v54 = v53->f0x80_64;
                        v55 = *(uint64_u *)local_1c8;
                        if (v54 != v55) {
                            v56 = v54 < v55;
                        } else {
                            v56 = v53->f0x88_64 <= *(uint64_u *)&local_1c8[8];
                        }
                        if (v56 == 0) {
                            *(uint128_u *)v49 = *(uint128_u *)local_1c8;
                        } else {
                            v57 = (int32_t)VCALL(v46, 78)(v46, v55, v53) /* likely */;
                            *(uint64_u *)v49 = 0;
                            *(uint64_u *)(v49 + 8) = v57;
                        }
                    }
                    v58 = v21 == NULL;
                    if (v58) {
                        v59 = VCALL(v46, 78)(v46) /* likely */;
                        sub_1403a21c0(local_1a0, (uint32_t)v59);
                        v60 = *(ptr_u *)local_1a0;
                        v61 = (uint32_t)sub_1402dceb0(*(uint32_u *)&local_1a0[8] != 0 ? (uint64_t)v60 : (uint64_t)&g_141a682c0);
                        *(uint64_u *)&local_1a0[8] = 0;
                        if (v60 != NULL) {
                            sub_140324820(v60) /* likely */;
                            *(uint64_u *)local_1a0 = 0;
                        }
                    } else {
                        v61 = *(uint32_u *)sub_140f24d10(v21, local_178);
                    }
                    *(uint32_u *)v50 = v61;
                    *(uint32_u *)v52 = *(uint32_u *)v52 & 0xfffffffe;
                    *(uint32_u *)v52 = *(uint32_u *)v52 | v32;
                    v62 = (struct s_140f09290_42 *)a5;
                    v63 = v62->f0x0_64;
                    v64 = v63 + ((int64_t)(int32_t)v62->f0x8_32 << 2);
                    if (v63 >= v64) {
                        v65 = 0xffffffff;
                    } else {
                        v66 = (void *)v63;
                        while (*(uint32_u *)v66 != v61) {
                            v66 = v66 + 4;
                            if ((uint64_t)v66 >= v64) {
                                v65 = 0xffffffff;
                                goto L_b70;
                            }
                        }
                        v65 = (int64_t)((uint64_t)v66 - v63) >> 2;
                    }
                L_b70:
                    *(uint32_u *)v52 = *(uint32_u *)v52 & 0xfffffffd;
                    *(uint32_u *)v52 = *(uint32_u *)v52 | (v65 != -1 ? (uint32_t)2 : 0);
                    *(ptr_u *)(v49 + 24) = v46;
                    *(ptr_u *)v51 = v21;
                    v67 = sub_140f4f670();
                    if (v67 == 0) {
                        v68 = NULL;
                    } else {
                        v69 = v46->f0x118_32;
                        if (v69 < 1) {
                            v68 = NULL;
                        } else {
                            v70 = (void *)v46->f0x110_64;
                            v71 = 0;
                            for (;;) {
                                v68 = *(ptr_u *)v70;
                                if (v68 == NULL) goto continue_140f09992;
                                v72 = (struct s_140f09290_44 *)v68->f0x50_64;
                                if (v72 == NULL) goto continue_140f09992;
                                do {
                                    if ((uint64_t)v72 == v67) goto break_b79;
                                    v72 = (struct s_140f09290_44 *)v72->f0x80_64;
                                } while (v72 != NULL);
                            continue_140f09992:
                                v73 = v71 + 1;
                                if (v73 >= v69) {
                                    v68 = NULL;
                                    break;
                                }
                                v70 = v70 + 8;
                                v71 = v73;
                            }
                        }
                    }
                break_b79:
                    *(uint32_u *)v52 = *(uint32_u *)v52 & 0xfffffffb;
                    *(uint32_u *)v52 = *(uint32_u *)v52 | ((uint32_t)-(int32_t)(v68 != NULL) & 4);
                    if (!v58) {
                        v74 = a10;
                        if (v74 != 2) {
                            if (v74 != 1) {
                                v75 = 0;
                                goto L_b106;
                            }
                            if ((uint8_t)sub_140efeeb0(v21) < 2) {
                                v75 = 0;
                                goto L_b106;
                            }
                        }
                        v76 = (struct s_140f09290_45 *)sub_140e9d4b0((void *)v21 + 120);
                        if (v76 == NULL) {
                            v77 = *(ptr_u *)&g_142515660;
                            if (v77 == NULL) {
                                v78 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
                                *(ptr_u *)&g_142515660 = v78;
                                sub_140f13980(v78);
                                v77 = *(ptr_u *)&g_142515660;
                            }
                            v79 = sub_140f06e90(v77->f0x60_64, v21->f0x60_32);
                            if (v79 == 0) {
                                v80 = 0xffffffff;
                            } else {
                                v81 = (struct s_140f09290_47 *)sub_140e9d4b0(v79 + 272);
                                if (v81 == NULL) {
                                    v80 = 0xffffffff;
                                } else {
                                    v80 = v81->f0x80_32;
                                }
                            }
                        } else {
                            v80 = v76->f0x80_32;
                        }
                        local_1b0 = (uint32_t)VCALL(v46, 78)(v46) /* likely */;
                        local_1ac = v80;
                        if (local_b0 == 0) {
                            v75 = 0;
                        } else {
                            v82 = sub_1403a3420(&local_1b0, 8, 0);
                            v83 = local_b8;
                            v84 = *(uint32_u *)(((v83 != 0 ? 0 : (uint64_t)local_c0) | v83) + ((((int64_t)(int32_t)local_b0 - 1) & (int32_t)v82) << 2));
                            if (v84 == -1) {
                                v75 = 0;
                            } else {
                                v85 = (void *)local_f8;
                                v86 = local_1ac;
                                v87 = local_1b0;
                                v88 = v84;
                                for (;;) {
                                    v89 = v85 + (int64_t)v88 * 40;
                                    if (*(uint32_u *)v89 == v87 && *(uint32_u *)(v89 + 4) == v86) break;
                                    v90 = *(uint32_u *)(v89 + 32);
                                    if (v90 == -1) {
                                        v75 = 0;
                                        goto L_b105;
                                    }
                                    v88 = v90;
                                }
                                if (v88 == -1) {
                                    v75 = 0;
                                } else {
                                    v91 = v89 == NULL ? 0 : (uint64_t)v89 + 8;
                                    if (v91 == 0) {
                                        v75 = 0;
                                    } else {
                                        v92 = *(ptr_u *)(v91 + 16);
                                        if (v92 == NULL || v21->f0x68_64 != v92->f0x68_64 || v21->f0x70_64 != v92->f0x70_64) {
                                            v75 = 0;
                                        } else {
                                            v75 = 1;
                                        }
                                    }
                                }
                            }
                        }
                    L_b105:
                    L_b106:
                        v93 = a10;
                        v94 = (struct s_140f073f0_0 *)local_170;
                        if (v94 == NULL) {
                            v95 = 0;
                        } else {
                            v95 = sub_140f073f0(v94, v21, (uint8_t)(v75 == 0 ? 0 : (uint32_t)v93));
                        }
                        *(uint32_u *)(v49 + 44) = v95;
                        if (v93 != 0 && (int32_t)v95 <= 0) {
                            v96 = *(uint32_u *)local_1d8 - 1;
                            *(uint32_u *)local_1d8 = v96;
                            v97 = *(uint32_u *)&local_1d8[4];
                            v98 = (uint32_t)sub_1402d7bd0(v96, v97, 56);
                            if ((uint32_t)v98 == v97) {
                                v16 = v96;
                                v14 = v97;
                                goto continue_b137;
                            }
                            *(uint32_u *)&local_1d8[4] = v98;
                            if (v18 == NULL && v98 < 1) {
                                v16 = v96;
                                v14 = v98;
                                goto continue_b137;
                            }
                            v18 = (void *)sub_140324c10(v18, (uint32_t)(v98 * 56), 8) /* likely */;
                            local_1e0 = (uint64_t)v18;
                            v16 = v96;
                            v14 = v98;
                            goto continue_b137;
                        }
                    }
                    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x800000) == 0) {
                        v16 = *(uint32_u *)local_1d8;
                        v14 = *(uint32_u *)&local_1d8[4];
                    } else {
                        if (sub_140e9d3d0((void *)v46 + 272) != 0) {
                            v99 = (struct s_140f09290_50 *)sub_140e9d3d0((void *)v46 + 272);
                            if (v99 == NULL || (v99->f0x80_8 & 1) == 0) {
                                if (!v58) {
                                    if ((uint32_t)sub_140f1cab0(v21) == 0) {
                                        *(uint32_u *)(v49 + 40) = 2;
                                        v16 = *(uint32_u *)local_1d8;
                                        v14 = *(uint32_u *)&local_1d8[4];
                                        goto continue_b137;
                                    }
                                    v100 = sub_140f4f270();
                                    if (v100 != 0) {
                                        v101 = v21->f0x80_32;
                                        if (v101 >= 1) {
                                            v102 = (void *)v21->f0x78_64;
                                            v103 = 0;
                                            do {
                                                v104 = *(ptr_u *)v102;
                                                if (v104 == NULL) goto continue_140f09c72;
                                                v105 = (struct s_140f09290_52 *)v104->f0x50_64;
                                                if (v105 == NULL) goto continue_140f09c72;
                                                do {
                                                    if ((uint64_t)v105 == v100) {
                                                        *(uint32_u *)(v49 + 40) = 1;
                                                        v16 = *(uint32_u *)local_1d8;
                                                        v14 = *(uint32_u *)&local_1d8[4];
                                                        goto continue_b137;
                                                    }
                                                    v105 = (struct s_140f09290_52 *)v105->f0x80_64;
                                                } while (v105 != NULL);
                                            continue_140f09c72:
                                                v106 = v103 + 1;
                                                v102 = v102 + 8;
                                                v103 = v106;
                                            } while (v103 < v101);
                                        }
                                    }
                                }
                                *(uint32_u *)(v49 + 40) = 0;
                                v16 = *(uint32_u *)local_1d8;
                                v14 = *(uint32_u *)&local_1d8[4];
                                goto continue_b137;
                            }
                        }
                        *(uint32_u *)(v49 + 40) = 2;
                        v16 = *(uint32_u *)local_1d8;
                        v14 = *(uint32_u *)&local_1d8[4];
                    }
                }
            }
        continue_b137:
            v107 = local_1e8 + 1;
            local_1e8 = v107;
            v17 = local_188 + 16;
            local_188 = v17;
            v12 = (struct s_140f09290_35 *)local_180;
        } while (v107 < (int32_t)v12->f0x8_32);
        v15 = (void *)local_1e0;
        a2 = (struct s_140f09290_1 *)local_168;
    }
    v108 = a6;
    if (v108 == 0) {
        v109 = v16;
        if (a9 != 0) {
            v110 = (uint64_t)sub_140f30960;
            qsort(v15, v109, 56, v110) /* likely */;
        } else {
            v111 = (uint64_t)sub_140f30c20;
            qsort(v15, v109, 56, v111) /* likely */;
        }
    } else if (v108 == 1) {
        sub_140ee58f0(&local_1e0, local_160);
        v16 = *(uint32_u *)local_1d8;
        v15 = (void *)local_1e0;
    } else {
        v112 = v16;
        if (v108 == 2) {
            v113 = (uint64_t)sub_140f30fb0;
            qsort(v15, v112, 56, v113) /* likely */;
        } else if (v108 == 3) {
            v114 = (uint64_t)sub_140f31040;
            qsort(v15, v112, 56, v114) /* likely */;
        } else if (v108 != 4) {
            v115 = (uint64_t)sub_140f30c20;
            qsort(v15, v112, 56, v115) /* likely */;
        } else {
            v116 = (uint64_t)sub_140f312e0;
            qsort(v15, v112, 56, v116) /* likely */;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_1a8 = 1;
    if ((int32_t)v16 < 1) {
        v117 = 0;
    } else {
        v118 = v15 + 16;
        v119 = v16;
        for (;;) {
            v120 = a2->f0x8_32;
            v121 = v120 + 1;
            a2->f0x8_32 = v121;
            v122 = a2->f0xc_32;
            if (v121 <= v122) goto continue_b157;
            v123 = sub_1402d7bd0((uint32_t)v121, (uint32_t)v122, 4);
            a2->f0xc_32 = v123;
            v124 = a2->f0x0_64;
            if (v124 != 0 || (int32_t)v123 >= 1) {
                a2->f0x0_64 = sub_140324c10(v124, (uint32_t)(v123 << 2), 8) /* likely */;
            }
        continue_b157:
            *(uint32_u *)(a2->f0x0_64 + ((int64_t)v120 << 2)) = *(uint32_u *)v118;
            v117 = v119 - 1;
            if (v119 != 1) {
                v118 = v118 + 56;
                v119 = v117;
            } else {
                break;
            }
        }
    }
    if (v15 != NULL) {
        sub_140324820(v15) /* likely */;
    }
    local_60 = v117;
    v125 = local_68;
    if (v125 != 0) {
        sub_140324820(v125) /* likely */;
        local_68 = v117;
    }
    sub_1402d3ad0(&local_a8);
    local_100 = v117;
    v126 = local_108;
    if (v126 != 0) {
        sub_140324820(v126) /* likely */;
        local_108 = v117;
    }
    sub_1402d3ad0(&local_148);
    local_b0 = v117;
    v127 = local_b8;
    if (v127 != 0) {
        sub_140324820(v127) /* likely */;
        local_b8 = v117;
    }
    sub_1402d3ad0(&local_f8);
    return a2;
}

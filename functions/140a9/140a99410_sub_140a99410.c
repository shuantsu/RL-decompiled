/* sub_140a99410 @ 0x140a99410
 * 2702 bytes, 158 blocks, 686 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dabc0
 * calls:
 *   0x140a99669 sub_140aae960
 *   0x140a996b8 sub_1402d7bd0
 *   0x140a99703 sub_140390380
 *   0x140a9974e memcpy (import)
 *   0x140a99796 sub_140a87910
 *   0x140a99913 sub_140763160
 *   0x140a99933 sub_140763160
 *   0x140a99a95 sub_140324820
 *   0x140a99b28 (indirect)
 *   0x140a99b69 (indirect)
 *   0x140a99b7c (indirect)
 *   0x140a99bbc (indirect)
 *   0x140a99c0a sub_140a975c0
 *   0x140a99cfe (indirect)
 *   0x140a99d66 (indirect)
 *   0x140a99d7b (indirect)
 *   0x140a99dad sub_140a9c1f0
 *   0x140a99e1d sub_140324820
 *   0x140a99e3f sub_140a96fb0
 *   0x140a99e6f sub_140a98f30
 *   0x140a99e7e __security_check_cookie
 * structure: 71 ifs, 0 switches, 7 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422c208c g_1422c208c read 4
 *   0x1422c2090 g_1422c2090 read 4
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3efc g_1422c3efc read 4
 *   0x1422c3f10 g_1422c3f10 read 4
 *   0x1422c3f14 g_1422c3f14 read 4
 *   0x1422c3f18 g_1422c3f18 read 4
 *   0x1422f91d0 g_1422f91d0 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x1424f69b8 g_1424f69b8 read 4
 *   0x1424f69c0 g_1424f69c0 read 4
 *   0x142505fe8 g_142505fe8 write 4
 *   (1 more)
 * interface:
 *   signature: i32@rax sub_140a99410(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a99410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[52];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_1) == 305, "");

struct s_140a99410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_0) == 176, "");

struct s_140a99410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_32) == 28, "");

struct s_140a99410_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140a99410_35 * */
            uint8_t _pad_0x8[104];
            uint64_t f0x70_64; /* pointer */
            uint8_t _pad_0x78[1164];
            uint8_t f0x504_8;
            uint8_t _pad_0x505[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1284];
            uint32_t f0x504_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_33) == 1288, "");

struct s_140a99410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_34) == 252, "");

struct s_140a99410_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_35) == 337, "");

struct s_140a99410_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1284];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_36) == 1288, "");

struct s_140a99410_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a99410_38 * */
    uint8_t _pad_0x8[1272];
    uint32_t f0x500_32;
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_37) == 1288, "");

struct s_140a99410_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_38) == 337, "");

struct s_140a99410_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1236];
    uint32_t f0x4d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_39) == 1240, "");

struct s_140a99410_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1240];
    uint32_t f0x4d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_40) == 1244, "");

struct s_140a99410_41 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1236];
            uint32_t f0x4d4_32;
            uint32_t f0x4d8_32;
            uint32_t f0x4dc_32;
            uint32_t f0x4e0_32;
            uint8_t _pad_0x4e4[32];
            uint8_t f0x504_8;
            uint8_t _pad_0x505[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1236];
            uint64_t f0x4d4_64;
            uint8_t _pad1_0x4dc[40];
            uint32_t f0x504_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_41) == 1288, "");

struct s_140a99410_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a99410_43 * */
    uint8_t _pad_0x8[1272];
    uint32_t f0x500_32;
    uint8_t f0x504_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_42) == 1285, "");

struct s_140a99410_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_43) == 337, "");

struct s_140a99410_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[24];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_44) == 440, "");

struct s_140a99410_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_45) == 24, "");

struct s_140a99410_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_46) == 24, "");

struct s_140a99410_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[24];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_47) == 440, "");

struct s_140a99410_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_48) == 24, "");

struct s_140a99410_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1236];
    uint32_t f0x4d4_32;
    uint32_t f0x4d8_32;
    uint32_t f0x4dc_32;
    uint32_t f0x4e0_32;
    uint8_t _pad_0x4e4[32];
    uint8_t f0x504_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_49) == 1285, "");

struct s_140a975c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a99410_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
    uint8_t _pad_0x2a8[24];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_50) == 712, "");

struct s_140a99410_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_51) == 24, "");

struct s_140a99410_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[24];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_52) == 424, "");

struct s_140a99410_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_53) == 24, "");

struct s_140a9c1f0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a9c1f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a99410_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1284];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a99410_54) == 1288, "");

struct s_140a96fb0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a96fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a98f30_1; /* likely: accessed elsewhere (types.h) */

// 0x140a99410 sub_140a99410 (2702 bytes)
// likely: the result (heuristic)
int32_t sub_140a99410(struct s_140a99410_0 *a1, struct s_140a99410_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_140a99410_32 *v1;
    uint32_t v2, v7, v10, v11, v13, v17, v19, v20, v25, v27, v40, v41, v43, v44, v50, v51, v54, v55, v56,
        v58, v60, v66, v67, v68, v69, v70, v73, v74, v75, v76, v77, v78, v79, v81, v82, v84, v85, v86,
        v106, v107, v108, v111, v112, v114, v128, v130, v131, v132, v134, v135, v136;
    void *v3, *v12, *v14, *v34, *v37, *v63, *v64, *v94, *v95, *v97, *v98, *v102, *v103, *v105, *v119,
        *v123, *v124, *v125;
    uint64_t v4, v5, v6, v15, v16, v21, v29, v31, v32, v33, v39, v48, v52, v57, v61, v62, v65, v71, v72,
        v80, v83, v87, v88, v93, v101, v109, v113, v117, v121, v126, v127;
    struct s_140a99410_33 *v8;
    int32_t v9, v22, v28, v30, v35, v45, v47, v49, v59, v129;
    uint8_t v18, v24, v26, v104;
    uint16_t v23;
    bool v36, v46, v90, v115;
    int64_t v38;
    struct s_140a99410_37 *v42;
    struct s_140a99410_41 *v53;
    struct s_140a99410_42 *v89;
    struct s_140a99410_47 *v91;
    struct s_140a99410_48 *v92;
    struct s_140a99410_46 *v96;
    struct s_140a99410_44 *v99;
    struct s_140a99410_45 *v100;
    struct s_140a99410_49 *v110;
    struct s_140a99410_50 *v116;
    struct s_140a99410_51 *v118;
    struct s_140a99410_52 *v120;
    struct s_140a99410_53 *v122;
    struct s_140a96fb0_0 *v133;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d4[8];
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint16_t local_bc;
    uint16_t local_ba;
    uint32_t local_b8;
    uint64_t local_60;
    uint8_t local_58[8];

    local_144 = a4;
    local_148 = a3;
    local_128 = (uint64_t)a2;
    local_e0 = (uint64_t)a1;
    *(uint32_u *)local_e8 = 0;
    v1 = (struct s_140a99410_32 *)(a1->f0xa8_64 + (int64_t)(int32_t)a2->f0xf8_32 * 48);
    *(ptr_u *)local_f0 = v1;
    local_138 = 0;
    local_120 = 0;
    *(uint64_u *)local_118 = 0;
    if ((int32_t)v1->f0x18_32 < 1) {
        v2 = 0;
        v3 = NULL;
    } else {
        *(uint64_u *)local_130 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v2 = 0;
        v7 = 0;
        v3 = NULL;
        do {
            v8 = *(ptr_u *)(v4 + v1->f0x10_64);
            v9 = a1->f0xa0_32;
            if (v9 < 1) {
                v10 = 0;
                v11 = 0;
            } else {
                v12 = (void *)v8->f0x70_64;
                v13 = local_148;
                v14 = (void *)a1->f0x98_64;
                v11 = 0;
                v10 = 0;
                v15 = v9;
                do {
                    if (v12 != NULL && v12 != v14) goto continue_b26;
                    v16 = (int64_t)*(int32_u *)(local_128 + 248) * 216 + *(uint64_u *)(v14 + 2528);
                    v17 = *(uint32_u *)(*(uint64_u *)(v16 + 200) + v6);
                    if (v13 != 1 || !((v17 >> 8) & 1) || *(uint32_u *)&g_1422c3f14 == 0 || (v8->f0x504_8 & 0x60) != 0) {
                        if (v13 == 0) {
                            v18 = v17 >> 6;
                        } else if (v13 == 1) {
                            v18 = v17 >> 7;
                        } else if (v13 == 2) {
                            v18 = v17 >> 8;
                        } else {
                            if (v13 != 3) {
                                v19 = 0;
                                v10 = v10 | v19;
                                goto continue_b26;
                            }
                            v18 = v17 >> 9;
                        }
                    } else {
                        v11 = v11 | v13;
                        v18 = v17 >> 7;
                    }
                    if ((v18 & 1) == 0) {
                        v20 = 0;
                    } else if ((v17 >> 10) & 1) {
                        v21 = *(uint64_u *)(v16 + 184);
                        if ((int32_t)v5 > -1) {
                            v22 = v5;
                        } else {
                            v22 = v5 + 31;
                        }
                        if ((*(uint32_u *)(((v21 == 0 ? v16 + 168 : 0) | v21) + ((int64_t)(v22 >> 5) << 2)) & rol32(1, (uint8_t)v5 & 0x1f)) == 0) {
                            v20 = 0;
                        } else {
                            v20 = 1;
                        }
                    } else {
                        v20 = 0;
                    }
                    v10 = v10 | v20;
                continue_b26:
                    v14 = v14 + 5248;
                    v15 = v15 - 1;
                } while (v15 != 0);
                a3 = local_148;
                a2 = (struct s_140a99410_1 *)local_128;
                v2 = *(uint32_u *)local_118;
                v7 = *(uint32_u *)&local_118[4];
                v3 = (void *)local_138;
            }
            v23 = v8->f0x504_32;
            v24 = (uint8_t)v23 & 0x40;
            if (v24 != 0) {
                if ((uint32_t)a3 == 1) {
                    v10 = (a2->f0x130_8 & 4) == 0 ? 0 : v10;
                }
            } else if ((uint32_t)a3 == 2 && *(uint32_u *)&g_1422c3f18 == 0) {
                v10 = 0;
            }
            if ((v23 >> 8) & 1 && (a2->f0x130_8 & 0x40) != 0) {
                v10 = local_144 == 0 ? 0 : v10;
            }
            if (*(uint32_u *)&g_1422f91d0 != 0) {
                v25 = *(uint32_u *)&g_1422c2a40;
                if ((v25 == 4 || v25 - 8 <= 4) && ((uint8_t)v23 & 0x20) != 0) {
                    v26 = *(uint8_t *)(v8->f0x0_64 + 336);
                    if (v26 == 4 || v26 == 5) goto L_140a99659;
                }
            }
            if (v10 == 0) {
            L_140a99659:
                if (v11 == 0) goto continue_b57;
            }
            if (v24 != 0) {
                if ((uint32_t)sub_140aae960(v8) == 0) goto continue_b57;
            }
            v27 = v8->f0x504_32;
            if (((uint8_t)v27 & 4) != 0) goto continue_b57;
            v8->f0x504_32 = (((v11 << 7) ^ v27) & 0x80) ^ v27;
            v28 = v2 + 1;
            *(uint32_u *)local_118 = v28;
            if (v28 > (int32_t)v7) {
                v29 = sub_1402d7bd0((uint32_t)v28, v7, 8);
                v7 = v29;
                *(uint32_u *)&local_118[4] = v29;
                if ((int32_t)v29 >= 1) {
                    v30 = v29 << 3;
                    v31 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                    local_138 = v31;
                    v32 = v31 + v30;
                    if (v32 > *(uint64_u *)&g_1424f6938) {
                        sub_140390380(&g_1424f6920, (uint32_t)(v30 + 8));
                        v33 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                        local_138 = v33;
                        v32 = v33 + v30;
                    }
                    *(uint64_u *)&g_1424f6930 = v32;
                    v34 = (void *)local_138;
                    local_120 = (uint64_t)v34;
                    if (v3 == NULL || (int32_t)v2 < 1) {
                        v3 = v34;
                    } else {
                        memcpy(v34, v3, (int64_t)(int32_t)(((int32_t)v29 <= (int32_t)v2 ? (uint32_t)v29 : v2) << 3)) /* likely */;
                        v3 = v34;
                    }
                }
            }
            *(ptr_u *)(v3 + ((int64_t)(int32_t)v2 << 3)) = v8;
        continue_b57:
            v35 = (uint32_t)v5 + 1;
            v4 = *(uint64_u *)local_130 + 16;
            *(uint64_u *)local_130 = v4;
            v1 = *(ptr_u *)local_f0;
            v2 = *(uint32_u *)local_118;
            a1 = (struct s_140a99410_0 *)local_e0;
            v5 = (uint32_t)v35;
            v6 = v6 + 4;
            a3 = local_148;
            a2 = (struct s_140a99410_1 *)local_128;
        } while (v35 < (int32_t)v1->f0x18_32);
    }
    sub_140a87910(v3, v2);
    v36 = (int32_t)v2 < 1;
    if (!v36) {
        v37 = v3;
        v38 = v2;
        do {
            v39 = *(uint64_u *)v37 + 1284;
            *(uint32_u *)v39 = *(uint32_u *)v39 & 0xfffffffd;
            v37 = v37 + 8;
            v38 = v38 - 1;
        } while (v38 != 0);
    }
    *(uint32_u *)local_130 = 0;
    *(uint32_u *)local_f0 = 0;
    if (v36) {
        v40 = *(uint32_u *)local_e8;
    } else {
        v41 = 0;
        do {
            if (v41 == 0) {
                v42 = *(ptr_u *)v3;
                if (v42->f0x500_32 == 0) {
                    v43 = v42->f0x504_32;
                    if (((uint8_t)v43 & 0x20) != 0 && *(uint8_t *)(v42->f0x0_64 + 336) == 3) {
                        local_140 = 1;
                        v42->f0x504_32 = v43 | 1;
                        *(uint32_u *)(*(uint64_u *)v3 + 1236) = 0;
                        *(uint32_u *)(*(uint64_u *)v3 + 1240) = 0;
                        v44 = 1;
                        goto L_b102;
                    }
                }
            }
            local_140 = 0;
            v45 = *(uint32_u *)&g_1422c3efc;
            v46 = v45 > 0;
            if (v46) {
                v47 = *(uint32_u *)&g_1422c2090;
                v48 = (uint32_t)(v45 < v47 ? v45 : v47);
            } else {
                v48 = 1;
            }
            if (v46) {
                v49 = *(uint32_u *)&g_1422c208c;
                v50 = v45 < v49 ? v45 : v49;
            } else {
                v50 = 1;
            }
            local_d8 = 1;
            *(uint64_u *)local_d4 = 1;
            local_cc = 1;
            local_60 = 0;
            *(uint32_u *)local_58 = 1;
            *(uint32_u *)&local_58[4] = 5;
            local_c8 = 0xffffffffffffffff;
            local_c0 = 0;
            local_bc = (v48 << 32) | v50;
            local_ba = v48;
            local_b8 = 0;
            v51 = 0;
            v52 = v2;
            do {
                v53 = *(ptr_u *)v3;
                if ((v53->f0x504_8 & 2) != 0) goto continue_b96;
                v54 = v53->f0x4e0_32;
                v55 = v53->f0x4dc_32;
                if (v55 == -10) {
                    v53->f0x4d4_64 = 0;
                    v53->f0x504_32 = v53->f0x504_32 | 1;
                    v51 = v51 + 1;
                } else {
                    if (v54 == -10) {
                        v53->f0x4d4_64 = 0;
                    } else {
                        if (local_cc == 0) {
                            v56 = v54 + 10;
                            v57 = v55 + 10;
                        } else {
                            v56 = (v54 + 13) & 0xfffffffc;
                            v57 = (v55 + 13) & 0xfffffffc;
                        }
                        v58 = (uint32_t)sub_140763160(&local_d8, 0, (uint32_t)v57, v56, 0);
                        if (v58 != -1) {
                            v59 = v58;
                        } else {
                            v60 = (uint32_t)sub_140763160(&local_d8, 0, (uint32_t)v57, v56, 1);
                            if (v60 == -1) goto continue_b96;
                            v59 = v60;
                        }
                        v61 = local_60;
                        v62 = ((v61 != 0 ? 0 : (uint64_t)&local_c8) | v61) + (int64_t)v59 * 20;
                        *(uint32_u *)(v62 + 16) = 1;
                        v63 = (void *)(v62 + 8);
                        v53->f0x4d4_32 = *(uint16_u *)v63;
                        v64 = (void *)(v62 + 10);
                        v53->f0x4d8_32 = *(uint16_u *)v64;
                        v65 = *(uint16_u *)v63;
                        v66 = v57 + v65;
                        if (*(uint32_u *)&local_d4[4] == 0) {
                            local_d8 = local_d8 >= v66 ? local_d8 : v66;
                            v67 = *(uint16_u *)v64 + v56;
                            *(uint32_u *)local_d4 = *(uint32_u *)local_d4 >= v67 ? *(uint32_u *)local_d4 : v67;
                            v53->f0x504_32 = v53->f0x504_32 | 1;
                            v51 = v51 + 1;
                            goto continue_b96;
                        }
                        if (v66 != 0) {
                            v68 = (uint32_t)(v66 == 0 ? v65 : (uint64_t)(31 - clz32(v66))) << 26;
                            v69 = (int32_t)(0x7c000000 - v68) >> 31;
                            if (v66 != 1) {
                                v70 = v66 - 1;
                                v71 = v68;
                                v72 = v70 == 0 ? v71 : (uint64_t)(31 - clz32(v70));
                                v73 = 31 - (uint32_t)v72;
                            } else {
                                v73 = 32;
                                v72 = v68;
                            }
                        } else {
                            v74 = v66 - 1;
                            v69 = 0xffffffff;
                            v72 = v74 == 0 ? v65 : (uint64_t)(31 - clz32(v74));
                            v73 = 31 - (uint32_t)v72;
                        }
                        v75 = (uint32_t)1 << ((uint8_t)((32 - v73) & ~v69) & 0x1f);
                        local_d8 = local_d8 >= v75 ? local_d8 : v75;
                        v76 = *(uint16_u *)v64 + v56;
                        if (v76 != 0) {
                            v77 = (int32_t)(0x7c000000 - ((uint32_t)(v76 == 0 ? v72 : (uint64_t)(31 - clz32(v76))) << 26)) >> 31;
                            if (v76 == 1) {
                                v78 = 32;
                                v79 = (uint32_t)1 << ((uint8_t)((32 - v78) & ~v77) & 0x1f);
                                *(uint32_u *)local_d4 = *(uint32_u *)local_d4 >= v79 ? *(uint32_u *)local_d4 : v79;
                                v53->f0x504_32 = v53->f0x504_32 | 1;
                                v51 = v51 + 1;
                                goto continue_b96;
                            }
                            v80 = v76 - 1;
                            v81 = 31 - (uint32_t)((uint32_t)v80 == 0 ? v80 : (uint64_t)(31 - clz32((uint32_t)v80)));
                            v82 = (uint32_t)1 << ((uint8_t)((32 - v81) & ~v77) & 0x1f);
                            *(uint32_u *)local_d4 = *(uint32_u *)local_d4 >= v82 ? *(uint32_u *)local_d4 : v82;
                        } else {
                            v83 = v76 - 1;
                            v84 = 0xffffffff;
                            v85 = 31 - (uint32_t)((uint32_t)v83 == 0 ? v83 : (uint64_t)(31 - clz32((uint32_t)v83)));
                            v86 = (uint32_t)1 << ((uint8_t)((32 - v85) & ~v84) & 0x1f);
                            *(uint32_u *)local_d4 = *(uint32_u *)local_d4 >= v86 ? *(uint32_u *)local_d4 : v86;
                        }
                    }
                    v53->f0x504_32 = v53->f0x504_32 | 1;
                    v51 = v51 + 1;
                }
            continue_b96:
                v3 = v3 + 8;
                v52 = v52 - 1;
            } while (v52 != 0);
            v44 = local_140;
            if (v51 == 0) {
                *(uint64_u *)local_58 = 0;
                v87 = local_60;
                if (v87 == 0) {
                    v40 = *(uint32_u *)local_e8;
                    goto L_b153;
                }
                sub_140324820(v87) /* likely */;
                v40 = *(uint32_u *)local_e8;
                goto L_b153;
            }
            *(uint64_u *)local_58 = 0;
            v88 = local_60;
            if (v88 != 0) {
                sub_140324820(v88) /* likely */;
            }
            if (*(int32_u *)local_130 <= 0) {
                v3 = (void *)local_138;
                v2 = *(uint32_u *)local_118;
            L_b102:
                v89 = *(ptr_u *)v3;
                if (v89->f0x500_32 == 0 && (v89->f0x504_8 & 0x20) != 0 && *(uint8_t *)(v89->f0x0_64 + 336) == 3) goto L_b143;
            }
            v90 = *(uint32_u *)&g_1422c3f10 == 0;
            if (v90 || (*(uint32_u *)&g_1424f69b8 == 0 && (v90 || *(uint32_u *)&g_1424f69c0 == 0))) {
                if (*(uint32_u *)&g_1424f69b4 == 0) {
                    v91 = *(ptr_u *)&g_142506988;
                    if (v44 == 0) {
                        v92 = (void *)v91 + 672;
                        v93 = v91->f0x190_64;
                    } else {
                        v92 = (void *)v91 + 704;
                        v93 = v91->f0x1b0_64;
                    }
                    v94 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v94, 153)(v94, v92->f0x10_64, v93) /* likely */;
                } else {
                    v95 = *(ptr_u *)&g_142506988;
                    if (v44 == 0) {
                        v96 = v95 + 384;
                    } else {
                        v96 = v95 + 416;
                    }
                    *(uint64_u *)local_e8 = 0;
                    v97 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v97, 153)(v97, 0, v96->f0x10_64) /* likely */;
                    v98 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v98, 155)(v98, 0) /* likely */;
                }
            } else {
                v99 = *(ptr_u *)&g_142506988;
                if (v44 == 0) {
                    v100 = (void *)v99 + 672;
                    v101 = v99->f0x190_64;
                } else {
                    v100 = (void *)v99 + 704;
                    v101 = v99->f0x1b0_64;
                }
                v102 = *(ptr_u *)&g_1424f43b0;
                VCALL(v102, 153)(v102, v100->f0x10_64, v101) /* likely */;
                v103 = *(ptr_u *)&g_1424f43b0;
                VCALL(v103, 155)(v103, 0) /* likely */;
            }
            *(uint32_u *)&g_142505fe8 = 1;
            v104 = local_148;
            v105 = (void *)local_138;
            v106 = 0;
            v107 = 0xffffffff;
            v108 = 0xffffffff;
            v109 = *(uint32_u *)local_118;
            for (;;) {
                v110 = *(ptr_u *)v105;
                if ((v110->f0x504_8 & 1) == 0) goto continue_b128;
                sub_140a975c0(v110, local_e0, v104, 0);
                if (v106 != 0) {
                    v111 = v110->f0x4d4_32 + 10 + v110->f0x4dc_32;
                    v112 = v110->f0x4d8_32 + 10 + v110->f0x4e0_32;
                    v107 = v111 >= v107 ? v111 : v107;
                    v108 = v112 >= v108 ? v112 : v108;
                } else {
                    v106 = 1;
                    v107 = v110->f0x4d4_32 + 10 + v110->f0x4dc_32;
                    v108 = v110->f0x4d8_32 + 10 + v110->f0x4e0_32;
                }
            continue_b128:
                v113 = v109 - 1;
                if (v109 != 1) {
                    v105 = v105 + 8;
                    v109 = v113;
                } else {
                    break;
                }
            }
            v114 = local_140;
            if (*(uint32_u *)&g_1424f69b4 == (uint32_t)v113) {
                v115 = *(uint32_u *)&g_1422c3f10 == 0;
                if (v115 || (*(uint32_u *)&g_1424f69b8 == (uint32_t)v113 && (v115 || *(uint32_u *)&g_1424f69c0 == (uint32_t)v113))) {
                    v116 = *(ptr_u *)&g_142506988;
                    if (v114 == 0) {
                        v117 = v116->f0x2a0_64;
                        local_110 = 0;
                        local_108 = 0;
                        v118 = (void *)v116 + 672;
                    } else {
                        v117 = v116->f0x2c0_64;
                        local_110 = 0;
                        local_108 = 0;
                        v118 = (void *)v116 + 704;
                    }
                    local_f8 = v117;
                    local_100 = v108;
                    local_104 = v107;
                    v119 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v119, 63)(v119, v118->f0x10_64, 0, &local_110) /* likely */;
                    *(uint32_u *)&g_142505fe8 = 0;
                    v3 = (void *)local_138;
                    v2 = *(uint32_u *)local_118;
                    goto L_b143;
                }
            }
            v120 = *(ptr_u *)&g_142506988;
            if (v114 == 0) {
                v121 = v120->f0x180_64;
                local_110 = 0;
                local_108 = 0;
                v122 = (void *)v120 + 384;
            } else {
                v121 = v120->f0x1a0_64;
                local_110 = 0;
                local_108 = 0;
                v122 = (void *)v120 + 416;
            }
            local_f8 = v121;
            local_100 = v108;
            local_104 = v107;
            v123 = *(ptr_u *)&g_1424f43b0;
            VCALL(v123, 63)(v123, v122->f0x10_64, 0, &local_110) /* likely */;
            v124 = *(ptr_u *)&g_1424f43b0;
            VCALL(v124, 155)(v124, 1) /* likely */;
            *(uint32_u *)&g_142505fe8 = 0;
            v3 = (void *)local_138;
            v2 = *(uint32_u *)local_118;
        L_b143:
            sub_140a9c1f0(local_e0, local_128, &local_120, (uint8_t)local_148, local_144);
            v125 = v3;
            v126 = v2;
            do {
                v127 = *(uint64_u *)v125 + 1284;
                v128 = *(uint32_u *)v127;
                if (((uint8_t)v128 & 1) == 0) {
                    v129 = *(uint32_u *)local_f0;
                } else {
                    *(uint32_u *)v127 = (v128 & 0xfffffffe) | 2;
                    v130 = *(uint32_u *)local_f0 + 1;
                    *(uint32_u *)local_f0 = v130;
                    v129 = v130;
                }
                v125 = v125 + 8;
                v126 = v126 - 1;
            } while (v126 != 0);
            *(uint32_u *)local_e8 = 1;
            v131 = *(uint32_u *)local_130 + 1;
            *(uint32_u *)local_130 = v131;
            v41 = v131;
        } while (v129 < (int32_t)v2);
        v40 = 1;
    }
L_b153:
    v132 = local_148;
    v133 = (struct s_140a96fb0_0 *)local_e0;
    v134 = v40 | (uint32_t)sub_140a96fb0(v133, local_128, v132, local_144);
    v135 = *(uint32_u *)&g_1422c2a40;
    if (v135 == 4 || v135 - 8 < 5) {
        v136 = (uint32_t)sub_140a98f30(v133, local_128, v132) | v134;
    } else {
        v136 = v134;
    }
    return v136;
}

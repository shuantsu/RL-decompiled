/* sub_1419bb380 @ 0x1419bb380
 * 2456 bytes, 123 blocks, 594 instructions; found by UnwindHint (High confidence); state ok
 * funclet: catch block of sub_1403ac9b0; the exception handler calls it with that function's frame in rdx
 * funclets: unwind sub_1419bafa0, unwind sub_1419bb000, unwind sub_1419bb270, unwind sub_1419bb2a0, unwind sub_1419bb2d0
 * calls:
 *   0x1419bb3c5 wcslen (import)
 *   0x1419bb3ec sub_140324c10
 *   0x1419bb405 memcpy (import)
 *   0x1419bb445 sub_1403ad810
 *   0x1419bb480 sub_140324c10
 *   0x1419bb517 sub_140324820
 *   0x1419bb531 sub_140324820
 *   0x1419bb553 sub_140324820
 *   0x1419bb574 sub_140324820
 *   0x1419bb59f wcsstr (import)
 *   0x1419bb5ae sub_1403dfc30
 *   0x1419bb5cf sub_1403dfc30
 *   0x1419bb5e7 sub_140396550
 *   0x1419bb615 sub_140384620
 *   0x1419bb638 sub_140398300
 *   0x1419bb657 sub_1403dfc30
 *   0x1419bb66e sub_140324820
 *   0x1419bb68c sub_140324820
 *   0x1419bb6be sub_1403ad810
 *   0x1419bb715 sub_140324c10
 *   0x1419bb736 memcpy (import)
 *   0x1419bb75c sub_1403ad810
 *   0x1419bb788 sub_140384620
 *   0x1419bb7bd sub_140396550
 *   0x1419bb7d4 sub_140324820
 *   0x1419bb7f2 sub_140324820
 *   0x1419bb815 sub_140324820
 *   0x1419bb84b sub_140395de0
 *   0x1419bb85a sub_1403117d0
 *   0x1419bb86f sub_1403963c0
 *   0x1419bb886 sub_140324820
 *   0x1419bb89f sub_140396550
 *   0x1419bb8ad sub_140324820
 *   0x1419bb916 sub_1403ad810
 *   0x1419bb979 sub_140324c10
 *   0x1419bb99a memcpy (import)
 *   0x1419bb9c1 sub_1403ad810
 *   0x1419bb9ed sub_140384620
 *   0x1419bba22 sub_140396550
 *   0x1419bba39 sub_140324820
 *   0x1419bba57 sub_140324820
 *   0x1419bba81 sub_140324820
 *   0x1419bba8c sub_14039caf0
 *   0x1419bba9e sub_140397a90
 *   0x1419bbad0 sub_1402ee560
 *   0x1419bbb06 sub_1402ee560
 *   0x1419bbb41 sub_140395de0
 *   0x1419bbb57 sub_1403117d0
 *   0x1419bbb73 sub_140396550
 *   0x1419bbb85 sub_1402d3e90
 *   0x1419bbba8 sub_140324820
 *   0x1419bbbd0 sub_140324820
 *   0x1419bbbfc sub_1402ee560
 *   0x1419bbc33 sub_1402ee560
 *   0x1419bbc6e sub_140395de0
 *   0x1419bbc84 sub_1403117d0
 *   0x1419bbc9f sub_1403b4b60
 *   0x1419bbcb1 sub_1402d3e90
 *   0x1419bbcd5 sub_140324820
 *   0x1419bbcf9 sub_140324820
 * structure: 60 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141b6ae28 u"%s (%s)"
 *   0x141b6ae40 u"%s (Check the log to see all references!)"
 *   0x141b6ae98 u"---"
 *   0x141b6aea0 u"Failed to load '%s'! Referenced by '%s' ('%s')."
 *   0x141b6af00 u"Core"
 *   0x141b6af10 u"FailedLoad"
 *   0x141b6af28 u"---"
 *   0x141b6af30 u"Failed to load '%s'! Referenced by '%s' ('%s')."
 *   0x141b6af90 u"SavePackagesThatHaveFailedLoads"
 *   0x141b6afd0 u"NULL"
 *   0x141b6aff0 u"Core"
 *   0x141b6b000 u"FailedLoad"
 *   0x141b6b018 u"NULL"
 *   0x141b6b038 u"Core"
 *   0x141b6b048 u"FailedLoad"
 *   (1 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b72578 g_141b72578 arg
 *   0x1422b1180 g_1422b1180 read 4
 *   0x1423b0da8 g_1423b0da8 read 8
 *   0x1423b0db0 g_1423b0db0 read 8
 *   0x1423b0db8 g_1423b0db8 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_1419bb380(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419bb380_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* struct s_1403ad810_0 * */
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64; /* struct s_1419bb380_34 * */
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[16];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64; /* struct s_1402ee560_0 * */
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[8];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[7];
            uint64_t f0xb8_64; /* pointer */
            uint8_t _pad_0xc0[8];
            uint64_t f0xc8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[8];
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[8];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[8];
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[56];
            uint32_t f0xb0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bb380_1) == 208, "");

struct s_1419bb380_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bb380_32) == 16, "");

struct s_1402ee560_0; /* likely: accessed elsewhere (types.h) */

struct s_1419bb380_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bb380_33) == 16, "");

struct s_1419bb380_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bb380_34) == 10, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140384620_0; /* likely: accessed elsewhere (types.h) */

struct s_1419bb380_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bb380_35) == 12, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1419bb380_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bb380_36) == 12, "");

struct s_1419bb380_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bb380_37) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1419bb380_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bb380_38) == 12, "");

struct s_1419bb380_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bb380_39) == 8, "");

struct s_1419bb380_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bb380_40) == 8, "");

// 0x1419bb380 sub_1419bb380 (2456 bytes)
// likely: the result (heuristic)
int32_t sub_1419bb380(uint64_t a1, struct s_1419bb380_1 *a2)
{
    uint32_t v1, v2, v5, v7, v9, v10, v17, v22, v24, v27, v31, v33, v37, v44, v45, v50, v51, v53, v55,
        v57, v67, v69, v71, v73;
    struct s_1403ad810_0 *v3;
    struct s_1403ad810_0 *v4;
    uint64_t v6, v8, v11, v14, v15, v16, v18, v19, v20, v23, v26, v28, v29, v32, v35, v36, v38, v39, v47,
        v48, v49, v52, v54, v56, v58, v59, v60, v63, v64, v65, v68, v70, v74, v77, v78, v79, v80, v81,
        v82, v83;
    int32_t v12, v75;
    struct s_1419bb380_38 *v13;
    struct s_1402ee560_0 *v21, *v30, *v41;
    struct s_1419bb380_40 *v25;
    struct s_1419bb380_39 *v34;
    void *v40;
    struct s_1419bb380_34 *v42, *v72;
    struct s_1419bb380_33 *v43;
    struct s_1419bb380_32 *v46;
    struct s_140384620_0 *v61;
    struct s_1419bb380_35 *v62;
    struct s_1403ad810_0 *v66;
    struct s_1419bb380_36 *v76;

    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423b8e18 != 0) {
        v1 = a2->f0xb0_32;
        if (((uint8_t)v1 & 2) != 0) {
            v2 = a2->f0x30_32;
        } else {
            v3 = *(ptr_u *)&g_1423b0db0;
            if (v3 == NULL) {
                v2 = a2->f0x30_32;
            } else if (*(uint64_u *)&g_1423b0db8 == 0) {
                v2 = a2->f0x30_32;
            } else {
                v4 = *(ptr_u *)&g_1423b0da8;
                if (v4 == NULL) {
                    v5 = a2->f0x88_32;
                    v6 = (uint64_t)u"---";
                    v2 = a2->f0x30_32;
                } else {
                    a2->f0x48_64 = 0;
                    a2->f0x50_64 = 0;
                    a2->f0x88_32 = 128;
                    sub_1403ad810(v4, 0, (void *)a2 + 72);
                    v7 = a2->f0x50_32;
                    v8 = a2->f0x48_64;
                    v9 = a2->f0x30_32 | 0x20;
                    a2->f0x30_32 = v9;
                    v3 = *(ptr_u *)&g_1423b0db0;
                    v5 = 64;
                    v6 = v7 != 0 ? v8 : (uint64_t)&g_141a682c0;
                    v2 = v9;
                }
                if (v3 != NULL) {
                    a2->f0x38_64 = 0;
                    a2->f0x40_64 = 0;
                    a2->f0x88_32 = v5 | 0x200;
                    sub_1403ad810(v3, 0, (void *)a2 + 56);
                    v10 = a2->f0x40_32;
                    v11 = a2->f0x38_64;
                } else {
                    a2->f0x38_64 = (uint64_t)v3;
                    a2->f0x40_32 = 5;
                    a2->f0x44_32 = 5;
                    v11 = sub_140324c10(v3, 10, 8) /* likely */;
                    a2->f0x38_64 = v11;
                    v12 = a2->f0x40_32;
                    if (v12 == 0) {
                        v10 = v12;
                    } else {
                        memcpy(v11, u"None", (int64_t)v12 << 1) /* likely */;
                        v10 = a2->f0x40_32;
                        v11 = a2->f0x38_64;
                    }
                }
                v13 = (struct s_1419bb380_38 *)sub_140384620(*(uint64_u *)&g_1423b0db8, (void *)a2 + 88, *(uint32_u *)&g_1422b1180);
                if (v13->f0x8_32 == 0) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = v13->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Failed to load '%s'! Referenced by '%s' ('%s').", v14, v10 != 0 ? v11 : (uint64_t)&g_141a682c0, v6) /* likely */;
                a2->f0x60_64 = 0;
                v15 = a2->f0x58_64;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    a2->f0x58_64 = 0;
                }
                a2->f0x40_64 = 0;
                v16 = a2->f0x38_64;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    a2->f0x38_64 = 0;
                }
                if (((uint8_t)v2 & 0x20) != 0) {
                    v17 = v2 & 0xffffffdf;
                    a2->f0x30_32 = v17;
                    a2->f0x50_64 = 0;
                    v18 = a2->f0x48_64;
                    if (v18 != 0) {
                        sub_140324820(v18) /* likely */;
                    }
                    v2 = v17;
                }
            }
        }
        v19 = sub_140397a90(sub_14039caf0(), u"SavePackagesThatHaveFailedLoads", 0);
        v20 = a2->f0xb8_64;
        if ((uint32_t)v19 != 1) {
            v21 = (struct s_1402ee560_0 *)a2->f0x90_64;
            if (v20 == 0) {
                if (v21 != NULL) {
                    sub_1402ee560(v21, (void *)a2 + 72);
                    v22 = v2 | 0x100;
                    a2->f0x30_32 = v22;
                    v2 = v22;
                    v23 = a2->f0x50_32 != 0 ? a2->f0x48_64 : (uint64_t)&g_141a682c0;
                    goto L_b113;
                }
                v23 = (uint64_t)u"NULL";
            } else {
                v23 = v20;
            }
            if (v20 == 0) {
            L_b113:
                if (v21 != NULL) {
                    sub_1402ee560(v21, (void *)a2 + 56);
                    v24 = v2 | 0x200;
                    a2->f0x30_32 = v24;
                    v2 = v24;
                }
            }
            v25 = (struct s_1419bb380_40 *)sub_140395de0((void *)a2 + 88, u"FailedLoad", u"Core", 0);
            v26 = a2->f0xc8_64;
            sub_1403b4b60(v21, v1 & 0xfffffff7, v26, sub_1403117d0(v25->f0x0_64), v23, v26) /* likely */;
            a2->f0x60_64 = 0;
            sub_1402d3e90((void *)a2 + 88);
            if ((v2 >> 9) & 1) {
                v27 = v2 & 0xfffffdff;
                a2->f0x30_32 = v27;
                a2->f0x40_64 = 0;
                v28 = a2->f0x38_64;
                if (v28 == 0) {
                    v2 = v27;
                } else {
                    sub_140324820(v28) /* likely */;
                    a2->f0x38_64 = 0;
                    v2 = v27;
                }
            }
            if ((v2 >> 8) & 1) {
                a2->f0x50_64 = 0;
                v29 = a2->f0x48_64;
                if (v29 != 0) {
                    sub_140324820(v29) /* likely */;
                }
            }
        } else {
            v30 = (struct s_1402ee560_0 *)a2->f0x90_64;
            if (v20 == 0) {
                if (v30 != NULL) {
                    sub_1402ee560(v30, (void *)a2 + 72);
                    v31 = v2 | 0x40;
                    a2->f0x30_32 = v31;
                    v2 = v31;
                    v32 = a2->f0x50_32 != 0 ? a2->f0x48_64 : (uint64_t)&g_141a682c0;
                    goto L_b97;
                }
                v32 = (uint64_t)u"NULL";
            } else {
                v32 = v20;
            }
            if (v20 == 0) {
            L_b97:
                if (v30 != NULL) {
                    sub_1402ee560(v30, (void *)a2 + 56);
                    v33 = v2 | 0x80;
                    a2->f0x30_32 = v33;
                    v2 = v33;
                }
            }
            v34 = (struct s_1419bb380_39 *)sub_140395de0((void *)a2 + 88, u"FailedLoad", u"Core", 0);
            v35 = a2->f0xc8_64;
            v36 = sub_1403117d0(v34->f0x0_64);
            sub_140396550(*(uint64_u *)&g_1423b8e70, 789, v36, v32, v35) /* likely */;
            a2->f0x60_64 = 0;
            sub_1402d3e90((void *)a2 + 88);
            if ((int8_t)v2 <= -1) {
                v37 = v2 & 0xffffff7f;
                a2->f0x30_32 = v37;
                a2->f0x40_64 = 0;
                v38 = a2->f0x38_64;
                if (v38 == 0) {
                    v2 = v37;
                } else {
                    sub_140324820(v38) /* likely */;
                    a2->f0x38_64 = 0;
                    v2 = v37;
                }
            }
            if (((uint8_t)v2 & 0x40) != 0) {
                a2->f0x50_64 = 0;
                v39 = a2->f0x48_64;
                if (v39 != 0) {
                    sub_140324820(v39) /* likely */;
                }
            }
        }
    } else {
        v40 = (void *)a2->f0xb8_64;
        if (v40 == NULL) {
            v41 = (struct s_1402ee560_0 *)a2->f0x90_64;
            if (v41 == NULL) {
                a2->f0x68_64 = 0;
                a2->f0x70_32 = 5;
                a2->f0x74_32 = 5;
                v42 = (struct s_1419bb380_34 *)sub_140324c10(0, 10, 8) /* likely */;
                a2->f0x68_64 = (uint64_t)v42;
                v42->f0x0_64 = 0x4c004c0055004e;
                v42->f0x8_16 = 0;
                v43 = (void *)a2 + 104;
                v44 = a2->f0x30_32 | 4;
            } else {
                a2->f0x48_64 = 0;
                a2->f0x50_64 = 0;
                a2->f0x88_32 = 1;
                sub_1403ad810(v41, 0, (void *)a2 + 72);
                v43 = (void *)a2 + 72;
                v44 = a2->f0x30_32 | 0x80000002;
            }
            a2->f0x58_64 = v43->f0x0_64;
            v43->f0x0_64 = 0;
            a2->f0x60_32 = v43->f0x8_32;
            a2->f0x64_32 = v43->f0xc_32;
            v43->f0x8_64 = 0;
            v45 = v44 | 8;
            v46 = (void *)a2 + 88;
        } else {
            if (*(uint16_u *)v40 == 0) {
                v47 = 0;
            } else {
                v47 = (uint32_t)(wcslen(v40) /* likely */ + 1);
            }
            a2->f0x38_64 = 0;
            a2->f0x40_32 = v47;
            a2->f0x44_32 = v47;
            if ((int32_t)v47 < 1) {
                v48 = 0;
            } else {
                v48 = sub_140324c10(0, (uint32_t)(v47 << 1), 8) /* likely */;
                a2->f0x38_64 = v48;
            }
            if ((uint32_t)v47 != 0) {
                memcpy(v48, v40, (int64_t)(int32_t)v47 << 1) /* likely */;
            }
            v45 = a2->f0x30_32 | 1;
            v46 = (void *)a2 + 56;
        }
        a2->f0x30_32 = v45;
        v49 = v46->f0x0_64;
        a2->f0x98_64 = v49;
        v46->f0x0_64 = 0;
        v50 = v46->f0x8_32;
        a2->f0xa0_32 = v50;
        a2->f0xa4_32 = v46->f0xc_32;
        v46->f0x8_64 = 0;
        if (((uint8_t)v45 & 8) != 0) {
            v51 = v45 & 0xfffffff7;
            a2->f0x30_32 = v51;
            v52 = a2->f0x58_64;
            if (v52 == 0) {
                v45 = v51;
            } else {
                sub_140324820(v52) /* likely */;
                v45 = v51;
            }
        }
        if (((uint8_t)v45 & 4) != 0) {
            v53 = v45 & 0xfffffffb;
            a2->f0x30_32 = v53;
            v54 = a2->f0x68_64;
            if (v54 == 0) {
                v45 = v53;
            } else {
                sub_140324820(v54) /* likely */;
                v45 = v53;
            }
        }
        if (((uint8_t)v45 & 2) != 0) {
            v55 = v45 & 0xfffffffd;
            a2->f0x30_32 = v55;
            a2->f0x50_64 = 0;
            v56 = a2->f0x48_64;
            if (v56 == 0) {
                v45 = v55;
            } else {
                sub_140324820(v56) /* likely */;
                a2->f0x48_64 = 0;
                v45 = v55;
            }
        }
        if (((uint8_t)v45 & 1) != 0) {
            v57 = v45 & 0xfffffffe;
            a2->f0x30_32 = v57;
            v58 = a2->f0x38_64;
            if (v58 == 0) {
                v45 = v57;
            } else {
                sub_140324820(v58) /* likely */;
                v45 = v57;
            }
        }
        if ((a2->f0xb0_8 & 2) == 0) {
            v59 = v50 != 0 ? v49 : (uint64_t)&g_141a682c0;
            v60 = a2->f0xc8_64;
            if (wcsstr(v60, v59) /* likely */ == 0) {
                sub_1403dfc30(0, u"%s (%s)", v59, v60) /* likely */;
            } else {
                sub_1403dfc30(0, v60) /* likely */;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 90, u"1001") /* likely */;
            if (*(uint64_u *)&g_1423b0db0 != 0) {
                v61 = *(ptr_u *)&g_1423b0db8;
                if (v61 != NULL) {
                    v62 = (struct s_1419bb380_35 *)sub_140384620(v61, (void *)a2 + 88, *(uint32_u *)&g_1422b1180);
                    if (v62->f0x8_32 == 0) {
                        v63 = (uint64_t)&g_141a682c0;
                    } else {
                        v63 = v62->f0x0_64;
                    }
                    sub_140398300((void *)a2 + 104, u"%s (Check the log to see all references!)", v63) /* likely */;
                    sub_1403dfc30(1, a2->f0x70_32 != 0 ? a2->f0x68_64 : (uint64_t)&g_141a682c0) /* likely */;
                    a2->f0x70_64 = 0;
                    v64 = a2->f0x68_64;
                    if (v64 != 0) {
                        sub_140324820(v64) /* likely */;
                        a2->f0x68_64 = 0;
                    }
                    a2->f0x60_64 = 0;
                    v65 = a2->f0x58_64;
                    if (v65 != 0) {
                        sub_140324820(v65) /* likely */;
                    }
                    v66 = *(ptr_u *)&g_1423b0da8;
                    if (v66 == NULL) {
                        v67 = 2;
                        v68 = (uint64_t)u"---";
                    } else {
                        a2->f0x38_64 = 0;
                        a2->f0x40_64 = 0;
                        a2->f0x88_32 = 10;
                        sub_1403ad810(v66, 0, (void *)a2 + 56);
                        v69 = a2->f0x40_32;
                        v70 = a2->f0x38_64;
                        v71 = v45 | 0x10;
                        a2->f0x30_32 = v71;
                        v67 = 6;
                        v68 = v69 != 0 ? v70 : (uint64_t)&g_141a682c0;
                        v45 = v71;
                    }
                    v72 = *(ptr_u *)&g_1423b0db0;
                    if (v72 != NULL) {
                        a2->f0x68_64 = 0;
                        a2->f0x70_64 = 0;
                        a2->f0x88_32 = v67 | 0x20;
                        sub_1403ad810(v72, 0, (void *)a2 + 104);
                        v73 = a2->f0x70_32;
                        v74 = a2->f0x68_64;
                    } else {
                        a2->f0x68_64 = (uint64_t)v72;
                        a2->f0x70_32 = 5;
                        a2->f0x74_32 = 5;
                        v74 = sub_140324c10(v72, 10, 8) /* likely */;
                        a2->f0x68_64 = v74;
                        v75 = a2->f0x70_32;
                        if (v75 == 0) {
                            v73 = v75;
                        } else {
                            memcpy(v74, u"None", (int64_t)v75 << 1) /* likely */;
                            v73 = a2->f0x70_32;
                            v74 = a2->f0x68_64;
                        }
                    }
                    v76 = (struct s_1419bb380_36 *)sub_140384620(*(uint64_u *)&g_1423b0db8, (void *)a2 + 88, *(uint32_u *)&g_1422b1180);
                    if (v76->f0x8_32 == 0) {
                        v77 = (uint64_t)&g_141a682c0;
                    } else {
                        v77 = v76->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Failed to load '%s'! Referenced by '%s' ('%s').", v77, v73 != 0 ? v74 : (uint64_t)&g_141a682c0, v68) /* likely */;
                    a2->f0x60_64 = 0;
                    v78 = a2->f0x58_64;
                    if (v78 != 0) {
                        sub_140324820(v78) /* likely */;
                        a2->f0x58_64 = 0;
                    }
                    a2->f0x70_64 = 0;
                    v79 = a2->f0x68_64;
                    if (v79 != 0) {
                        sub_140324820(v79) /* likely */;
                        a2->f0x68_64 = 0;
                    }
                    if (((uint8_t)v45 & 0x10) != 0) {
                        a2->f0x40_64 = 0;
                        v80 = a2->f0x38_64;
                        if (v80 != 0) {
                            sub_140324820(v80) /* likely */;
                        }
                    }
                }
            }
            if (v50 == 0) {
                v81 = (uint64_t)&g_141a682c0;
            } else {
                v81 = v49;
            }
            v82 = sub_1403117d0(*(uint64_u *)sub_140395de0((void *)a2 + 88, u"FailedLoad", u"Core", 0));
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, v82, v81, v60) /* likely */;
            a2->f0x60_64 = 0;
            v83 = a2->f0x58_64;
            if (v83 != 0) {
                sub_140324820(v83) /* likely */;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 90, &g_141b72578) /* likely */;
        }
        if (v49 != 0) {
            sub_140324820(v49) /* likely */;
        }
    }
    return 0;
}

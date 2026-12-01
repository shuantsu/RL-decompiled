/* sub_1405d4f60 @ 0x1405d4f60
 * 1375 bytes, 78 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d5008 sub_140324c10
 *   0x1405d503c sub_140324c10
 *   0x1405d504c sub_140601300
 *   0x1405d5054 sub_1403ada40
 *   0x1405d5080 sub_1403b9410
 *   0x1405d50ac sub_1405dd4b0
 *   0x1405d50be sub_1403e43f0
 *   0x1405d50de sub_1405dd4b0
 *   0x1405d50f7 sub_1403c4d50
 *   0x1405d5119 sub_1403963c0
 *   0x1405d512c sub_140324820
 *   0x1405d5140 sub_1405dd820
 *   0x1405d5153 sub_1405dd4b0
 *   0x1405d5165 sub_1403c4d50
 *   0x1405d5187 sub_1403963c0
 *   0x1405d519a sub_140324820
 *   0x1405d51b1 sub_1405dd820
 *   0x1405d51c4 sub_1405dd4b0
 *   0x1405d51d6 sub_1403c4d50
 *   0x1405d51f8 sub_1403963c0
 *   0x1405d520b sub_140324820
 *   0x1405d5222 sub_1405dd820
 *   0x1405d5235 sub_1405dd4b0
 *   0x1405d5247 sub_1403c4d50
 *   0x1405d5269 sub_1403963c0
 *   0x1405d527c sub_140324820
 *   0x1405d5293 sub_1405dd820
 *   0x1405d52a6 sub_1405dd4b0
 *   0x1405d52b8 sub_1403c4d50
 *   0x1405d52da sub_1403963c0
 *   0x1405d52ed sub_140324820
 *   0x1405d5304 sub_1405dd820
 *   0x1405d5317 sub_1405dd4b0
 *   0x1405d5329 sub_1403c4d50
 *   0x1405d534b sub_1403963c0
 *   0x1405d535e sub_140324820
 *   0x1405d5375 sub_1405dd820
 *   0x1405d5388 sub_1405dd4b0
 *   0x1405d539a sub_1403c4d50
 *   0x1405d53bc sub_1403963c0
 *   0x1405d53cf sub_140324820
 *   0x1405d53e6 sub_1405dd820
 *   0x1405d53f9 sub_1405dd4b0
 *   0x1405d540b sub_1403c4d50
 *   0x1405d542b sub_1403963c0
 *   0x1405d543e sub_140324820
 *   0x1405d5455 sub_1405dd820
 *   0x1405d545d sub_140605830
 *   0x1405d5472 sub_1403e43f0
 *   0x1405d5481 sub_140324820
 *   0x1405d5490 sub_140324820
 *   0x1405d54a1 sub_1403e43f0
 * structure: 36 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c2ba70 u" No SkeletalMesh to import animations from. Aborting."
 *   0x141c2bb10 u" Couldn't get CenterCenter pose, this is necessary. Aborting..."
 *   0x141c2bb90 u" Converting Animation: %s"
 *   0x141c2bbc8 u" Converting Animation: %s"
 *   0x141c2bc00 u" Converting Animation: %s"
 *   0x141c2bc38 u" Converting Animation: %s"
 *   0x141c2bc70 u" Converting Animation: %s"
 *   0x141c2bca8 u" Converting Animation: %s"
 *   0x141c2bce0 u" Converting Animation: %s"
 *   0x141c2bd18 u" Converting Animation: %s"
 *   0x141c2bd50 u" Export finished, check log for details."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_1405d4f60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c34d00; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x178_64, f0x180_32, f0x184_32, f0x188_64, f0x190_64, f0x198_32, f0x1a0_32 */

struct s_1405d4f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4f60_32) == 648, "");

struct s_1405d4f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4f60_33) == 412, "");

struct s_1405d4f60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4f60_34) == 112, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

struct s_1405d4f60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4f60_35) == 144, "");

struct s_1405d4f60_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4f60_36) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d4f60_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4f60_37) == 12, "");

struct s_1405d4f60_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4f60_38) == 12, "");

struct s_1405d4f60_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4f60_39) == 12, "");

struct s_1405d4f60_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4f60_40) == 12, "");

struct s_1405d4f60_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4f60_41) == 12, "");

struct s_1405d4f60_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4f60_42) == 12, "");

struct s_1405d4f60_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4f60_43) == 12, "");

// 0x1405d4f60 sub_1405d4f60 (1375 bytes)
// likely: that there is no result (heuristic)
void sub_1405d4f60(struct class_141c34d00 *a1)
{
    struct s_1405d4f60_32 *v1;
    struct s_1405d4f60_33 *v2;
    int32_t v3;
    struct s_1405d4f60_34 *v4;
    uint64_t v5, v6, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30, v32, v33, v34,
        v35;
    struct s_1403b9410_0 *v7;
    struct class_141b5d3a0 *v8;
    struct s_1405d4f60_35 *v9;
    struct s_1405d4f60_36 *v10;
    struct s_1405d4f60_37 *v13;
    struct s_1405d4f60_38 *v16;
    struct s_1405d4f60_39 *v19;
    struct s_1405d4f60_40 *v22;
    struct s_1405d4f60_41 *v25;
    struct s_1405d4f60_42 *v28;
    struct s_1405d4f60_43 *v31;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1405d4f60_32 *)a1->f0x88_64;
    if (v1 == NULL || v1->f0x280_64 == 0) {
        sub_1403e43f0(0, u" No SkeletalMesh to import animations from. Aborting.") /* likely */;
    } else {
        v2 = (struct s_1405d4f60_33 *)a1->f0x188_64;
        v3 = a1->f0x1a0_32;
        if (v2 == NULL) {
            if (v3 >= (int32_t)a1->f0x198_32) {
                return;
            }
            v4 = (struct s_1405d4f60_34 *)((int64_t)v3 * 112 + a1->f0x190_64);
        } else {
            if (v3 >= (int32_t)v2->f0x198_32) {
                return;
            }
            v4 = (struct s_1405d4f60_34 *)((int64_t)v3 * 112 + v2->f0x190_64);
        }
        if (v4 == NULL) {
            return;
        }
        v4->f0x20_32 = 0;
        if (v4->f0x24_32 != 0) {
            v4->f0x24_32 = 0;
            v5 = v4->f0x18_64;
            if (v5 != 0) {
                v4->f0x18_64 = sub_140324c10(v5, 0, 8) /* likely */;
            }
        }
        a1->f0x180_32 = 0;
        if (a1->f0x184_32 != 0) {
            a1->f0x184_32 = 0;
            v6 = a1->f0x178_64;
            if (v6 != 0) {
                a1->f0x178_64 = sub_140324c10(v6, 0, 8) /* likely */;
            }
        }
        shadow_0 = 0;
        v7 = (struct s_1403b9410_0 *)sub_140601300();
        v8 = (struct class_141b5d3a0 *)sub_1403ada40();
        v9 = (struct s_1405d4f60_35 *)sub_1403b9410(v7, v8, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        v9->f0x88_64 = a1->f0x88_64;
        local_48 = 0;
        local_40 = 0;
        if ((uint32_t)sub_1405dd4b0(a1, v9, v4->f0x48_64, &local_48) != 0) {
            local_58 = 0;
            local_50 = 0;
            if ((uint32_t)sub_1405dd4b0(a1, v9, v4->f0x28_64, &local_58) == 1) {
                v10 = (struct s_1405d4f60_36 *)sub_1403c4d50((void *)v4 + 40, &local_38);
                if (v10->f0x8_32 == 0) {
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = v10->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u" Converting Animation: %s", v11) /* likely */;
                local_30 = 0;
                v12 = local_38;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                }
                sub_1405dd820(a1, &local_48, &local_58, 0);
            }
            if ((uint32_t)sub_1405dd4b0(a1, v9, v4->f0x30_64, &local_58) == 1) {
                v13 = (struct s_1405d4f60_37 *)sub_1403c4d50((void *)v4 + 48, &local_38);
                if (v13->f0x8_32 == 0) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = v13->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u" Converting Animation: %s", v14) /* likely */;
                local_30 = 0;
                v15 = local_38;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                }
                sub_1405dd820(a1, &local_48, &local_58, 3);
            }
            if ((uint32_t)sub_1405dd4b0(a1, v9, v4->f0x38_64, &local_58) == 1) {
                v16 = (struct s_1405d4f60_38 *)sub_1403c4d50((void *)v4 + 56, &local_38);
                if (v16->f0x8_32 == 0) {
                    v17 = (uint64_t)&g_141a682c0;
                } else {
                    v17 = v16->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u" Converting Animation: %s", v17) /* likely */;
                local_30 = 0;
                v18 = local_38;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                }
                sub_1405dd820(a1, &local_48, &local_58, 6);
            }
            if ((uint32_t)sub_1405dd4b0(a1, v9, v4->f0x40_64, &local_58) == 1) {
                v19 = (struct s_1405d4f60_39 *)sub_1403c4d50((void *)v4 + 64, &local_38);
                if (v19->f0x8_32 == 0) {
                    v20 = (uint64_t)&g_141a682c0;
                } else {
                    v20 = v19->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u" Converting Animation: %s", v20) /* likely */;
                local_30 = 0;
                v21 = local_38;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                }
                sub_1405dd820(a1, &local_48, &local_58, 1);
            }
            if ((uint32_t)sub_1405dd4b0(a1, v9, v4->f0x50_64, &local_58) == 1) {
                v22 = (struct s_1405d4f60_40 *)sub_1403c4d50((void *)v4 + 80, &local_38);
                if (v22->f0x8_32 == 0) {
                    v23 = (uint64_t)&g_141a682c0;
                } else {
                    v23 = v22->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u" Converting Animation: %s", v23) /* likely */;
                local_30 = 0;
                v24 = local_38;
                if (v24 != 0) {
                    sub_140324820(v24) /* likely */;
                }
                sub_1405dd820(a1, &local_48, &local_58, 7);
            }
            if ((uint32_t)sub_1405dd4b0(a1, v9, v4->f0x58_64, &local_58) == 1) {
                v25 = (struct s_1405d4f60_41 *)sub_1403c4d50((void *)v4 + 88, &local_38);
                if (v25->f0x8_32 == 0) {
                    v26 = (uint64_t)&g_141a682c0;
                } else {
                    v26 = v25->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u" Converting Animation: %s", v26) /* likely */;
                local_30 = 0;
                v27 = local_38;
                if (v27 != 0) {
                    sub_140324820(v27) /* likely */;
                }
                sub_1405dd820(a1, &local_48, &local_58, 2);
            }
            if ((uint32_t)sub_1405dd4b0(a1, v9, v4->f0x60_64, &local_58) == 1) {
                v28 = (struct s_1405d4f60_42 *)sub_1403c4d50((void *)v4 + 96, &local_38);
                if (v28->f0x8_32 == 0) {
                    v29 = (uint64_t)&g_141a682c0;
                } else {
                    v29 = v28->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u" Converting Animation: %s", v29) /* likely */;
                local_30 = 0;
                v30 = local_38;
                if (v30 != 0) {
                    sub_140324820(v30) /* likely */;
                }
                sub_1405dd820(a1, &local_48, &local_58, 5);
            }
            if ((uint32_t)sub_1405dd4b0(a1, v9, v4->f0x68_64, &local_58) == 1) {
                v31 = (struct s_1405d4f60_43 *)sub_1403c4d50((void *)v4 + 104, &local_38);
                if (v31->f0x8_32 == 0) {
                    v32 = (uint64_t)&g_141a682c0;
                } else {
                    v32 = v31->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u" Converting Animation: %s", v32) /* likely */;
                local_30 = 0;
                v33 = local_38;
                if (v33 != 0) {
                    sub_140324820(v33) /* likely */;
                }
                sub_1405dd820(a1, &local_48, &local_58, 8);
            }
            sub_140605830(a1);
            v9->f0x88_64 = 0;
            sub_1403e43f0(0, u" Export finished, check log for details.") /* likely */;
            v34 = local_58;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
            }
        } else {
            sub_1403e43f0(0, u" Couldn't get CenterCenter pose, this is necessary. Aborting.") /* likely */;
        }
        v35 = local_48;
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
        }
    }
    return;
}

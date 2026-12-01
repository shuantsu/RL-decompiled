/* sub_140c29f30 @ 0x140c29f30
 * 1384 bytes, 77 blocks, 388 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c29f82 sub_140c20710
 *   0x140c29fbb sub_1405d3d90
 *   0x140c29fd4 sub_1402d3fe0
 *   0x140c2a004 sub_140324c10
 *   0x140c2a021 memcpy (import)
 *   0x140c2a04c sub_140324c10
 *   0x140c2a06d memcpy (import)
 *   0x140c2a079 sub_140c1c240
 *   0x140c2a08a sub_1402d4220
 *   0x140c2a0ad (indirect)
 *   0x140c2a0d3 (indirect)
 *   0x140c2a0e9 sub_14038f7b0
 *   0x140c2a0f4 (indirect)
 *   0x140c2a12f (indirect)
 *   0x140c2a154 (indirect)
 *   0x140c2a18f (indirect)
 *   0x140c2a1b0 (indirect)
 *   0x140c2a1cf (indirect)
 *   0x140c2a1ec (indirect)
 *   0x140c2a1f7 sub_140324960
 *   0x140c2a217 sub_1402d7bd0
 *   0x140c2a22c sub_1402d7bd0
 *   0x140c2a24e sub_140324c10
 *   0x140c2a264 (indirect)
 *   0x140c2a28d sub_1403a5090
 *   0x140c2a295 sub_140324820
 *   0x140c2a2a5 (indirect)
 *   0x140c2a2af sub_140300940
 *   0x140c2a2ba (indirect)
 *   0x140c2a2d6 (indirect)
 *   0x140c2a303 sub_140324820
 *   0x140c2a31d sub_140324820
 *   0x140c2a349 sub_1403943e0
 *   0x140c2a362 sub_140398300
 *   0x140c2a370 sub_1402d5010
 *   0x140c2a387 sub_140324820
 *   0x140c2a3ea sub_140324c10
 *   0x140c2a40f memcpy (import)
 *   0x140c2a41f sub_140467610
 *   0x140c2a42e sub_140c46840
 *   0x140c2a445 sub_140324820
 *   0x140c2a46a sub_140396550
 *   0x140c2a478 __security_check_cookie
 * structure: 38 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7e0c0 u"LoadTitleFile() failed due to empty filename"
 *   0x141d7e120 u"%02x"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141d7e0b8 g_141d7e0b8 addr|arg
 *   0x141d7e0bc g_141d7e0bc addr|arg
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140c29f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c20710_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140c29f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29f30_1) == 12, "");

struct s_140c29f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29f30_0) == 136, "");

struct s_140c29f30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[8];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29f30_32) == 73, "");

struct s_140c29f30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29f30_33) == 84, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c29f30 sub_140c29f30 (1384 bytes)
// likely: the result (heuristic)
int32_t sub_140c29f30(struct s_140c29f30_0 *a1, struct s_140c29f30_1 *a2)
{
    uint32_t v1, v4, v31, v36, v45;
    struct s_140c29f30_32 *v2;
    int64_t v3, v37;
    uint8_t v5, v39;
    uint64_t v6, v7, v9, v10, v15, v16, v19, v22, v28, v30, v32, v33, v38, v41, v44, v46, v47;
    int32_t v8, v11, v17, v18, v20, v21, v23, v24, v26, v27, v29, v35, v40, v43;
    void *v12, *v13, *v25;
    struct s_140c29f30_33 *v14;
    bool v34, v42;
    uint8_t local_b8[4];
    uint8_t local_b4[4];
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[1];
    uint8_t local_5f[23];

    local_90 = (uint64_t)a1;
    v1 = a2->f0x8_32;
    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"LoadTitleFile() failed due to empty filename") /* likely */;
    } else {
        v2 = (struct s_140c29f30_32 *)sub_140c20710(a1, a2);
        if (v2 == NULL) {
            v3 = sub_1405d3d90((void *)a1 + 128, 1);
            v2 = (struct s_140c29f30_32 *)((int64_t)(int32_t)v3 * 88 + a1->f0x80_64);
            v4 = 0x80004005;
        } else {
            v5 = v2->f0x48_8;
            if (v5 != 2) {
                if (v5 != 1) {
                    v4 = 0x80004005;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = v2->f0x10_8 != 2 ? (uint32_t)0x80004005 : 0;
            }
        }
        sub_1402d3fe0(v2, a2);
        v2->f0x48_8 = 2;
        v6 = v2->f0x28_64;
        if (v6 != (uint64_t)&g_141d7e0b8) {
            v2->f0x30_64 = 0;
            if (v6 != 0) {
                v7 = sub_140324c10(v6, 0, 8) /* likely */;
                v2->f0x28_64 = v7;
            } else {
                v7 = 0;
            }
            v8 = v2->f0x30_32;
            if (v8 != 0) {
                memcpy(v7, &g_141d7e0b8, (int64_t)v8 << 1) /* likely */;
            }
        }
        v9 = v2->f0x38_64;
        if (v9 != (uint64_t)&g_141d7e0bc) {
            v2->f0x40_64 = 0;
            if (v9 != 0) {
                v10 = sub_140324c10(v9, 0, 8) /* likely */;
                v2->f0x38_64 = v10;
            } else {
                v10 = 0;
            }
            v11 = v2->f0x40_32;
            if (v11 != 0) {
                memcpy(v10, &g_141d7e0bc, (int64_t)v11 << 1) /* likely */;
            }
        }
        sub_140c1c240(a1, &local_70);
        sub_1402d4220(&local_70, &local_80, a2);
        v12 = *(ptr_u *)&g_1423b8e88;
        VCALL(v12, 24)(v12, *(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0) /* likely */;
        v13 = *(ptr_u *)&g_1423b8e88;
        v14 = (struct s_140c29f30_33 *)VCALL(v13, 2)(v13, *(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0, 0, *(uint64_u *)&g_1422b1418) /* likely */;
        if (v14 != NULL) {
            sub_14038f7b0(v14, (void *)v2 + 40);
            v15 = VCALL(v14, 11)(v14) /* likely */;
            *(uint64_u *)local_b0 = v15;
            *(uint32_u *)local_b4 = 0;
            if (v14->f0x50_32 == 0) {
                VCALL(v14, 1)(v14, local_b4, 4) /* likely */;
            } else {
                v16 = (uint64_t)&local_b4[3];
                v17 = 3;
                do {
                    VCALL(v14, 1)(v14, v16, 1) /* likely */;
                    v18 = v17 - 1;
                    v16 = v16 - 1;
                    v17 = v18;
                } while (v17 > -1);
                v15 = *(uint64_u *)local_b0;
            }
            if (*(uint32_u *)local_b4 != 0x77777777) {
                VCALL(v14, 14)(v14, v15) /* likely */;
                sub_140300940(v14, (void *)v2 + 24);
            } else {
                *(uint32_u *)local_b0 = 0;
                *(uint32_u *)local_b8 = 0;
                if (v14->f0x50_32 == 0) {
                    VCALL(v14, 1)(v14, local_b8, 4) /* likely */;
                } else {
                    v19 = (uint64_t)&local_b8[3];
                    v20 = 3;
                    do {
                        VCALL(v14, 1)(v14, v19, 1) /* likely */;
                        v21 = v20 - 1;
                        v19 = v19 - 1;
                        v20 = v21;
                    } while (v20 > -1);
                }
                if (v14->f0x50_32 == 0) {
                    VCALL(v14, 1)(v14, local_b0, 4) /* likely */;
                } else {
                    v22 = (uint64_t)&local_b0[3];
                    v23 = 3;
                    do {
                        VCALL(v14, 1)(v14, v22, 1) /* likely */;
                        v24 = v23 - 1;
                        v22 = v22 - 1;
                        v23 = v24;
                    } while (v23 > -1);
                }
                v25 = (void *)sub_140324960(*(uint32_u *)local_b8, 8) /* likely */;
                v26 = *(uint32_u *)local_b0;
                v27 = v2->f0x20_32;
                if (v26 <= v27) {
                    if (v26 >= v27) goto L_b44;
                    v2->f0x20_32 = v26;
                    v28 = sub_1402d7bd0((uint32_t)v26, v2->f0x24_32, 1);
                    if ((uint32_t)v28 == v2->f0x24_32) goto L_b44;
                } else {
                    v2->f0x20_32 = v26;
                    v29 = v2->f0x24_32;
                    if (v26 <= v29) goto L_b44;
                    v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v29, 1);
                }
                v2->f0x24_32 = v28;
                v30 = v2->f0x18_64;
                if (v30 != 0 || (int32_t)v28 >= 1) {
                    v2->f0x18_64 = sub_140324c10(v30, (uint32_t)v28, 8) /* likely */;
                }
            L_b44:
                VCALL(v14, 1)(v14, v25, *(uint32_u *)local_b8) /* likely */;
                sub_1403a5090(1, v2->f0x18_64, *(uint32_u *)local_b0, v25, *(uint32_u *)local_b8, 0, 0, 0);
                sub_140324820(v25) /* likely */;
            }
            v31 = (uint32_t)VCALL(v14, 22)(v14) /* likely */ != 0 ? 0 : v4;
            VCALL(v14, 0)(v14, 1) /* likely */;
            v2->f0x10_8 = (v31 != 0) + 2;
            v4 = v31;
            a1 = (struct s_140c29f30_0 *)local_90;
        }
        *(uint64_u *)local_78 = 0;
        v32 = local_80;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
            local_80 = 0;
        }
        local_68 = 0;
        v33 = local_70;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
            local_70 = 0;
        }
        v34 = v4 != 0;
        if (!v34) {
            v35 = v2->f0x20_32;
            if (v35 >= 1 && (v36 = v2->f0x40_32, (v36 == 0 ? 0 : v36 - 1) == 0)) {
                sub_1403943e0(v2->f0x18_64, (uint32_t)v35, local_60);
                v37 = 0;
                do {
                    sub_140398300(&local_90, u"%02x", *(uint8_t *)(local_5f + v37 - 1)) /* likely */;
                    sub_1402d5010((void *)v2 + 56, &local_90);
                    local_88 = 0;
                    v38 = local_90;
                    if (v38 != 0) {
                        sub_140324820(v38) /* likely */;
                        local_90 = 0;
                    }
                    v37 = v37 + 1;
                } while (v37 < 20);
            }
        }
        *(uint128_u *)local_a8 = 0;
        *(uint64_u *)local_98 = 0;
        if (v2->f0x10_8 == 2) {
            *(uint32_u *)local_a8 = 1;
        } else {
            v39 = v2->f0x48_8;
            *(uint32_u *)local_a8 = 0;
            if (v39 == 1) {
                *(uint32_u *)local_a8 = 1;
            }
        }
        if ((void *)&local_a8[8] != v2) {
            v40 = v2->f0x8_32;
            *(uint32_u *)&local_98[4] = v40;
            *(uint32_u *)local_98 = v40;
            v41 = *(uint64_u *)&local_a8[8];
            if (v41 == 0) {
                if (v40 < 1) {
                    v42 = v40 == 0;
                    v43 = v40;
                    v44 = 0;
                    goto L_b66;
                }
            }
            v44 = sub_140324c10(v41, (uint32_t)(v40 << 1), 8) /* likely */;
            *(uint64_u *)&local_a8[8] = v44;
            v45 = *(uint32_u *)local_98;
            v42 = v45 == 0;
            v43 = v45;
        L_b66:
            if (!v42) {
                if (v2->f0x8_32 == 0) {
                    v46 = (uint64_t)&g_141a682c0;
                } else {
                    v46 = v2->f0x0_64;
                }
                memcpy(v44, v46, (int64_t)v43 << 1) /* likely */;
            }
        }
        sub_140c46840(a1, sub_140467610(&local_70, (void *)a1 + 144), local_a8) /* likely */;
        *(uint64_u *)local_98 = 0;
        v47 = *(uint64_u *)&local_a8[8];
        if (v47 != 0) {
            sub_140324820(v47) /* likely */;
        }
        if (!v34) {
            return 1;
        }
    }
    return 0;
}

/* sub_140f334e0 @ 0x140f334e0
 * 1772 bytes, 97 blocks, 465 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f33529 sub_1402d7bd0
 *   0x140f33546 sub_140324c10
 *   0x140f3357a sub_1402d7bd0
 *   0x140f3359b sub_140324c10
 *   0x140f335bd memset (import)
 *   0x140f335c6 sub_140f52120
 *   0x140f335fd sub_140300bd0
 *   0x140f3367d sub_1403ad9a0
 *   0x140f33689 sub_1403ae6f0
 *   0x140f3370a sub_140324c10
 *   0x140f3372b memcpy (import)
 *   0x140f3375f sub_140324c10
 *   0x140f33780 memcpy (import)
 *   0x140f3378f sub_1403c4d50
 *   0x140f337b5 _wcsicmp (import)
 *   0x140f337cc sub_140324820
 *   0x140f3380c sub_1403a6150
 *   0x140f33826 sub_140370630
 *   0x140f3385b sub_1402d7bd0
 *   0x140f3387d sub_140324c10
 *   0x140f338b2 sub_140f23c40
 *   0x140f338bd sub_140eff7c0
 *   0x140f33931 sub_1403ad9a0
 *   0x140f3393d sub_1403ae6f0
 *   0x140f339ff sub_140324c10
 *   0x140f33a18 memcpy (import)
 *   0x140f33a3b sub_140324c10
 *   0x140f33a4e sub_1402eb670
 *   0x140f33aa0 sub_1403a6150
 *   0x140f33ab1 sub_1402e59e0
 *   0x140f33aed sub_1402fee70
 *   0x140f33b0f sub_1402e9ce0
 *   0x140f33ba5 (indirect)
 *   0x140f33bb5 sub_140324820
 * structure: 54 ifs, 0 switches, 7 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e7de08 u"Edition_Default"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: i64@rax sub_140f334e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee7608; /* likely: a class, its layout is in types.h; fields used here: f0x68_32 */

struct s_140f334e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_32) == 20, "");

struct s_140f334e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_33) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f334e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f334e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_34) == 88, "");

struct s_140f334e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f334e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_35) == 136, "");

struct s_140f334e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_36) == 60, "");

struct s_140f334e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_37) == 60, "");

struct s_140f334e0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_38) == 8, "");

struct s_140f334e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_39) == 108, "");

struct s_140eff7c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f23c40_0; /* likely: accessed elsewhere (types.h) */

struct s_140f334e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_40) == 24, "");

struct s_140f334e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f334e0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_41) == 88, "");

struct s_140f334e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f334e0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_42) == 136, "");

struct s_140f334e0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_43) == 112, "");

struct s_140f334e0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[40];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_44) == 188, "");

struct s_140f334e0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_45) == 60, "");

struct s_140f334e0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_46) == 8, "");

struct s_140f334e0_47 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f334e0_47) == 20, "");

// 0x140f334e0 sub_140f334e0 (1772 bytes)
// likely: the result (heuristic)
uint64_t sub_140f334e0(struct class_141ee7608 *a1)
{
    uint64_t v1, v6, v8, v16, v18, v21, v23, v25, v26, v31, v34, v35, v36, v41, v44, v49, v52, v56, v60,
        v61, v62, v64;
    void *v2, *v3, *v9, *v11, *v14, *v27, *v39, *v45, *v51;
    int32_t v4, v10, v12, v15, v22, v24, v32, v37, v38, v40, v47, v53, v59, v63;
    int64_t v5;
    struct s_140f334e0_32 *v7;
    uint32_t v13, v20, v46, v48, v58;
    struct s_140f334e0_33 *v17;
    struct s_140f334e0_36 *v19;
    struct s_140f334e0_37 *v28;
    struct s_140f334e0_38 *v29;
    struct s_140f334e0_39 *v30;
    struct s_140eff7c0_0 *v33;
    struct s_140f334e0_40 *v42;
    struct s_140f334e0_43 *v43;
    struct s_140f334e0_44 *v50;
    struct s_140f334e0_45 *v54;
    struct s_140f334e0_46 *v55;
    struct s_140f334e0_47 *v57;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_0 = a1;
    shadow_1 = 0;
    shadow_3 = 0;
    local_60 = 0;
    *(uint64_u *)local_58 = 1;
    v1 = sub_1402d7bd0(1, 0, 8);
    *(uint32_u *)&local_58[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (void *)sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
        shadow_3 = (uint64_t)v2;
        local_60 = (uint64_t)v2;
        v3 = v2;
    }
    *(uint64_u *)v2 = 0;
    v4 = a1->f0x68_32;
    if (v4 < 2) {
        v5 = 1;
    } else {
        *(uint32_u *)local_58 = v4;
        if (v4 > (int32_t)v1) {
            v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v1, 8);
            *(uint32_u *)&local_58[4] = v6;
            if (v2 != NULL || (int32_t)v6 >= 1) {
                v2 = (void *)sub_140324c10(v2, (uint32_t)(v6 << 3), 8) /* likely */;
                shadow_3 = (uint64_t)v2;
                local_60 = (uint64_t)v2;
                v3 = v2;
            } else {
                v2 = NULL;
            }
        }
        memset(v2 + 8, 0, (int64_t)(v4 - 1) << 3) /* likely */;
        v5 = (uint32_t)v4;
    }
    shadow_2 = 0;
    *(uint64_u *)local_78 = sub_140f52120();
    *(uint32_u *)local_70 = 0xffffffff;
    local_68 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    v7 = (struct s_140f334e0_32 *)sub_140300bd0(local_78);
    v8 = local_68 | 0x200;
    local_88 = v8;
    v9 = *(ptr_u *)local_78;
    v10 = *(uint32_u *)local_70;
    v11 = *(ptr_u *)&g_1424f1f60;
    if (v10 >= 0) {
        if (v10 >= *(int32_u *)&g_1424f1f68) {
            v12 = v10;
        } else {
            v7 = *(ptr_u *)(v11 + ((int64_t)v10 << 3));
            if (((uint8_t)(v7->f0x10_32 >> 9) & 1) == 0) {
                v12 = v10;
            } else {
                v13 = v10;
                v14 = *(ptr_u *)&g_142471e78;
                for (;;) {
                    v15 = v13 + 1;
                    if (v15 >= *(int32_u *)&g_1424f1f68) {
                        v12 = v15;
                        break;
                    }
                    v16 = (int64_t)v15 << 3;
                    v17 = *(ptr_u *)(v11 + v16);
                    if (v17 == NULL || (v17->f0x10_64 & v8) != 0) {
                        v13 = v15;
                        v7 = (struct s_140f334e0_32 *)(uint64_t)v15;
                        continue;
                    }
                    if (v14 != NULL) {
                        v7 = (struct s_140f334e0_32 *)(uint64_t)v15;
                    } else {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        v7 = (struct s_140f334e0_32 *)sub_1403ae6f0();
                        v14 = *(ptr_u *)&g_142471e78;
                        v11 = *(ptr_u *)&g_1424f1f60;
                    }
                    if (v9 == v14) {
                        v12 = v15;
                        break;
                    }
                    v7 = *(ptr_u *)(v11 + v16);
                    if (v9 == NULL) {
                        v12 = v15;
                        break;
                    }
                    v7 = *(ptr_u *)((void *)v7 + 80);
                    if (v7 == NULL) {
                        v13 = v15;
                        continue;
                    }
                    for (;;) {
                        if (v7 == v9) {
                            v12 = v15;
                            goto break_b23;
                        }
                        v7 = *(ptr_u *)((void *)v7 + 128);
                        if (v7 == NULL) {
                            v13 = v15;
                            break;
                        }
                    }
                }
            }
        }
        for (;;) {
        break_b23:
            if (v12 < 0 || v12 >= *(int32_u *)&g_1424f1f68) break;
            v18 = (int64_t)v12 << 3;
            v19 = *(ptr_u *)(v11 + v18);
            if (v19 != NULL) {
                if (v19->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v19 + 72, local_78);
                    v20 = *(uint32_u *)local_70;
                    shadow_1 = shadow_1 | 3;
                } else {
                    *(uint64_u *)local_78 = 0;
                    *(uint32_u *)local_70 = 16;
                    *(uint32_u *)&local_70[4] = 16;
                    v21 = sub_140324c10(0, 32, 8) /* likely */;
                    *(uint64_u *)local_78 = v21;
                    v22 = *(uint32_u *)local_70;
                    if (v22 == 0) {
                        v20 = v22;
                        shadow_1 = shadow_1 | 3;
                    } else {
                        memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                        v20 = *(uint32_u *)local_70;
                        shadow_1 = shadow_1 | 3;
                    }
                }
            } else {
                *(ptr_u *)local_78 = v19;
                *(uint32_u *)local_70 = 5;
                *(uint32_u *)&local_70[4] = 5;
                v23 = sub_140324c10(v19, 10, 8) /* likely */;
                *(uint64_u *)local_78 = v23;
                v24 = *(uint32_u *)local_70;
                if (v24 == 0) {
                    v20 = v24;
                    shadow_1 = shadow_1 | 1;
                } else {
                    memcpy(v23, u"None", (int64_t)v24 << 1) /* likely */;
                    v20 = *(uint32_u *)local_70;
                    shadow_1 = shadow_1 | 1;
                }
            }
            v25 = _wcsicmp(v20 != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0, u"Edition_Default") /* likely */;
            *(uint64_u *)local_70 = 0;
            v26 = *(uint64_u *)local_78;
            if (v26 == 0) {
                v7 = NULL;
            } else {
                v7 = (struct s_140f334e0_32 *)sub_140324820(v26) /* likely */;
                *(uint64_u *)local_78 = 0;
            }
            if ((uint32_t)v25 == 0) {
                v3 = (void *)shadow_3;
            } else {
                v27 = *(ptr_u *)&g_1424f1f60;
                v28 = *(ptr_u *)(v27 + v18);
                if (v28->f0x38_32 == -1) {
                    v29 = (struct s_140f334e0_38 *)sub_1403a6150(local_80, u"<uninitialized>", 1);
                    v27 = *(ptr_u *)&g_1424f1f60;
                } else {
                    v29 = (void *)v28 + 72;
                }
                v30 = *(ptr_u *)shadow_0;
                v31 = sub_140370630((void *)v30 + 112, v29->f0x0_64);
                if (v31 != 0) {
                    v32 = *(uint32_u *)v31;
                    if (v32 <= -1) goto L_140f33836;
                    v31 = (uint32_t)v32;
                }
                if ((int32_t)v31 < (int32_t)v30->f0x68_32) {
                    v33 = *(ptr_u *)(v30->f0x60_64 + ((uint64_t)(uint32_t)v31 << 3));
                    if (v33 != NULL) {
                        v34 = sub_140f23c40(*(uint64_u *)(v27 + v18), v33) /* likely */;
                        shadow_2 = shadow_2 | (uint32_t)v34;
                        v7 = (struct s_140f334e0_32 *)sub_140eff7c0(v33);
                        v3 = (void *)shadow_3;
                        *(ptr_u *)(v3 + ((int64_t)(int32_t)(uint64_t)v7 << 3)) = v33;
                        v8 = local_88;
                        goto L_b53;
                    }
                }
            L_140f33836:
                v35 = *(uint64_u *)(v27 + v18);
                v36 = (int32_t)v5;
                v37 = (uint32_t)v5 + 1;
                *(uint32_u *)local_58 = v37;
                v38 = *(uint32_u *)&local_58[4];
                if (v37 <= v38) {
                    v3 = (void *)shadow_3;
                    v7 = (struct s_140f334e0_32 *)(uint64_t)(uint32_t)v37;
                    *(uint64_u *)(v3 + (v36 << 3)) = v35;
                    v8 = local_88;
                    v5 = (uint32_t)v37;
                } else {
                    v7 = (struct s_140f334e0_32 *)sub_1402d7bd0((uint32_t)v37, (uint32_t)v38, 8);
                    *(uint32_u *)&local_58[4] = (uint32_t)(uint64_t)v7;
                    v3 = (void *)shadow_3;
                    if (v3 != NULL || (int32_t)(uint64_t)v7 >= 1) {
                        v3 = (void *)sub_140324c10(v3, (uint32_t)((uint64_t)v7 << 3), 8) /* likely */;
                        shadow_3 = (uint64_t)v3;
                        local_60 = (uint64_t)v3;
                        *(uint64_u *)(v3 + (v36 << 3)) = v35;
                        v8 = local_88;
                        v5 = (uint32_t)v37;
                        v7 = (struct s_140f334e0_32 *)v3;
                    } else {
                        *(uint64_u *)(v3 + (v36 << 3)) = v35;
                        v8 = local_88;
                        v5 = (uint32_t)v37;
                    }
                }
            }
        L_b53:
            v11 = *(ptr_u *)&g_1424f1f60;
            v39 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v40 = v12 + 1;
                if (v40 >= *(int32_u *)&g_1424f1f68) {
                    v12 = v40;
                    break;
                }
                v41 = (int64_t)v40 << 3;
                v42 = *(ptr_u *)(v11 + v41);
                if (v42 == NULL || (v42->f0x10_64 & v8) != 0) {
                    v12 = v40;
                    v7 = (struct s_140f334e0_32 *)(uint64_t)v40;
                    continue;
                }
                if (v39 != NULL) {
                    v7 = (struct s_140f334e0_32 *)(uint64_t)v40;
                } else {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    v7 = (struct s_140f334e0_32 *)sub_1403ae6f0();
                    v39 = *(ptr_u *)&g_142471e78;
                    v11 = *(ptr_u *)&g_1424f1f60;
                }
                if (v9 == v39 || v9 == NULL) {
                    v12 = v40;
                    break;
                }
                v7 = *(ptr_u *)(*(uint64_u *)(v11 + v41) + 80);
                if (v7 == NULL) {
                    v12 = v40;
                    continue;
                }
                for (;;) {
                    if (v7 == v9) {
                        v12 = v40;
                        goto break_b23;
                    }
                    v7 = *(ptr_u *)((void *)v7 + 128);
                    if (v7 == NULL) {
                        v12 = v40;
                        break;
                    }
                }
            }
        }
    }
    v43 = *(ptr_u *)shadow_0;
    if (shadow_2 == 0) {
        if ((uint32_t)v5 == v43->f0x68_32) {
            if ((int32_t)v5 < 1) goto L_b94;
            v44 = v43->f0x60_64 - (uint64_t)v3;
            v45 = v3;
            v46 = 0;
            for (;;) {
                v7 = *(ptr_u *)(v45 + v44);
                if (*(uint64_u *)v45 != (uint64_t)v7) break;
                v47 = v46 + 1;
                if (v47 >= (int32_t)v5) goto L_b94;
                v45 = v45 + 8;
                v46 = v47;
            }
        }
    }
    if ((void *)&v43->f0x60_64 != &local_60) {
        v43->f0x68_32 = 0;
        v48 = v43->f0x6c_32;
        if ((int32_t)v5 < 1) {
            if (v48 != 0) {
                v43->f0x6c_32 = 0;
                v49 = v43->f0x60_64;
                if (v49 != 0) {
                    v43->f0x60_64 = sub_140324c10(v49, 0, 8) /* likely */;
                }
            }
        } else {
            if (v48 != (uint32_t)v5) {
                v43->f0x6c_32 = v5;
                v43->f0x60_64 = sub_140324c10(v43->f0x60_64, (uint32_t)(v5 << 3), 8) /* likely */;
            }
            memcpy(v43->f0x60_64, v3, (int64_t)(int32_t)v5 << 3) /* likely */;
            v43->f0x68_32 = v5;
        }
    }
    v50 = *(ptr_u *)shadow_0;
    v51 = (void *)v50 + 112;
    sub_1402eb670(v51, 0);
    if ((int32_t)v50->f0x68_32 < 2) {
        v7 = (struct s_140f334e0_32 *)VCALL(v50, 58)(v50, 1, 0) /* likely */;
    } else {
        v52 = 8;
        v53 = 1;
        do {
            v54 = *(ptr_u *)(v43->f0x60_64 + v52);
            if (v54 == NULL) goto continue_b92;
            if (v54->f0x38_32 == -1) {
                v55 = (struct s_140f334e0_46 *)sub_1403a6150(&shadow_1, u"<uninitialized>", 1);
            } else {
                v55 = (void *)v54 + 72;
            }
            v56 = v55->f0x0_64;
            sub_1402e59e0(v51, local_78);
            v57 = *(ptr_u *)local_70;
            if (v57 != NULL) {
                v57->f0x0_64 = v56;
                v57->f0x8_32 = v53;
                v57->f0xc_32 = 0xffffffff;
            }
            *(uint32_u *)shadow_0 = *(uint32_u *)local_78;
            v58 = v57->f0x0_32;
            if ((uint8_t)sub_1402fee70(v51, v58, v57, shadow_0, 0) != 0) goto continue_b92;
            if ((uint32_t)sub_1402e9ce0(v51, v50->f0x78_32 - v50->f0xa4_32, 0) == 0) {
                v59 = (v50->f0xb8_32 - 1) & v58;
                v57->f0x10_32 = v59;
                v60 = v50->f0xb0_64;
                v61 = (uint64_t)v50 + 168;
                v57->f0xc_32 = *(uint32_u *)(((v60 == 0 ? v61 : 0) | v60) + ((((int64_t)(int32_t)v50->f0xb8_32 - 1) & v59) << 2));
                v62 = v50->f0xb0_64;
                *(uint32_u *)(((v62 == 0 ? v61 : 0) | v62) + ((((int64_t)(int32_t)v50->f0xb8_32 - 1) & v59) << 2)) = *(uint32_u *)shadow_0;
            }
        continue_b92:
            v63 = v53 + 1;
            v52 = v52 + 8;
            v53 = v63;
        } while (v53 < (int32_t)v50->f0x68_32);
        v7 = (struct s_140f334e0_32 *)VCALL(v50, 58)(v50, 1, 0) /* likely */;
    }
L_b94:
    v64 = shadow_3;
    if (v64 != 0) {
        v7 = (struct s_140f334e0_32 *)sub_140324820(v64) /* likely */;
    }
    return (uint64_t)v7;
}

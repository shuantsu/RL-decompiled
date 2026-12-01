/* sub_14037f2a0 @ 0x14037f2a0
 * 2678 bytes, 153 blocks, 669 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9d30, unwind sub_1419b9d50
 * calls:
 *   0x14037f30c wcslen (import)
 *   0x14037f339 sub_140324c10
 *   0x14037f355 memcpy (import)
 *   0x14037f363 sub_140393630
 *   0x14037f376 sub_140324820
 *   0x14037f3a4 sub_140395e40
 *   0x14037f3ba wcschr (import)
 *   0x14037f3df wcschr (import)
 *   0x14037f3f6 wcschr (import)
 *   0x14037f427 (indirect)
 *   0x14037f438 sub_140324820
 *   0x14037f44b sub_140324820
 *   0x14037f472 sub_14038f5c0
 *   0x14037f48c class_141b56160::class_141b56160
 *   0x14037f4a0 class_141b56160::class_141b56160
 *   0x14037f4c6 (indirect)
 *   0x14037f4d6 (indirect)
 *   0x14037f516 (indirect)
 *   0x14037f55d sub_140395de0
 *   0x14037f56c sub_1403117d0
 *   0x14037f57e sub_140398300
 *   0x14037f594 sub_1403a5030
 *   0x14037f5a7 sub_140324820
 *   0x14037f5bd sub_140324820
 *   0x14037f5d3 sub_140324820
 *   0x14037f5e9 sub_140324820
 *   0x14037f61a (indirect)
 *   0x14037f63e (indirect)
 *   0x14037f678 (indirect)
 *   0x14037f6bf sub_140395de0
 *   0x14037f6ce sub_1403117d0
 *   0x14037f6e0 sub_140398300
 *   0x14037f6f6 sub_1403a5030
 *   0x14037f709 sub_140324820
 *   0x14037f71f sub_140324820
 *   0x14037f735 sub_140324820
 *   0x14037f74b sub_140324820
 *   0x14037f778 sub_1403939e0
 *   0x14037f79f (indirect)
 *   0x14037f7ac sub_140324960
 *   0x14037f7c5 (indirect)
 *   0x14037f7d5 sub_14038f5c0
 *   0x14037f8c5 wcslen (import)
 *   0x14037f8ed sub_140324c10
 *   0x14037f909 memcpy (import)
 *   0x14037f923 sub_14038f5c0
 *   0x14037f948 class_141a8c6a0::class_141a8c6a0
 *   0x14037f967 (indirect)
 *   0x14037f985 sub_1403ab920
 *   0x14037f9ba sub_140324c10
 *   0x14037f9db memcpy (import)
 *   0x14037fa07 sub_140324c10
 *   0x14037fa28 memcpy (import)
 *   0x14037fa37 sub_1403c4d50
 *   0x14037fa73 sub_140324c10
 *   0x14037fa94 memcpy (import)
 *   0x14037fac0 sub_140324c10
 *   0x14037fae1 memcpy (import)
 *   0x14037faf0 sub_1403c4d50
 *   0x14037fb0b sub_140395de0
 *   0x14037fb21 wcschr (import)
 *   0x14037fb46 wcschr (import)
 *   0x14037fb5d wcschr (import)
 *   0x14037fb7a sub_1403a5030
 *   0x14037fb91 sub_140324820
 *   0x14037fbab sub_140324820
 *   0x14037fbc5 sub_140324820
 *   0x14037fc4b (indirect)
 *   0x14037fc67 (indirect)
 *   0x14037fc8b (indirect)
 *   0x14037fcae QueryPerformanceCounter (import)
 * structure: 71 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b63298 u"Core"
 *   0x141b632a8 u"Loading"
 *   0x141b632b8 u"Core"
 *   0x141b632c8 u"OpenFailed"
 *   0x141b632e0 u"Core"
 *   0x141b632f0 u"OpenFailed"
 *   0x141b63308 u"Core"
 *   0x141b63318 u"LinkerExists"
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141a8c7b8 g_141a8c7b8 stored
 *   0x141b62c84 g_141b62c84 addr
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1424f1f88 g_1424f1f88 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i32@rax sub_14037f2a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14037f2a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14037f2a0_41 * */
    uint8_t _pad_0x68[360];
    uint64_t f0x1d0_64; /* pointer */
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[28];
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[4];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[16];
    uint32_t f0x21c_32;
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[84];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[1044];
    uint64_t f0x698_64; /* struct class_99 * */
    uint8_t _pad_0x6a0[20];
    uint32_t f0x6b4_32;
    uint8_t _pad_0x6b8[48];
    uint32_t f0x6e8_32;
    uint32_t f0x6ec_32;
    uint32_t f0x6f0_32;
    uint32_t f0x6f4_32;
    union { uint64_t f0x6f8_64; double f0x6f8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f2a0_0) == 1792, "");

struct s_14037f2a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f2a0_32) == 8, "");

struct s_14037f2a0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f2a0_33) == 4, "");

struct class_141b56160; /* likely: a class, its layout is in types.h */

struct class_141a8c7b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_64, f0x24_64, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x3c_64, f0x44_64, f0x4c_64, f0x54_64, … (30 in all) */

struct s_14037f2a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f2a0_34) == 12, "");

struct s_14037f2a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f2a0_35) == 12, "");

struct s_14037f2a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f2a0_36) == 8, "");

struct s_14037f2a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f2a0_37) == 12, "");

struct s_14037f2a0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f2a0_38) == 12, "");

struct s_14037f2a0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f2a0_39) == 8, "");

struct class_141a8c6a0; /* likely: a class, its layout is in types.h */

struct s_14037f2a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f2a0_40) == 104, "");

struct s_14037f2a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f2a0_41) == 60, "");

struct s_14037f2a0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f2a0_42) == 8, "");

struct s_14037f2a0_43 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f2a0_43) == 4, "");

// 0x14037f2a0 sub_14037f2a0 (2678 bytes)
// likely: the result (heuristic)
int32_t sub_14037f2a0(struct s_14037f2a0_0 *a1)
{
    uint32_t v1, v47, v50, v70;
    void *v2, *v9, *v10, *v13, *v14, *v17, *v21, *v26, *v32, *v38, *v42, *v63, *v68;
    uint64_t v3, v4, v5, v6, v7, v11, v12, v15, v19, v20, v22, v23, v24, v25, v27, v28, v29, v34, v40,
        v41, v43, v44, v45, v46, v51, v53, v55, v57, v59, v61, v64, v65, v66;
    struct s_14037f2a0_33 *v8;
    struct class_141a8c7b8 *v16, *v31, *v37, *v69, *v71;
    struct s_14037f2a0_37 *v18;
    struct class_141a8c6a0 *v30;
    int32_t v33, v35, v52, v54, v58, v60, v67;
    struct class_141b56160 *v36;
    struct s_14037f2a0_34 *v39;
    struct s_14037f2a0_40 *v48;
    struct s_14037f2a0_41 *v49, *v56;
    struct s_14037f2a0_43 *v62;
    bool v72;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1->f0x698_64 == 0) {
        v1 = a1->f0x280_32;
        if ((v1 & 0x2001) == 0) {
            if (a1->f0x1d8_32 == 0) {
                v2 = (void *)&g_141a682c0;
                v3 = 0;
            } else {
                v2 = (void *)a1->f0x1d0_64;
                if (v2 == NULL) {
                    v3 = 0;
                } else if (*(uint16_u *)v2 == 0) {
                    v3 = 0;
                } else {
                    v3 = (uint32_t)wcslen(v2) /* likely */ + 1;
                }
            }
            local_68 = 0;
            *(uint32_u *)local_60 = v3;
            *(uint32_u *)&local_60[4] = v3;
            if ((int32_t)v3 < 1) {
                v4 = 0;
            } else {
                v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
                local_68 = v4;
                v3 = *(uint32_u *)local_60;
            }
            if ((uint32_t)v3 != 0) {
                memcpy(v4, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
            }
            sub_140393630(&local_68, &local_78);
            *(uint64_u *)local_60 = 0;
            v5 = local_68;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                local_68 = 0;
            }
            v6 = *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0;
            v7 = *(uint64_u *)sub_140395e40(&local_58, u"Loading", u"Core", 0);
            if (v7 == 0) {
                v7 = (uint64_t)&g_141b62c84;
            } else {
                v8 = (struct s_14037f2a0_33 *)wcschr(v7, 96) /* likely */;
                if (v8 != NULL) {
                    if ((uint64_t)v8 > v7 && *(uint16_u *)((void *)v8 - 2) == 92) {
                        if (v8->f0x2_16 != 0) {
                            v8 = (struct s_14037f2a0_33 *)wcschr((void *)v8 + 2, 96) /* likely */;
                            if (v8 == NULL) goto L_b23;
                        }
                    }
                    v8->f0x0_16 = 37;
                    v9 = (void *)wcschr(v8, 126) /* likely */;
                    if (v9 != NULL) {
                        *(uint16_u *)v9 = 115;
                    }
                }
            }
        L_b23:
            v10 = *(ptr_u *)&g_1423b8e70;
            VCALL(v10, 8)(v10, 0, 6, v7, v6) /* likely */;
            local_50 = 0;
            v11 = local_58;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            *(uint64_u *)local_70 = 0;
            v12 = local_78;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
        }
        if ((a1->f0x280_32 & 0x8000) != 0 || (v1 & 1) == 0) {
            v13 = *(ptr_u *)&g_1423b8e88;
            v14 = *(ptr_u *)v13;
            if (a1->f0x1d8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = a1->f0x1d0_64;
            }
            v16 = (struct class_141a8c7b8 *)VTCALL(v14, 2)(v13, v15, 0, *(uint64_u *)&g_1423b8e68) /* likely */;
            if (v16 == NULL) {
                v17 = *(ptr_u *)&g_1423b8e88;
                v18 = (struct s_14037f2a0_37 *)VCALL(v17, 18)(v17, &local_48) /* likely */;
                if (v18->f0x8_32 == (uint32_t)(uint64_t)v16) {
                    v19 = (uint64_t)&g_141a682c0;
                } else {
                    v19 = v18->f0x0_64;
                }
                if (a1->f0x1d8_32 == 0) {
                    v20 = (uint64_t)&g_141a682c0;
                } else {
                    v20 = a1->f0x1d0_64;
                }
                v21 = *(ptr_u *)&g_1423b8e88;
                (void)(*(uint32_u *)(VCALL(v21, 18)(v21, &local_78) /* likely */ + 8) == 0);
                sub_140398300(&local_68, sub_1403117d0(*(uint64_u *)sub_140395de0(&local_58, u"OpenFailed", u"Core", 0)), v20, v19) /* likely */;
                sub_1403a5030(*(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_60 = 0;
                v22 = local_68;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    local_68 = 0;
                }
                local_50 = 0;
                v23 = local_58;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                    local_58 = 0;
                }
                *(uint64_u *)local_70 = 0;
                v24 = local_78;
                if (v24 != 0) {
                    sub_140324820(v24) /* likely */;
                    local_78 = 0;
                }
                local_40 = 0;
                v25 = local_48;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                }
            }
            if (a1->f0x1d8_32 == 0) {
                v26 = (void *)&g_141a682c0;
            } else {
                v26 = (void *)a1->f0x1d0_64;
            }
            v27 = sub_1403939e0(v26, 0, 1);
            if ((a1->f0x280_32 & 0x8000) != 0 || (uint32_t)v27 != 0) {
                v28 = v16->vt->vf12(v16) /* likely */;
                v29 = sub_140324960((uint32_t)v28, 8) /* likely */;
                v16->vt->vf1_DumpTempAllocsToFile(v16, v29, (uint32_t)v28) /* likely */;
                if ((uint32_t)v27 == 0) {
                    v30 = (struct class_141a8c6a0 *)sub_14038f5c0(176) /* likely */;
                    shadow_0 = (uint64_t)v30;
                    if (v30 == NULL) {
                        v31 = NULL;
                    } else {
                        v31 = (struct class_141a8c7b8 *)class_141a8c6a0__ctor(v30, v29, v28, 1, 1);
                    }
                } else {
                    v31 = (struct class_141a8c7b8 *)sub_14038f5c0(200) /* likely */;
                    shadow_0 = (uint64_t)v31;
                    if (v31 != NULL) {
                        if (a1->f0x1d8_32 == 0) {
                            v32 = (void *)&g_141a682c0;
                        } else {
                            v32 = (void *)a1->f0x1d0_64;
                        }
                        v31->vt = (void *)&g_141a681c8;
                        v31->f0x8_32 = *(uint32_u *)&g_1422b5170;
                        v31->f0xc_32 = 0;
                        v31->f0x10_32 = *(uint32_u *)&g_1422b5178;
                        v31->f0x14_32 = *(uint32_u *)&g_1424f20d8;
                        v31->f0x1c_64 = 0;
                        v31->f0x24_64 = 0;
                        v31->f0x3c_64 = 0;
                        v31->f0x30_32 = 1;
                        v31->f0x34_32 = 1;
                        v31->f0x38_32 = 1;
                        v31->f0x44_64 = 0;
                        v31->f0x4c_64 = 0;
                        v31->f0x54_64 = 0;
                        v31->f0x5c_64 = 0;
                        v31->f0x64_64 = 1;
                        v31->f0x6c_64 = 0;
                        v31->f0x74_64 = 0;
                        v31->f0x7c_64 = 0;
                        v31->f0x84_64 = 0;
                        v31->f0x90_64 = v29;
                        v31->f0x98_64 = 0;
                        v31->f0xa0_64 = (int32_t)v28;
                        v31->f0xa8_32 = 1;
                        v31->f0x18_32 = 1;
                        v31->f0x2c_32 = 1;
                        v31->vt = (void *)&g_141a8c7b8;
                        shadow_1 = (uint64_t)&v31->f0xb0_64;
                        if (v32 == NULL || *(uint16_u *)v32 == 0) {
                            v33 = 0;
                        } else {
                            v33 = (uint32_t)(wcslen(v32) /* likely */ + 1);
                        }
                        v31->f0xb0_64 = 0;
                        v31->f0xb8_32 = v33;
                        v31->f0xbc_32 = v33;
                        if (v33 < 1) {
                            v34 = 0;
                        } else {
                            v34 = sub_140324c10(0, (uint32_t)(v33 << 1), 8) /* likely */;
                            v31->f0xb0_64 = v34;
                        }
                        v35 = v31->f0xb8_32;
                        if (v35 != 0) {
                            memcpy(v34, v32, (int64_t)v35 << 1) /* likely */;
                        }
                        v31->f0xc0_32 = 0;
                    }
                }
                a1->f0x698_64 = (uint64_t)v31;
                v16->vt->vf0_deleting_dtor(v16, 1) /* likely */;
            } else {
                a1->f0x698_64 = (uint64_t)v16;
            }
        } else {
            v36 = (struct class_141b56160 *)sub_14038f5c0(304) /* likely */;
            shadow_0 = (uint64_t)v36;
            if (v36 == NULL) {
                v37 = NULL;
            } else if (a1->f0x1d8_32 == 0) {
                v37 = (struct class_141a8c7b8 *)class_141b56160__ctor(v36, &g_141a682c0);
            } else {
                v37 = (struct class_141a8c7b8 *)class_141b56160__ctor(v36, a1->f0x1d0_64);
            }
            a1->f0x698_64 = (uint64_t)v37;
            if (v37->f0x3c_32 != 0) {
                v37->vt->vf0_deleting_dtor(v37, 1) /* likely */;
                v38 = *(ptr_u *)&g_1423b8e88;
                v39 = (struct s_14037f2a0_34 *)VCALL(v38, 18)(v38, &local_48) /* likely */;
                if (v39->f0x8_32 == 0) {
                    v40 = (uint64_t)&g_141a682c0;
                } else {
                    v40 = v39->f0x0_64;
                }
                if (a1->f0x1d8_32 == 0) {
                    v41 = (uint64_t)&g_141a682c0;
                } else {
                    v41 = a1->f0x1d0_64;
                }
                v42 = *(ptr_u *)&g_1423b8e88;
                (void)(*(uint32_u *)(VCALL(v42, 18)(v42, &local_58) /* likely */ + 8) == 0);
                sub_140398300(&local_68, sub_1403117d0(*(uint64_u *)sub_140395de0(&local_78, u"OpenFailed", u"Core", 0)), v41, v40) /* likely */;
                sub_1403a5030(*(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_60 = 0;
                v43 = local_68;
                if (v43 != 0) {
                    sub_140324820(v43) /* likely */;
                    local_68 = 0;
                }
                *(uint64_u *)local_70 = 0;
                v44 = local_78;
                if (v44 != 0) {
                    sub_140324820(v44) /* likely */;
                    local_78 = 0;
                }
                local_50 = 0;
                v45 = local_58;
                if (v45 != 0) {
                    sub_140324820(v45) /* likely */;
                    local_58 = 0;
                }
                local_40 = 0;
                v46 = local_48;
                if (v46 != 0) {
                    sub_140324820(v46) /* likely */;
                }
            }
        }
        if (*(int32_u *)&g_1424f1f88 >= 1) {
            v47 = 0;
            do {
                v48 = (struct s_14037f2a0_40 *)sub_1403ab920(v47);
                v49 = (struct s_14037f2a0_41 *)a1->f0x60_64;
                if (v48->f0x60_64 != (uint64_t)v49) goto continue_b135;
                if (v49 != NULL) {
                    if (v49->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v49 + 72, &local_78);
                        v50 = *(uint32_u *)local_70;
                    } else {
                        local_78 = 0;
                        *(uint32_u *)local_70 = 16;
                        *(uint32_u *)&local_70[4] = 16;
                        v51 = sub_140324c10(0, 32, 8) /* likely */;
                        local_78 = v51;
                        v52 = *(uint32_u *)local_70;
                        if (v52 == 0) {
                            v50 = v52;
                        } else {
                            memcpy(v51, u"<uninitialized>", (int64_t)v52 << 1) /* likely */;
                            v50 = *(uint32_u *)local_70;
                        }
                    }
                } else {
                    local_78 = 0;
                    *(uint32_u *)local_70 = 5;
                    *(uint32_u *)&local_70[4] = 5;
                    v53 = sub_140324c10(v49, 10, 8) /* likely */;
                    local_78 = v53;
                    v54 = *(uint32_u *)local_70;
                    if (v54 == 0) {
                        v50 = v54;
                    } else {
                        memcpy(v53, u"None", (int64_t)v54 << 1) /* likely */;
                        v50 = *(uint32_u *)local_70;
                    }
                }
                v55 = v50 != 0 ? local_78 : (uint64_t)&g_141a682c0;
                v56 = (struct s_14037f2a0_41 *)a1->f0x60_64;
                if (v56 != NULL) {
                    if (v56->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v56 + 72, &local_68);
                    } else {
                        local_68 = 0;
                        *(uint32_u *)local_60 = 16;
                        *(uint32_u *)&local_60[4] = 16;
                        v57 = sub_140324c10(0, 32, 8) /* likely */;
                        local_68 = v57;
                        v58 = *(uint32_u *)local_60;
                        if (v58 != 0) {
                            memcpy(v57, u"<uninitialized>", (int64_t)v58 << 1) /* likely */;
                        }
                    }
                } else {
                    local_68 = 0;
                    *(uint32_u *)local_60 = 5;
                    *(uint32_u *)&local_60[4] = 5;
                    v59 = sub_140324c10(v56, 10, 8) /* likely */;
                    local_68 = v59;
                    v60 = *(uint32_u *)local_60;
                    if (v60 != 0) {
                        memcpy(v59, u"None", (int64_t)v60 << 1) /* likely */;
                    }
                }
                v61 = *(uint64_u *)sub_140395de0(&local_58, u"LinkerExists", u"Core", 0);
                if (v61 == 0) {
                    v61 = (uint64_t)&g_141b62c84;
                } else {
                    v62 = (struct s_14037f2a0_43 *)wcschr(v61, 96) /* likely */;
                    if (v62 != NULL) {
                        if ((uint64_t)v62 > v61 && *(uint16_u *)((void *)v62 - 2) == 92) {
                            if (v62->f0x2_16 != 0) {
                                v62 = (struct s_14037f2a0_43 *)wcschr((void *)v62 + 2, 96) /* likely */;
                                if (v62 == NULL) goto L_b129;
                            }
                        }
                        v62->f0x0_16 = 37;
                        v63 = (void *)wcschr(v62, 126) /* likely */;
                        if (v63 != NULL) {
                            *(uint16_u *)v63 = 115;
                        }
                    }
                }
            L_b129:
                sub_1403a5030(v61, v55) /* likely */;
                local_50 = 0;
                v64 = local_58;
                if (v64 != 0) {
                    sub_140324820(v64) /* likely */;
                    local_58 = 0;
                }
                *(uint64_u *)local_60 = 0;
                v65 = local_68;
                if (v65 != 0) {
                    sub_140324820(v65) /* likely */;
                    local_68 = 0;
                }
                *(uint64_u *)local_70 = 0;
                v66 = local_78;
                if (v66 != 0) {
                    sub_140324820(v66) /* likely */;
                    local_78 = 0;
                }
            continue_b135:
                v67 = v47 + 1;
                v47 = v67;
            } while ((int32_t)v47 < *(int32_u *)&g_1424f1f88);
        }
        a1->f0x1f8_32 = *(uint32_u *)&g_1422b5170;
        a1->f0x200_32 = *(uint32_u *)&g_1422b5178;
        a1->f0x208_32 = 1;
        a1->f0x21c_32 = 1;
        a1->f0x220_32 = *(uint32_u *)&g_1423b8e00;
        a1->f0x224_32 = 1;
        a1->f0x228_32 = 1;
        if ((a1->f0x280_32 & 0x2001) == 0) {
            v68 = *(ptr_u *)&g_1423b8e70;
            VCALL(v68, 9)(v68, 1, 6) /* likely */;
        }
    }
    if (a1->f0x6b4_32 == 0) {
        v69 = (struct class_141a8c7b8 *)a1->f0x698_64;
        v70 = (uint32_t)v69->vt->vf12(v69) /* likely */ & 0x7fffffff;
        v71 = (struct class_141a8c7b8 *)a1->f0x698_64;
        if ((uint32_t)v71->vt->vf17(v71, 0, v70 > 0x7fff ? 0x8000 : v70) /* likely */ == 0) {
            return 0;
        }
    }
    a1->f0x6ec_32 = a1->f0x6ec_32 + 1;
    if (a1->f0x6e8_32 != 0) {
        return 0;
    }
    if (a1->f0x6f0_32 != 0) {
        QueryPerformanceCounter(&shadow_0) /* likely */;
        v72 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x6f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x6f4_32));
        a1->f0x6e8_32 = v72;
        if (v72) {
            return 0;
        }
    }
    return 1;
}

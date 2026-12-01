/* sub_140f60710 @ 0x140f60710
 * 1398 bytes, 69 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f98d0
 * calls:
 *   0x140f60741 (indirect)
 *   0x140f607b5 sub_140f53200
 *   0x140f607ce sub_1403c3700
 *   0x140f607e7 sub_1403ada40
 *   0x140f60814 sub_1403b9410
 *   0x140f6081f sub_140ee2c00
 *   0x140f60844 sub_140324c10
 *   0x140f60860 memcpy (import)
 *   0x140f60874 sub_140393430
 *   0x140f60884 sub_1402d3fe0
 *   0x140f6089b sub_140324820
 *   0x140f608b5 sub_140324820
 *   0x140f608c3 sub_14038f5c0
 *   0x140f608fd sub_140324c10
 *   0x140f60919 memcpy (import)
 *   0x140f60934 class_141ededc0::class_141ededc0
 *   0x140f60962 sub_140324820
 *   0x140f60975 (indirect)
 *   0x140f60998 sub_1402d7bd0
 *   0x140f609c0 sub_140324c10
 *   0x140f609fe (indirect)
 *   0x140f60a20 sub_1402ea820
 *   0x140f60a67 (indirect)
 *   0x140f60a7f sub_140324820
 *   0x140f60abe (indirect)
 *   0x140f60b2e sub_1402d7bd0
 *   0x140f60b4f sub_140324c10
 *   0x140f60b98 sub_1402ea820
 *   0x140f60bba (indirect)
 *   0x140f60bf1 qsort (import)
 *   0x140f60c03 sub_140f7bfc0
 *   0x140f60c36 sub_140324c10
 *   0x140f60c51 sub_140324820
 * structure: 39 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ededc0 g_141ededc0 stored
 *   0x141ef0270 g_141ef0270 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142516820 g_142516820 read 8
 * interface:
 *   signature: i32@rax sub_140f60710(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f60710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64; /* struct s_140f60710_32 * */
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60710_0) == 200, "");

struct s_140f60710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_140f60710_33 * */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60710_32) == 64, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

struct s_140f60710_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60710_33) == 28, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140ee2c00_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct class_141ef0270; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64 */

struct s_140f60710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60710_34) == 24, "");

struct s_140f60710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60710_35) == 48, "");

// 0x140f60710 sub_140f60710 (1398 bytes)
// likely: the result (heuristic)
int32_t sub_140f60710(struct s_140f60710_0 *a1)
{
    struct s_140f60710_32 *v1, *v2, *v27;
    struct s_1402ea820_0 *v3;
    struct s_140f60710_33 *v4;
    uint64_t v5, v14, v15, v16, v20, v21, v25, v26, v28, v29, v32, v33, v43, v50;
    uint32_t v6, v31, v36, v39, v42;
    bool v7;
    void *v8, *v35, *v40, *v46, *v48;
    struct s_1403b9410_0 *v9;
    struct s_1403b9410_1 *v10;
    struct s_140ee2c00_0 *v11;
    int32_t v12, v13, v18, v19, v22, v23, v24, v30, v34, v37, v38, v41, v44, v45, v49;
    struct class_141ef0270 *v17;
    struct s_1402ea820_0 *v47;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140f60710_32 *)a1->f0xb0_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 9)(v1) /* likely */ != 0) {
            v2 = (struct s_140f60710_32 *)a1->f0xb0_64;
            v3 = (struct s_1402ea820_0 *)v2->f0x38_64;
            shadow_1 = (uint64_t)v3;
            if (v3 == NULL) {
                v4 = (struct s_140f60710_33 *)v2->f0x28_64;
                v5 = ((int64_t)(int32_t)v2->f0x30_32 << 5) + (uint64_t)v4;
                if ((uint64_t)v4 != v5) {
                    do {
                        v6 = v4->f0x18_32;
                        v7 = v6 == 0;
                        if ((v7 ? 0 : v6 - 1) == 0) goto continue_b32;
                        if (v7) {
                            v8 = (void *)&g_141a682c0;
                        } else {
                            v8 = (void *)v4->f0x10_64;
                        }
                        v9 = (struct s_1403b9410_0 *)sub_1403c3700(sub_140f53200(), 0, v8, 0, 0, 0);
                        if (v9 == NULL) goto continue_b32;
                        *(uint64_u *)shadow_0 = 0;
                        v10 = (struct s_1403b9410_1 *)sub_1403ada40();
                        v11 = (struct s_140ee2c00_0 *)sub_1403b9410(v9, v10, *(uint64_u *)shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                        sub_140ee2c00(v11);
                        v12 = v4->f0x8_32;
                        local_78 = 0;
                        *(uint32_u *)local_70 = v12;
                        *(uint32_u *)&local_70[4] = v12;
                        if (v12 < 1) {
                            v13 = v12;
                            v14 = 0;
                        } else {
                            v14 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
                            local_78 = v14;
                            v13 = *(uint32_u *)local_70;
                        }
                        if (v13 != 0) {
                            memcpy(v14, v4->f0x0_64, (int64_t)v13 << 1) /* likely */;
                        }
                        sub_1402d3fe0((void *)v11 + 232, sub_140393430(&local_78, &local_58, 1));
                        local_50 = 0;
                        v15 = local_58;
                        if (v15 != 0) {
                            sub_140324820(v15) /* likely */;
                            local_58 = 0;
                        }
                        *(uint64_u *)local_70 = 0;
                        v16 = local_78;
                        if (v16 != 0) {
                            sub_140324820(v16) /* likely */;
                            local_78 = 0;
                        }
                        v17 = (struct class_141ef0270 *)sub_14038f5c0(88) /* likely */;
                        shadow_2 = (uint64_t)v17;
                        if (v17 != NULL) {
                            shadow_3 = (uint64_t)&local_88;
                            v18 = v4->f0x8_32;
                            local_88 = 0;
                            *(uint32_u *)local_80 = v18;
                            *(uint32_u *)&local_80[4] = v18;
                            if (v18 < 1) {
                                v19 = v18;
                                v20 = 0;
                            } else {
                                v20 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                                local_88 = v20;
                                v19 = *(uint32_u *)local_80;
                            }
                            if (v19 != 0) {
                                memcpy(v20, v4->f0x0_64, (int64_t)v19 << 1) /* likely */;
                            }
                            shadow_3 = (uint64_t)&local_88;
                            v17->vt = (void *)&g_141ef0270;
                            class_141ededc0__ctor((struct class_141ededc0 *)&v17->f0x8_64, v11, &local_88);
                            v17->f0x8_64 = (uint64_t)&g_141ededc0;
                            v17->f0x38_32 = 0;
                            v17->f0x50_64 = 0;
                            v17->f0x40_64 = 0;
                            v17->f0x48_64 = 0;
                            *(uint64_u *)local_80 = 0;
                            v21 = local_88;
                            if (v21 != 0) {
                                sub_140324820(v21) /* likely */;
                                local_88 = 0;
                            }
                        }
                        v17->vt->vf5(v17) /* likely */;
                        v22 = a1->f0xc0_32;
                        v23 = v22 + 1;
                        a1->f0xc0_32 = v23;
                        v24 = a1->f0xc4_32;
                        if (v23 > v24) {
                            v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 8);
                            a1->f0xc4_32 = v25;
                            v26 = a1->f0xb8_64;
                            if (v26 != 0 || (int32_t)v25 >= 1) {
                                a1->f0xb8_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                            }
                        }
                        *(ptr_u *)(a1->f0xb8_64 + ((int64_t)v22 << 3)) = v17;
                    continue_b32:
                        v4 = (void *)v4 + 32;
                    } while ((uint64_t)v4 != v5);
                    v3 = (struct s_1402ea820_0 *)shadow_1;
                }
            }
            v27 = (struct s_140f60710_32 *)a1->f0xb0_64;
            if (v27 != NULL) {
                VCALL(v27, 0)(v27, 1) /* likely */;
            }
            a1->f0xb0_64 = 0;
            if (a1->f0xc0_32 == 0) {
                if (v3 == NULL) {
                    v28 = 0;
                } else {
                    v28 = sub_1402ea820(v3, 0, 0xffffffff);
                }
                local_58 = 0;
                local_50 = 0;
                *(uint64_u *)local_70 = 0;
                local_68 = 0;
                local_78 = (uint64_t)a1;
                local_60 = v28;
                VCALL(a1, 69)(a1, *(uint64_u *)&g_142516820, (void *)a1 + 432, &local_78, 0) /* likely */;
                local_68 = 0;
                v29 = *(uint64_u *)local_70;
                if (v29 != 0) {
                    sub_140324820(v29) /* likely */;
                }
            }
        }
    }
    v30 = a1->f0xc0_32;
    if (v30 == 0) {
        if (a1->f0xb0_64 != 0 || a1->f0xc0_32 != 0) {
            v31 = 1;
        } else {
            v31 = 0;
        }
        return v31;
    }
    if (v30 < 1) {
        if (a1->f0xb0_64 != 0 || a1->f0xc0_32 != 0) {
            v31 = 1;
        } else {
            v31 = 0;
        }
        return v31;
    }
    v32 = 0;
    v33 = 0;
    v34 = 0;
    do {
        v35 = *(ptr_u *)(v32 + a1->f0xb8_64);
        v36 = (uint32_t)VCALL(v35, 9)(v35) /* likely */ == 0 ? (uint32_t)v33 : (uint32_t)(v33 + 1);
        v37 = v34 + 1;
        v38 = a1->f0xc0_32;
        v32 = v32 + 8;
        v33 = v36;
        v34 = v37;
    } while (v34 < v38);
    shadow_1 = (uint64_t)&a1->f0xc0_32;
    if (v36 != (uint32_t)v38) {
        if (a1->f0xb0_64 != 0 || a1->f0xc0_32 != 0) {
            v31 = 1;
        } else {
            v31 = 0;
        }
        return v31;
    }
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)shadow_0 = 0;
    if (v38 < 1) {
        v39 = 0;
        v40 = NULL;
    } else {
        v41 = 0;
        v42 = 0;
        v40 = NULL;
        v43 = 0;
        do {
            v44 = v41 + 1;
            *(uint32_u *)local_70 = v44;
            if (v44 > (int32_t)v42) {
                v45 = (uint32_t)sub_1402d7bd0((uint32_t)v44, v42, 16);
                *(uint32_u *)&local_70[4] = v45;
                if (v40 != NULL || v45 >= 1) {
                    v40 = (void *)sub_140324c10(v40, (uint32_t)(v45 << 4), 8) /* likely */;
                    local_78 = (uint64_t)v40;
                    v42 = v45;
                } else {
                    v42 = v45;
                }
            }
            v46 = v40 + ((int64_t)v41 << 4);
            *(uint128_u *)v46 = 0;
            *(uint64_u *)v46 = *(uint64_u *)(*(uint64_u *)(v43 + a1->f0xb8_64) + 16);
            v47 = *(ptr_u *)(*(uint64_u *)(v43 + a1->f0xb8_64) + 40);
            if (v47 != NULL) {
                *(uint64_u *)(v46 + 8) = sub_1402ea820(v47, 0, 0xffffffff);
            }
            v48 = *(ptr_u *)(v43 + a1->f0xb8_64);
            if (v48 != NULL) {
                VCALL(v48, 0)(v48, 1) /* likely */;
            }
            v49 = *(uint32_u *)shadow_0 + 1;
            *(uint32_u *)shadow_0 = v49;
            v41 = v44;
            v43 = v43 + 8;
        } while (v49 < *(int32_u *)shadow_1);
        v39 = v44;
    }
    qsort(v40, v39, 16, sub_140f3b2d0) /* likely */;
    sub_140f7bfc0(a1, a1, &local_78, 0);
    a1->f0xc0_32 = 0;
    if (a1->f0xc4_32 != 0) {
        a1->f0xc4_32 = 0;
        v50 = a1->f0xb8_64;
        if (v50 != 0) {
            a1->f0xb8_64 = sub_140324c10(v50, 0, 8) /* likely */;
        }
    }
    if (v40 != NULL) {
        sub_140324820(v40) /* likely */;
    }
    if (a1->f0xb0_64 != 0 || a1->f0xc0_32 != 0) {
        v31 = 1;
    } else {
        v31 = 0;
    }
    return v31;
}

/* sub_1405caaf0 @ 0x1405caaf0
 * 2028 bytes, 130 blocks, 507 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cab7c (indirect)
 *   0x1405cabc5 sub_1402d7bd0
 *   0x1405cac00 memcpy (import)
 *   0x1405cac1a sub_140324c10
 *   0x1405cac3b sub_140324c10
 *   0x1405cac53 memcpy (import)
 *   0x1405cac6d sub_140396550
 *   0x1405cac8e sub_140396550
 *   0x1405cad14 memmove (import)
 *   0x1405cad36 sub_1402d7bd0
 *   0x1405cad7d memcpy (import)
 *   0x1405cad97 sub_140324c10
 *   0x1405cadbf sub_140324c10
 *   0x1405cadd7 memcpy (import)
 *   0x1405cadf1 sub_140396550
 *   0x1405cae05 sub_140324c10
 *   0x1405cae2a sub_140396550
 *   0x1405cae66 (indirect)
 *   0x1405cae99 sub_1402d7bd0
 *   0x1405caeb0 sub_1405c77f0
 *   0x1405caf25 sub_14053a3a0
 *   0x1405caf31 sub_14053dba0
 *   0x1405cb004 (indirect)
 *   0x1405cb016 sub_1404b6050
 *   0x1405cb043 sub_1404ba270
 *   0x1405cb051 (indirect)
 *   0x1405cb071 sub_1402d7bd0
 *   0x1405cb08f sub_140324c10
 *   0x1405cb0cb sub_1408db2a0
 *   0x1405cb0d7 sub_1408ddd90
 *   0x1405cb171 sub_14053a3a0
 *   0x1405cb17d sub_14053dba0
 *   0x1405cb1ea sub_1402d7bd0
 *   0x1405cb20f sub_140324c10
 *   0x1405cb23c (indirect)
 *   0x1405cb266 sub_140324820
 *   0x1405cb2af sub_140324820
 *   0x1405cb2bc __security_check_cookie
 * structure: 70 ifs, 0 switches, 10 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424f66d8 g_1424f66d8 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: i64@rax sub_1405caaf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405caaf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404b6050_0; /* likely: accessed elsewhere (types.h) */

struct s_1405caaf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[248];
    uint64_t f0x1e0_64; /* pointer */
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caaf0_0) == 492, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1405caaf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[356];
    uint64_t f0x1e0_64; /* pointer */
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caaf0_32) == 492, "");

struct s_1405caaf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405caaf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caaf0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405caaf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405caaf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caaf0_34) == 136, "");

struct s_1405caaf0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_1405caaf0_37 * */
    uint8_t _pad_0x98[192];
    uint64_t f0x158_64; /* struct s_1404ba270_0 * */
    uint8_t _pad_0x160[44];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[48];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caaf0_35) == 452, "");

struct s_1405caaf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[48];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caaf0_36) == 452, "");

struct s_1405caaf0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caaf0_37) == 252, "");

struct s_1405caaf0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caaf0_38) == 252, "");

struct s_1404ba270_0; /* likely: accessed elsewhere (types.h) */

struct s_1405caaf0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405caaf0_40 * */
    uint8_t _pad_0x58[1008];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caaf0_39) == 1108, "");

struct s_1405caaf0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405caaf0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caaf0_40) == 136, "");

struct s_1405caaf0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405caaf0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caaf0_41) == 88, "");

struct s_1405caaf0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405caaf0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405caaf0_42) == 136, "");

// 0x1405caaf0 sub_1405caaf0 (2028 bytes)
// likely: the result (heuristic)
uint64_t sub_1405caaf0(struct s_1405caaf0_0 *a1, uint64_t a2, struct s_1404b6050_0 *a3)
{
    uint64_t v1, v2, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v27, v29, v30,
        v31, v32, v33, v40, v41, v43, v49, v50, v56, v61, v63, v66, v75;
    int32_t v3, v6, v8, v11, v23, v28, v34, v37, v39, v42, v51, v57, v62, v64, v65, v76;
    void *v4, *v35, *v46, *v47, *v54, *v59;
    bool v5, v36;
    uint32_t v7, v26, v38, v45, v52, v69, v70, v71, v72;
    struct s_1405caaf0_32 *v25;
    struct s_1405caaf0_33 *v44;
    struct s_1405caaf0_34 *v48;
    struct s_1405caaf0_39 *v53;
    struct s_1405caaf0_40 *v55;
    struct s_1405caaf0_41 *v58;
    struct s_1405caaf0_42 *v60;
    struct s_1405caaf0_35 *v67;
    struct s_1405caaf0_36 *v68;
    struct s_1405caaf0_37 *v73;
    struct s_1404ba270_0 *v74;
    uint8_t local_f8[48];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[40];
    uint64_t local_58;
    uint8_t local_50[8];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_f8;
    local_98 = (uint64_t)a3;
    local_90 = a2;
    local_b8 = (uint64_t)a1;
    if (a1->f0xe0_64 != 0 || a2 == 0) {
        return v1;
    }
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    if ((int32_t)a1->f0x1e8_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + a1->f0x1e0_64);
            v5 = v4 == NULL;
            if (v5) goto continue_b24;
            if (VCALL(v4, 182)(v4) /* likely */ != 0 || v5) goto continue_b24;
            v6 = *(uint32_u *)local_50;
            v7 = v6 + 1;
            *(uint32_u *)local_50 = v7;
            v8 = *(uint32_u *)&local_50[4];
            if ((int32_t)v7 <= v8) {
                v9 = local_58;
                *(ptr_u *)(((v9 != 0 ? 0 : (uint64_t)local_80) | v9) + ((int64_t)v6 << 3)) = v4;
            } else {
                if (v7 > 5) {
                    v10 = sub_1402d7bd0(v7, (uint32_t)v8, 8);
                    *(uint32_u *)&local_50[4] = v10;
                    v11 = v6 << 3;
                    if ((int32_t)v10 < 0) goto L_b21;
                } else {
                    *(uint32_u *)&local_50[4] = 5;
                    v11 = v6 << 3;
                    v10 = 5;
                }
                if (v11 >= 0) {
                    if ((uint32_t)v10 > 5) {
                        v12 = local_58;
                        v13 = (uint32_t)(v10 << 3);
                        if (v12 == 0) {
                            v14 = sub_140324c10(v12, v13, 8) /* likely */;
                            local_58 = v14;
                            if (v14 == 0) {
                                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                a1 = (struct s_1405caaf0_0 *)local_b8;
                                v15 = local_58;
                                *(ptr_u *)(((v15 != 0 ? 0 : (uint64_t)local_80) | v15) + ((int64_t)v6 << 3)) = v4;
                                goto continue_b24;
                            }
                            memcpy(v14, local_80, (int64_t)v11) /* likely */;
                            a1 = (struct s_1405caaf0_0 *)local_b8;
                            v16 = local_58;
                            *(ptr_u *)(((v16 != 0 ? 0 : (uint64_t)local_80) | v16) + ((int64_t)v6 << 3)) = v4;
                            goto continue_b24;
                        }
                        v17 = 8;
                    } else {
                        v18 = local_58;
                        if (v18 == 0) {
                            a1 = (struct s_1405caaf0_0 *)local_b8;
                            v19 = local_58;
                            *(ptr_u *)(((v19 != 0 ? 0 : (uint64_t)local_80) | v19) + ((int64_t)v6 << 3)) = v4;
                            goto continue_b24;
                        }
                        memcpy(local_80, v18, (int64_t)v11) /* likely */;
                        v12 = local_58;
                        if (v12 == 0) {
                            a1 = (struct s_1405caaf0_0 *)local_b8;
                            v20 = local_58;
                            *(ptr_u *)(((v20 != 0 ? 0 : (uint64_t)local_80) | v20) + ((int64_t)v6 << 3)) = v4;
                            goto continue_b24;
                        }
                        v13 = 0;
                        v17 = 8;
                    }
                    local_58 = sub_140324c10(v12, v13, v17) /* likely */;
                    a1 = (struct s_1405caaf0_0 *)local_b8;
                    v21 = local_58;
                    *(ptr_u *)(((v21 != 0 ? 0 : (uint64_t)local_80) | v21) + ((int64_t)v6 << 3)) = v4;
                    goto continue_b24;
                }
            L_b21:
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v10, v11) /* likely */;
                a1 = (struct s_1405caaf0_0 *)local_b8;
                v22 = local_58;
                *(ptr_u *)(((v22 != 0 ? 0 : (uint64_t)local_80) | v22) + ((int64_t)v6 << 3)) = v4;
            }
        continue_b24:
            v23 = v3 + 1;
            v2 = v2 + 8;
            v3 = v23;
        } while (v3 < (int32_t)a1->f0x1e8_32);
        if (*(int32_u *)local_50 >= 1) {
            do {
                v24 = local_58;
                v25 = *(ptr_u *)(((v24 != 0 ? 0 : (uint64_t)local_80) | v24) + ((int64_t)*(int32_u *)local_50 << 3) - 8);
                local_88 = (uint64_t)v25;
                v26 = *(uint32_u *)local_50 - 1;
                *(uint32_u *)local_50 = v26;
                if (v26 > 5) {
                    v27 = sub_1402d7bd0(v26, *(uint32_u *)&local_50[4], 8);
                } else {
                    v27 = 5;
                }
                if ((uint32_t)v27 != *(uint32_u *)&local_50[4]) {
                    *(uint32_u *)&local_50[4] = v27;
                    v28 = *(uint32_u *)local_50 << 3;
                    if ((int32_t)v27 < 0 || v28 < 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v27, v28) /* likely */;
                    } else if ((uint32_t)v27 > 5) {
                        v29 = local_58;
                        if (v29 != 0) {
                            local_58 = sub_140324c10(v29, (uint32_t)(v27 << 3), 8) /* likely */;
                        } else if ((int32_t)v27 < 1) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                        } else {
                            v30 = sub_140324c10(v29, (uint32_t)(v27 << 3), 8) /* likely */;
                            local_58 = v30;
                            if (v30 == 0) {
                                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                            } else {
                                memcpy(v30, local_80, (int64_t)v28) /* likely */;
                            }
                        }
                    } else {
                        v31 = local_58;
                        if (v31 != 0) {
                            memcpy(local_80, v31, (int64_t)v28) /* likely */;
                            v32 = local_58;
                            if (v32 != 0) {
                                local_58 = sub_140324c10(v32, 0, 8) /* likely */;
                            }
                        }
                    }
                }
                if ((int32_t)v25->f0x1e8_32 >= 1) {
                    v33 = 0;
                    v34 = 0;
                    do {
                        v35 = *(ptr_u *)(v33 + v25->f0x1e0_64);
                        v36 = v35 == NULL;
                        if (v36) goto continue_b55;
                        if (VCALL(v35, 182)(v35) /* likely */ != 0 || v36) goto continue_b55;
                        v37 = *(uint32_u *)local_50;
                        v38 = v37 + 1;
                        *(uint32_u *)local_50 = v38;
                        v39 = *(uint32_u *)&local_50[4];
                        if ((int32_t)v38 > v39) {
                            if (v38 > 5) {
                                v40 = sub_1402d7bd0(v38, (uint32_t)v39, 8);
                            } else {
                                v40 = 5;
                            }
                            *(uint32_u *)&local_50[4] = v40;
                            sub_1405c77f0(local_80, (uint32_t)v37, (uint32_t)v40, 8);
                        }
                        v41 = local_58;
                        *(ptr_u *)(((v41 != 0 ? 0 : (uint64_t)local_80) | v41) + ((int64_t)v37 << 3)) = v35;
                    continue_b55:
                        v42 = v34 + 1;
                        v33 = v33 + 8;
                        v34 = v42;
                    } while (v34 < (int32_t)v25->f0x1e8_32);
                }
                local_ac = 0;
                if ((int32_t)v25->f0x78_32 < 1) continue;
                local_a0 = 0;
                v43 = 0;
                do {
                    local_c8 = 0;
                    *(uint64_u *)local_c0 = 0;
                    v44 = *(ptr_u *)(v43 + v25->f0x70_64);
                    if (v44 == NULL) {
                        v45 = 0;
                        v46 = NULL;
                    } else {
                        if (*(uint64_u *)&g_1424f66d8 == 0) {
                            *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
                            sub_14053dba0();
                        }
                        v47 = *(ptr_u *)&g_1424f66d8;
                        if (v47 != NULL) {
                            v48 = (struct s_1405caaf0_34 *)v44->f0x50_64;
                            while (v48 != NULL) {
                                if (v48 == v47) goto L_1405cb05c;
                                v48 = (struct s_1405caaf0_34 *)v48->f0x80_64;
                            }
                            v45 = 0;
                            v46 = (void *)local_c8;
                            goto L_b68;
                        }
                    L_1405cb05c:
                        *(uint32_u *)local_c0 = 1;
                        v49 = sub_1402d7bd0(1, 0, 8);
                        *(uint32_u *)&local_c0[4] = v49;
                        if ((int32_t)v49 < 1) {
                            v46 = (void *)local_c8;
                        } else {
                            v46 = (void *)sub_140324c10(0, (uint32_t)(v49 << 3), 8) /* likely */;
                            local_c8 = (uint64_t)v46;
                        }
                        *(ptr_u *)v46 = v44;
                        local_b0 = 0;
                        local_a8 = 0;
                        v50 = 0;
                        v51 = 0;
                        v45 = 1;
                        v52 = v49;
                        do {
                            v53 = *(ptr_u *)(v46 + v50);
                            if (v53 == NULL) goto continue_b98;
                            if (*(uint64_u *)&g_1424ff820 == 0) {
                                *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                                sub_1408ddd90();
                                v51 = local_b0;
                                v50 = local_a8;
                            }
                            v54 = *(ptr_u *)&g_1424ff820;
                            if (v54 != NULL) {
                                v55 = (struct s_1405caaf0_40 *)v53->f0x50_64;
                                if (v55 == NULL) {
                                    v46 = (void *)local_c8;
                                    goto continue_b98;
                                }
                                while (v55 != v54) {
                                    v55 = (struct s_1405caaf0_40 *)v55->f0x80_64;
                                    if (v55 == NULL) {
                                        v46 = (void *)local_c8;
                                        goto continue_b98;
                                    }
                                }
                            }
                            if ((int32_t)v53->f0x450_32 < 1) {
                                v46 = (void *)local_c8;
                            } else {
                                v56 = 0;
                                v57 = 0;
                                do {
                                    v58 = *(ptr_u *)(v56 + v53->f0x448_64);
                                    if (v58 == NULL) {
                                        v46 = (void *)local_c8;
                                    } else {
                                        if (*(uint64_u *)&g_1424f66d8 == 0) {
                                            *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
                                            sub_14053dba0();
                                        }
                                        v59 = *(ptr_u *)&g_1424f66d8;
                                        if (v59 != NULL) {
                                            v60 = (struct s_1405caaf0_42 *)v58->f0x50_64;
                                            if (v60 == NULL) {
                                                v46 = (void *)local_c8;
                                                goto continue_b110;
                                            }
                                            while (v60 != v59) {
                                                v60 = (struct s_1405caaf0_42 *)v60->f0x80_64;
                                                if (v60 == NULL) {
                                                    v46 = (void *)local_c8;
                                                    goto continue_b110;
                                                }
                                            }
                                        }
                                        v61 = (int32_t)v45;
                                        v62 = v45 + 1;
                                        *(uint32_u *)local_c0 = v62;
                                        if (v62 <= (int32_t)v52) {
                                            v46 = (void *)local_c8;
                                            *(ptr_u *)(v46 + (v61 << 3)) = v58;
                                            v45 = v62;
                                        } else {
                                            v63 = sub_1402d7bd0((uint32_t)v62, v52, 8);
                                            v52 = v63;
                                            *(uint32_u *)&local_c0[4] = v63;
                                            v46 = (void *)local_c8;
                                            if (v46 != NULL || (int32_t)v63 >= 1) {
                                                v46 = (void *)sub_140324c10(v46, (uint32_t)(v63 << 3), 8) /* likely */;
                                                local_c8 = (uint64_t)v46;
                                                *(ptr_u *)(v46 + (v61 << 3)) = v58;
                                                v45 = v62;
                                            } else {
                                                *(ptr_u *)(v46 + (v61 << 3)) = v58;
                                                v45 = v62;
                                            }
                                        }
                                    }
                                continue_b110:
                                    v64 = v57 + 1;
                                    v56 = v56 + 56;
                                    v57 = v64;
                                } while (v57 < (int32_t)v53->f0x450_32);
                                v51 = local_b0;
                                v50 = local_a8;
                            }
                        continue_b98:
                            v65 = v51 + 1;
                            local_b0 = v65;
                            v50 = v50 + 8;
                            local_a8 = v50;
                            v51 = v65;
                        } while (v51 < (int32_t)v45);
                        a3 = (struct s_1404b6050_0 *)local_98;
                    }
                L_b68:
                    if ((int32_t)v45 >= 1) {
                        v66 = v45;
                        do {
                            v67 = *(ptr_u *)v46;
                            if (v67 == NULL) goto continue_b120;
                            v68 = (struct s_1405caaf0_36 *)local_90;
                            if (v67->f0x1c0_32 != v68->f0x1c0_32) goto continue_b120;
                            v69 = v68->f0x18c_32;
                            v70 = v67->f0x18c_32;
                            v71 = v70 ^ v69;
                            if ((v71 >> 23) & 1) goto continue_b120;
                            if ((v69 & 0x280000) != 0x280000) {
                                v72 = 0;
                            } else {
                                v73 = (struct s_1405caaf0_37 *)v67->f0x90_64;
                                if ((v73 == NULL || ((uint8_t)(*(uint32_u *)(local_b8 + 248) ^ v73->f0xf8_32) & 2) == 0) && ((uint8_t)v71 & 8) == 0) {
                                    VCALL(v67, 157)(v67, v68, v70) /* likely */;
                                    v72 = 1;
                                } else {
                                    v72 = 0;
                                }
                            }
                            if (a3 != NULL) {
                                if ((uint32_t)sub_1404b6050(a3) != 0 && (int32_t)v67->f0x18c_32 >= 0) {
                                    v74 = (struct s_1404ba270_0 *)v67->f0x158_64;
                                    if (v74 != NULL && (void *)v74 != a3) {
                                        sub_1404ba270(v74, 0);
                                    }
                                    VCALL(v67, 158)(v67, a3) /* likely */;
                                    VCALL(v67, 160)(v67, v68->f0x1c0_32) /* likely */;
                                    goto continue_b120;
                                }
                            }
                            if (v72 != 0) {
                                VCALL(v67, 160)(v67, v68->f0x1c0_32) /* likely */;
                            }
                        continue_b120:
                            v46 = v46 + 8;
                            v66 = v66 - 1;
                        } while (v66 != 0);
                    }
                    *(uint64_u *)local_c0 = 0;
                    v75 = local_c8;
                    if (v75 != 0) {
                        sub_140324820(v75) /* likely */;
                        local_c8 = 0;
                    }
                    v76 = local_ac + 1;
                    local_ac = v76;
                    v43 = local_a0 + 8;
                    local_a0 = v43;
                    v25 = (struct s_1405caaf0_32 *)local_88;
                } while (v76 < (int32_t)v25->f0x78_32);
            } while (*(int32_u *)local_50 > 0);
        }
    }
    *(uint64_u *)local_50 = 0;
    v1 = local_58;
    if (v1 != 0) {
        v1 = sub_140324820(v1) /* likely */;
    }
    return v1;
}

/* sub_140b2db40 @ 0x140b2db40
 * 1809 bytes, 115 blocks, 447 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2db6a sub_1403b2430
 *   0x140b2db7c sub_14039caf0
 *   0x140b2db8e sub_140397a90
 *   0x140b2dbae (indirect)
 *   0x140b2dbe6 sub_140656a70
 *   0x140b2dbf2 sub_14065aa50
 *   0x140b2dc3d sub_140656c50
 *   0x140b2dc49 sub_14065abb0
 *   0x140b2dc91 sub_140656e30
 *   0x140b2dc9d sub_14065ad30
 *   0x140b2dce4 sub_1406570b0
 *   0x140b2dcf0 sub_14065aef0
 *   0x140b2dd30 (indirect)
 *   0x140b2dd42 (indirect)
 *   0x140b2dd55 (indirect)
 *   0x140b2dd67 (indirect)
 *   0x140b2dd7a (indirect)
 *   0x140b2dd8c (indirect)
 *   0x140b2dd9f (indirect)
 *   0x140b2ddb1 (indirect)
 *   0x140b2ddf6 sub_140324820
 *   0x140b2de1a sub_140324820
 *   0x140b2de7b (indirect)
 *   0x140b2deb5 GetOutermost
 *   0x140b2dede sub_140324c10
 *   0x140b2df03 memcpy (import)
 *   0x140b2df2f sub_140324c10
 *   0x140b2df50 memcpy (import)
 *   0x140b2df5f sub_1403c4d50
 *   0x140b2df7c _wcsicmp (import)
 *   0x140b2df95 sub_140324820
 *   0x140b2dfb0 sub_1403ad960
 *   0x140b2dfd2 sub_1403ab3f0
 *   0x140b2e00e sub_140324c10
 *   0x140b2e02f memcpy (import)
 *   0x140b2e03d sub_1403ab3f0
 *   0x140b2e069 sub_1403963c0
 *   0x140b2e080 sub_140324820
 *   0x140b2e09a sub_140324820
 *   0x140b2e0b4 sub_140324820
 *   0x140b2e0d1 sub_1403378d0
 *   0x140b2e0e2 (indirect)
 *   0x140b2e0f3 sub_1403ad960
 *   0x140b2e131 sub_140324c10
 *   0x140b2e152 memcpy (import)
 *   0x140b2e160 sub_1403ad960
 *   0x140b2e18e sub_140396550
 *   0x140b2e1a5 sub_140324820
 *   0x140b2e1bf sub_140324820
 *   0x140b2e206 sub_140324820
 *   0x140b2e22a sub_140324820
 * structure: 69 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d45598 u"FIXUPTANGENTS"
 *   0x141d455b8 u"Engine"
 *   0x141d455d0 u"Fixing up bad archetype on %s (%s) in particle module %s"
 *   0x141d45650 u"Found distribution with no archetype: %s (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb5d8 g_1424fb5d8 read|write 8
 *   0x1424fb5e8 g_1424fb5e8 read|write 8
 *   0x1424fb610 g_1424fb610 read|write 8
 *   0x1424fb630 g_1424fb630 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be18a0 slot 8, class_141be1bf8 slot 8, class_141be1f50 slot 8, class_141be22a8 slot 8, class_141d31118 slot 8, class_141d31470 slot 8, class_141d31b20 slot 8, class_141d31e78 slot 8, … (108 in all)
 * vtable slots:
 *   slot 8 of 0x141be18a0 vtable_141be18a0 [code]
 *   slot 8 of 0x141be1bf8 vtable_141be1bf8 [code]
 *   slot 8 of 0x141be1f50 vtable_141be1f50 [code]
 *   slot 8 of 0x141be22a8 vtable_141be22a8 [code]
 *   slot 8 of 0x141d31118 vtable_141d31118 [code]
 *   slot 8 of 0x141d31470 vtable_141d31470 [code]
 *   slot 8 of 0x141d31b20 vtable_141d31b20 [code]
 *   slot 8 of 0x141d31e78 vtable_141d31e78 [code]
 *   slot 8 of 0x141d321d8 vtable_141d321d8 [code]
 *   slot 8 of 0x141d32be8 vtable_141d32be8 [code]
 *   slot 8 of 0x141d33298 vtable_141d33298 [code]
 *   slot 8 of 0x141d335f0 vtable_141d335f0 [code]
 *   slot 8 of 0x141d33948 vtable_141d33948 [code]
 *   slot 8 of 0x141d33cc0 vtable_141d33cc0 [code]
 *   slot 8 of 0x141d34028 vtable_141d34028 [code]
 *   slot 8 of 0x141d34390 vtable_141d34390 [code]
 * interface:
 *   signature: i64@rax sub_140b2db40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2db40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* struct s_140b2db40_40 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_140b2db40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_0) == 72, "");

struct s_140b2db40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2db40_33 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_32) == 120, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b2db40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2db40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_33) == 136, "");

struct s_140b2db40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2db40_35 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_34) == 120, "");

struct s_140b2db40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2db40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_35) == 136, "");

struct s_140b2db40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2db40_37 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_36) == 120, "");

struct s_140b2db40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2db40_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_37) == 136, "");

struct s_140b2db40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2db40_39 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_38) == 120, "");

struct s_140b2db40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2db40_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_39) == 136, "");

struct s_140b2db40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_40) == 508, "");

struct s_140b2db40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1403ab3f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_41) == 96, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b2db40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_42) == 60, "");

struct s_140b2db40_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_43) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b2db40_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_44) == 88, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b2db40_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2db40_45) == 12, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140b2db40 sub_140b2db40 (1809 bytes)
// likely: the result (heuristic)
uint64_t sub_140b2db40(struct s_140b2db40_0 *a1)
{
    uint64_t v1, v3, v18, v19, v20, v21, v22, v26, v28, v31, v34, v36, v37, v40, v42, v44, v45, v47, v48,
        v51, v53, v54, v55, v57, v60, v61, v62, v63, v64;
    int32_t v2, v16, v17, v27, v35, v41, v43, v52, v58, v59;
    struct s_140b2db40_32 *v4;
    void *v5, *v8, *v11, *v14;
    struct s_140b2db40_33 *v6;
    struct s_140b2db40_34 *v7;
    struct s_140b2db40_35 *v9;
    struct s_140b2db40_36 *v10;
    struct s_140b2db40_37 *v12;
    struct s_140b2db40_38 *v13;
    struct s_140b2db40_39 *v15;
    struct s_140b2db40_40 *v23;
    uint32_t v24, v33, v39, v50;
    struct s_140b2db40_0 *v25;
    struct s_1403ab3f0_0 *v29;
    struct s_140b2db40_45 *v30;
    struct s_1403ad810_0 *v32;
    struct s_140b2db40_42 *v38;
    struct s_140b2db40_43 *v46;
    struct s_1403ab3f0_0 *v49;
    struct s_140b2db40_44 *v56;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    sub_1403b2430(a1);
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        if ((uint32_t)sub_140397a90(sub_14039caf0(), u"FIXUPTANGENTS", 0) != 0) {
            local_78 = 0;
            *(uint64_u *)local_70 = 0;
            VCALL(a1, 85)(a1, &local_78) /* likely */;
            if (*(int32_u *)local_70 >= 1) {
                v1 = 0;
                v2 = 0;
                do {
                    v3 = local_78 + v1 + 16;
                    v4 = *(ptr_u *)v3;
                    if (v4 == NULL) goto continue_b49;
                    if (*(uint64_u *)&g_1424fb5d8 == 0) {
                        *(uint64_u *)&g_1424fb5d8 = sub_140656a70(u"Engine");
                        sub_14065aa50();
                    }
                    v5 = *(ptr_u *)&g_1424fb5d8;
                    if (v5 != NULL) {
                        v6 = (struct s_140b2db40_33 *)v4->f0x50_64;
                        if (v6 == NULL) {
                            v4 = NULL;
                        } else {
                            while (v6 != v5) {
                                v6 = (struct s_140b2db40_33 *)v6->f0x80_64;
                                if (v6 == NULL) {
                                    v4 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                    v7 = *(ptr_u *)v3;
                    if (v7 != NULL) {
                        if (*(uint64_u *)&g_1424fb5e8 == 0) {
                            *(uint64_u *)&g_1424fb5e8 = sub_140656c50(u"Engine");
                            sub_14065abb0();
                        }
                        v8 = *(ptr_u *)&g_1424fb5e8;
                        if (v8 != NULL) {
                            v9 = (struct s_140b2db40_35 *)v7->f0x50_64;
                            if (v9 == NULL) {
                                v7 = NULL;
                            } else {
                                while (v9 != v8) {
                                    v9 = (struct s_140b2db40_35 *)v9->f0x80_64;
                                    if (v9 == NULL) {
                                        v7 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    v10 = *(ptr_u *)v3;
                    if (v10 != NULL) {
                        if (*(uint64_u *)&g_1424fb610 == 0) {
                            *(uint64_u *)&g_1424fb610 = sub_140656e30(u"Engine");
                            sub_14065ad30();
                        }
                        v11 = *(ptr_u *)&g_1424fb610;
                        if (v11 != NULL) {
                            v12 = (struct s_140b2db40_37 *)v10->f0x50_64;
                            if (v12 == NULL) {
                                v10 = NULL;
                            } else {
                                while (v12 != v11) {
                                    v12 = (struct s_140b2db40_37 *)v12->f0x80_64;
                                    if (v12 == NULL) {
                                        v10 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    v13 = *(ptr_u *)v3;
                    if (v13 != NULL) {
                        if (*(uint64_u *)&g_1424fb630 == 0) {
                            *(uint64_u *)&g_1424fb630 = sub_1406570b0(u"Engine");
                            sub_14065aef0();
                        }
                        v14 = *(ptr_u *)&g_1424fb630;
                        if (v14 != NULL) {
                            v15 = (struct s_140b2db40_39 *)v13->f0x50_64;
                            if (v15 == NULL) {
                                v13 = NULL;
                            } else {
                                while (v15 != v14) {
                                    v15 = (struct s_140b2db40_39 *)v15->f0x80_64;
                                    if (v15 == NULL) {
                                        v13 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if (v4 != NULL) {
                        if ((uint32_t)VCALL(&v4->f0x70_64, 19)((void *)v4 + 112) /* likely */ != 0) {
                            VCALL(&v4->f0x70_64, 20)((void *)v4 + 112) /* likely */;
                        }
                    }
                    if (v7 != NULL) {
                        if ((uint32_t)VCALL(&v7->f0x70_64, 19)((void *)v7 + 112) /* likely */ != 0) {
                            VCALL(&v7->f0x70_64, 20)((void *)v7 + 112) /* likely */;
                        }
                    }
                    if (v10 != NULL) {
                        if ((uint32_t)VCALL(&v10->f0x70_64, 19)((void *)v10 + 112) /* likely */ != 0) {
                            VCALL(&v10->f0x70_64, 20)((void *)v10 + 112) /* likely */;
                        }
                    }
                    if (v13 == NULL) goto continue_b49;
                    if ((uint32_t)VCALL(&v13->f0x70_64, 19)((void *)v13 + 112) /* likely */ != 0) {
                        VCALL(&v13->f0x70_64, 20)((void *)v13 + 112) /* likely */;
                    }
                continue_b49:
                    v16 = v2 + 1;
                    v1 = v1 + 24;
                    v2 = v16;
                } while (v2 < *(int32_u *)local_70);
            }
            v17 = *(uint32_u *)local_70;
            if (v17 >= 1) {
                v18 = 0;
                v19 = v17;
                do {
                    v20 = local_78 + v18;
                    *(uint64_u *)(v20 + 8) = 0;
                    v21 = *(uint64_u *)v20;
                    if (v21 != 0) {
                        sub_140324820(v21) /* likely */;
                        *(uint64_u *)v20 = 0;
                    }
                    v18 = v18 + 24;
                    v19 = v19 - 1;
                } while (v19 != 0);
            }
            *(uint64_u *)local_70 = 0;
            v22 = local_78;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
            }
        }
    }
    v23 = (struct s_140b2db40_40 *)a1->f0x28_64;
    if (v23 == NULL || (int32_t)v23->f0x1f8_32 > 827) {
        return (uint64_t)v23;
    }
    v24 = a1->f0x10_32;
    if ((v24 >> 25) & 1) {
        return v24;
    }
    v25 = a1;
    do {
        v23 = (struct s_140b2db40_40 *)(uint64_t)v25->f0x10_32;
        if (((uint64_t)v23 & 0x600) != 0) {
            return (uint64_t)v23;
        }
        v25 = (struct s_140b2db40_0 *)v25->f0x40_64;
    } while (v25 != NULL);
    local_68 = 0;
    *(ptr_u *)local_60 = v25;
    v23 = (struct s_140b2db40_40 *)VCALL(a1, 85)(a1, &local_68) /* likely */;
    if (*(int32_u *)local_60 >= 1) {
        v26 = 0;
        v27 = 0;
        do {
            v28 = local_68 + v26 + 16;
            v23 = *(ptr_u *)v28;
            if (v23 == NULL) goto continue_b106;
            v29 = *(ptr_u *)((void *)v23 + 88);
            if (v29 == NULL) {
                v30 = (struct s_140b2db40_45 *)sub_1403ad960(a1, &local_38, 0);
                if (v30->f0x8_32 == 0) {
                    v31 = (uint64_t)&g_141a682c0;
                } else {
                    v31 = v30->f0x0_64;
                }
                v32 = *(ptr_u *)v28;
                if (v32 != NULL) {
                    sub_1403ad960(v32, &local_78, 0);
                    v33 = *(uint32_u *)local_70;
                } else {
                    local_78 = 0;
                    *(uint32_u *)local_70 = 5;
                    *(uint32_u *)&local_70[4] = 5;
                    v34 = sub_140324c10(v32, 10, 8) /* likely */;
                    local_78 = v34;
                    v35 = *(uint32_u *)local_70;
                    if (v35 == 0) {
                        v33 = v35;
                    } else {
                        memcpy(v34, u"None", (int64_t)v35 << 1) /* likely */;
                        v33 = *(uint32_u *)local_70;
                    }
                }
                v23 = (struct s_140b2db40_40 *)sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Found distribution with no archetype: %s (%s)", v33 != 0 ? local_78 : (uint64_t)&g_141a682c0, v31) /* likely */;
                *(uint64_u *)local_70 = 0;
                v36 = local_78;
                if (v36 != 0) {
                    v23 = (struct s_140b2db40_40 *)sub_140324820(v36) /* likely */;
                    local_78 = 0;
                }
                local_30 = 0;
                v37 = local_38;
                if (v37 != 0) {
                    v23 = (struct s_140b2db40_40 *)sub_140324820(v37) /* likely */;
                    local_38 = 0;
                }
            } else {
                v38 = (struct s_140b2db40_42 *)GetOutermost(v29);
                if (v38 != NULL) {
                    if (v38->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v38 + 72, &local_98);
                        v39 = *(uint32_u *)local_90;
                    } else {
                        local_98 = 0;
                        *(uint32_u *)local_90 = 16;
                        *(uint32_u *)&local_90[4] = 16;
                        v40 = sub_140324c10(0, 32, 8) /* likely */;
                        local_98 = v40;
                        v41 = *(uint32_u *)local_90;
                        if (v41 == 0) {
                            v39 = v41;
                        } else {
                            memcpy(v40, u"<uninitialized>", (int64_t)v41 << 1) /* likely */;
                            v39 = *(uint32_u *)local_90;
                        }
                    }
                } else {
                    local_98 = 0;
                    *(uint32_u *)local_90 = 5;
                    *(uint32_u *)&local_90[4] = 5;
                    v42 = sub_140324c10(0, 10, 8) /* likely */;
                    local_98 = v42;
                    v43 = *(uint32_u *)local_90;
                    if (v43 == 0) {
                        v39 = v43;
                    } else {
                        memcpy(v42, u"None", (int64_t)v43 << 1) /* likely */;
                        v39 = *(uint32_u *)local_90;
                    }
                }
                v44 = _wcsicmp(v39 != 0 ? local_98 : (uint64_t)&g_141a682c0, u"Engine") /* likely */;
                *(uint64_u *)local_90 = 0;
                v45 = local_98;
                if (v45 == 0) {
                    v23 = (struct s_140b2db40_40 *)v44;
                } else {
                    v23 = (struct s_140b2db40_40 *)sub_140324820(v45) /* likely */;
                    local_98 = 0;
                }
                if ((uint32_t)v44 == 0) goto continue_b106;
                v46 = (struct s_140b2db40_43 *)sub_1403ad960(a1, &local_48, 0);
                if (v46->f0x8_32 == 0) {
                    v47 = (uint64_t)&g_141a682c0;
                } else {
                    v47 = v46->f0x0_64;
                }
                sub_1403ab3f0(v29, &local_58, 0);
                v48 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                v49 = *(ptr_u *)v28;
                if (v49 != NULL) {
                    sub_1403ab3f0(v49, &local_88, 0);
                    v50 = *(uint32_u *)local_80;
                } else {
                    local_88 = 0;
                    *(uint32_u *)local_80 = 5;
                    *(uint32_u *)&local_80[4] = 5;
                    v51 = sub_140324c10(v49, 10, 8) /* likely */;
                    local_88 = v51;
                    v52 = *(uint32_u *)local_80;
                    if (v52 == 0) {
                        v50 = v52;
                    } else {
                        memcpy(v51, u"None", (int64_t)v52 << 1) /* likely */;
                        v50 = *(uint32_u *)local_80;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Fixing up bad archetype on %s (%s) in particle module %s", v50 != 0 ? local_88 : (uint64_t)&g_141a682c0, v48, v47) /* likely */;
                *(uint64_u *)local_80 = 0;
                v53 = local_88;
                if (v53 != 0) {
                    sub_140324820(v53) /* likely */;
                    local_88 = 0;
                }
                *(uint64_u *)local_50 = 0;
                v54 = local_58;
                if (v54 != 0) {
                    sub_140324820(v54) /* likely */;
                    local_58 = 0;
                }
                local_40 = 0;
                v55 = local_48;
                if (v55 != 0) {
                    sub_140324820(v55) /* likely */;
                    local_48 = 0;
                }
                v56 = *(ptr_u *)v28;
                v57 = *(uint64_u *)(v56->f0x0_64 + 520);
                v23 = (struct s_140b2db40_40 *)((fn_t)v57)(v56, sub_1403378d0(v56->f0x50_64, 0), 0, 0) /* likely */;
            }
        continue_b106:
            v58 = v27 + 1;
            v26 = v26 + 24;
            v27 = v58;
        } while (v27 < *(int32_u *)local_60);
    }
    v59 = *(uint32_u *)local_60;
    if (v59 >= 1) {
        v60 = 0;
        v61 = v59;
        do {
            v62 = local_68 + v60;
            *(uint64_u *)(v62 + 8) = 0;
            v63 = *(uint64_u *)v62;
            if (v63 != 0) {
                v23 = (struct s_140b2db40_40 *)sub_140324820(v63) /* likely */;
                *(uint64_u *)v62 = 0;
            }
            v60 = v60 + 24;
            v61 = v61 - 1;
        } while (v61 != 0);
    }
    *(uint64_u *)local_60 = 0;
    v64 = local_68;
    if (v64 != 0) {
        v23 = (struct s_140b2db40_40 *)sub_140324820(v64) /* likely */;
    }
    return (uint64_t)v23;
}

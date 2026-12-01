/* class_141d51aa8::vf18 @ 0x140b50e00
 * name: class_141d51aa8::vf18 (vtable); C name class_141d51aa8__vf18
 * 2133 bytes, 127 blocks, 517 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dc910, unwind sub_1419dc940
 * calls:
 *   0x140b50e2f sub_1403b22b0
 *   0x140b50e79 sub_140324c10
 *   0x140b50e9a memcpy (import)
 *   0x140b50ea9 sub_1403c4d50
 *   0x140b50ec9 wcsstr (import)
 *   0x140b50ede sub_140324820
 *   0x140b50f0a sub_140b4e740
 *   0x140b50f44 sub_140324c10
 *   0x140b50f65 memcpy (import)
 *   0x140b50f74 sub_1403c4d50
 *   0x140b50f8d wcsstr (import)
 *   0x140b50fa2 sub_140324820
 *   0x140b50fd6 sub_140324c10
 *   0x140b50ff7 memcpy (import)
 *   0x140b51010 sub_1403c4d50
 *   0x140b51031 _wcsicmp (import)
 *   0x140b51064 sub_140324c10
 *   0x140b51085 memcpy (import)
 *   0x140b51093 sub_1403c4d50
 *   0x140b510b4 _wcsicmp (import)
 *   0x140b510e7 sub_140324c10
 *   0x140b51108 memcpy (import)
 *   0x140b51116 sub_1403c4d50
 *   0x140b51134 _wcsicmp (import)
 *   0x140b5115e sub_140324820
 *   0x140b5117f sub_140324820
 *   0x140b5119a sub_140324820
 *   0x140b511be sub_14038f5c0
 *   0x140b5122e class_141b5e8a8::class_141b5e8a8
 *   0x140b51250 sub_1403ad9a0
 *   0x140b5125c sub_1403ae6f0
 *   0x140b5127e sub_14053af80
 *   0x140b5128a sub_14053e2c0
 *   0x140b5129c sub_14033a060
 *   0x140b512d3 sub_140300bd0
 *   0x140b51351 sub_1403ad9a0
 *   0x140b5135d sub_1403ae6f0
 *   0x140b513d3 (indirect)
 *   0x140b5141b sub_1406bfcd0
 *   0x140b51448 sub_1405d8590
 *   0x140b51451 sub_140300bd0
 *   0x140b5147e (indirect)
 *   0x140b51484 sub_1406bfcd0
 *   0x140b514a7 sub_140300bd0
 *   0x140b5151b sub_1403ad9a0
 *   0x140b51527 sub_1403ae6f0
 *   0x140b5159c sub_1405e1590
 *   0x140b515db sub_1403ad9a0
 *   0x140b515e7 sub_1403ae6f0
 * structure: 71 ifs, 0 switches, 10 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d50f22 u"LensFlareComponent"
 *   0x141d510a8 u"Reflections"
 *   0x141d510c0 u"RayDistance"
 *   0x141d510d8 u"OutterCone"
 *   0x141d510f0 u"InnerCone"
 *   0x141d51108 u"Radius"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x142509248 g_142509248 read|write 8
 * class: class_141d51aa8 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d51aa8 vtable_141d51aa8 [code]
 * interface:
 *   signature: void class_141d51aa8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d51aa8; /* likely: a class, its layout is in types.h; fields used here: f0x240_32, f0x2b0_32 */

struct s_140b50e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_32) == 60, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b50e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_33) == 20, "");

struct s_140b50e00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_34) == 24, "");

struct s_140b50e00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b50e00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_35) == 88, "");

struct s_140b50e00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b50e00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_36) == 136, "");

struct s_140b50e00_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140b50e00_41 * */
    uint8_t _pad_0x48[528];
    uint64_t f0x258_64; /* pointer */
    uint64_t f0x260_64; /* struct s_140b50e00_39 * */
    uint64_t f0x268_64; /* struct s_140b50e00_38 * */
    uint64_t f0x270_64; /* struct s_140b50e00_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_37) == 632, "");

struct s_140b50e00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_38) == 156, "");

struct s_140b50e00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_39) == 156, "");

struct s_140b50e00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_40) == 156, "");

struct s_140b50e00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b50e00_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_41) == 88, "");

struct s_140b50e00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b50e00_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_42) == 136, "");

struct s_140b50e00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_43) == 20, "");

struct s_140b50e00_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_44) == 24, "");

struct s_140b50e00_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b50e00_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_45) == 88, "");

struct s_140b50e00_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b50e00_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_46) == 136, "");

struct s_140b50e00_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140b50e00_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_47) == 624, "");

struct s_140b50e00_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_48) == 608, "");

struct s_140b50e00_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_49) == 24, "");

struct s_140b50e00_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b50e00_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_50) == 88, "");

struct s_140b50e00_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b50e00_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50e00_51) == 136, "");

// 0x140b50e00 class_141d51aa8__vf18 (2133 bytes)
// likely: that there is no result (heuristic)
void class_141d51aa8__vf18(struct class_141d51aa8 *this, void *a2)
{
    struct s_140b50e00_32 *v1;
    uint32_t v2, v7, v13, v16, v18, v21, v24, v26, v39, v53, v61;
    uint64_t v3, v5, v6, v8, v10, v11, v14, v19, v22, v25, v27, v28, v29, v32, v34, v42, v50, v55, v63,
        v69;
    int32_t v4, v9, v15, v20, v23, v35, v37, v41, v52, v54, v57, v60, v62, v68;
    struct s_1403c4d90_0 *v12;
    uint8_t v17;
    struct class_141b5e8a8 *v30;
    struct class_141b5e8a8 *v31;
    void *v33, *v36, *v38, *v40, *v56, *v58, *v59;
    struct s_140b50e00_34 *v43;
    struct s_140b50e00_36 *v44;
    struct s_140b50e00_37 *v45;
    struct s_140b50e00_38 *v46;
    struct s_140b50e00_39 *v47;
    struct s_140b50e00_40 *v48;
    struct s_140b50e00_41 *v49;
    struct s_140b50e00_42 *v51;
    struct s_140b50e00_44 *v64;
    struct s_140b50e00_46 *v65;
    struct s_140b50e00_47 *v66;
    struct s_140b50e00_48 *v67;
    struct s_140b50e00_49 *v70;
    struct s_140b50e00_51 *v71;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_1 = 0;
    sub_1403b22b0(this);
    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_58);
            v2 = *(uint32_u *)local_50;
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 16;
            *(uint32_u *)&local_50[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_58 = v3;
            v4 = *(uint32_u *)local_50;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_50;
            }
        }
        v5 = wcsstr(v2 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"Reflections") /* likely */;
        *(uint64_u *)local_50 = 0;
        v6 = local_58;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        if (v5 == 0) {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_58);
                v7 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v8 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v8;
                v9 = *(uint32_u *)local_50;
                if (v9 == 0) {
                    v7 = v9;
                } else {
                    memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                    v7 = *(uint32_u *)local_50;
                }
            }
            v10 = wcsstr(v7 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"RayDistance") /* likely */;
            *(uint64_u *)local_50 = 0;
            v11 = local_58;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            if (v10 == 0) {
                if (v1->f0x38_32 != -1) {
                    v12 = (void *)v1 + 72;
                    sub_1403c4d50(v12, &local_48);
                    v13 = *(uint32_u *)local_40;
                } else {
                    local_48 = 0;
                    *(uint32_u *)local_40 = 16;
                    *(uint32_u *)&local_40[4] = 16;
                    v14 = sub_140324c10(0, 32, 8) /* likely */;
                    local_48 = v14;
                    v15 = *(uint32_u *)local_40;
                    if (v15 == 0) {
                        v13 = v15;
                    } else {
                        memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                        v13 = *(uint32_u *)local_40;
                    }
                    v12 = (void *)v1 + 72;
                }
                *(uint32_u *)shadow_1 = 505;
                if ((uint32_t)_wcsicmp(v13 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"OutterCone") /* likely */ == 0) {
                    v16 = 505;
                    v17 = 1;
                } else {
                    if (v1->f0x38_32 != -1) {
                        sub_1403c4d50(v12, &local_58);
                        v18 = *(uint32_u *)local_50;
                    } else {
                        local_58 = 0;
                        *(uint32_u *)local_50 = 16;
                        *(uint32_u *)&local_50[4] = 16;
                        v19 = sub_140324c10(0, 32, 8) /* likely */;
                        local_58 = v19;
                        v20 = *(uint32_u *)local_50;
                        if (v20 == 0) {
                            v18 = v20;
                        } else {
                            memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
                            v18 = *(uint32_u *)local_50;
                        }
                    }
                    *(uint32_u *)shadow_1 = 2043;
                    if ((uint32_t)_wcsicmp(v18 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"InnerCone") /* likely */ == 0) {
                        v16 = 2043;
                        v17 = 1;
                    } else {
                        if (v1->f0x38_32 != -1) {
                            sub_1403c4d50(v12, &local_68);
                            v21 = *(uint32_u *)local_60;
                        } else {
                            local_68 = 0;
                            *(uint32_u *)local_60 = 16;
                            *(uint32_u *)&local_60[4] = 16;
                            v22 = sub_140324c10(0, 32, 8) /* likely */;
                            local_68 = v22;
                            v23 = *(uint32_u *)local_60;
                            if (v23 == 0) {
                                v21 = v23;
                            } else {
                                memcpy(v22, u"<uninitialized>", (int64_t)v23 << 1) /* likely */;
                                v21 = *(uint32_u *)local_60;
                            }
                        }
                        if ((uint32_t)_wcsicmp(v21 != 0 ? local_68 : (uint64_t)&g_141a682c0, u"Radius") /* likely */ == 0) {
                            v16 = 8191;
                            v17 = 1;
                        } else {
                            v16 = 8191;
                            v17 = 0;
                        }
                    }
                }
                if (((uint8_t)v16 & 4) != 0) {
                    v24 = v16 & 0xfffffffb;
                    *(uint32_u *)shadow_1 = v24;
                    *(uint64_u *)local_60 = 0;
                    v25 = local_68;
                    if (v25 == 0) {
                        v16 = v24;
                    } else {
                        sub_140324820(v25) /* likely */;
                        local_68 = 0;
                        v16 = v24;
                    }
                }
                if (((uint8_t)v16 & 2) != 0) {
                    v26 = v16 & 0xfffffffd;
                    *(uint32_u *)shadow_1 = v26;
                    *(uint64_u *)local_50 = 0;
                    v27 = local_58;
                    if (v27 == 0) {
                        v16 = v26;
                    } else {
                        sub_140324820(v27) /* likely */;
                        local_58 = 0;
                        v16 = v26;
                    }
                }
                if (((uint8_t)v16 & 1) != 0) {
                    *(uint64_u *)local_40 = 0;
                    v28 = local_48;
                    if (v28 != 0) {
                        sub_140324820(v28) /* likely */;
                    }
                }
                if (v17 != 0) {
                    v29 = *(uint64_u *)&g_142509248;
                    if (v29 == 0) {
                        v30 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                        *(ptr_u *)shadow_1 = v30;
                        if (v30 == NULL) {
                            v31 = NULL;
                        } else {
                            v31 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v30, 0, 704, 0, 0, u"LensFlareComponent", u"Engine", u"Engine", 0x408408400004000, class_141d51d18__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                        }
                        *(ptr_u *)&g_142509248 = v31;
                        v32 = *(uint64_u *)&g_142471e78;
                        if (v32 == 0) {
                            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                            sub_1403ae6f0();
                            v32 = *(uint64_u *)&g_142471e78;
                            v31 = *(ptr_u *)&g_142509248;
                        }
                        v33 = *(ptr_u *)&g_1424f66d0;
                        if (v33 == NULL) {
                            *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                            sub_14053e2c0();
                            v33 = *(ptr_u *)&g_1424f66d0;
                        }
                        sub_14033a060(v33, v31, v32);
                        v29 = *(uint64_u *)&g_142509248;
                    }
                    local_48 = v29;
                    *(uint32_u *)local_40 = 0xffffffff;
                    local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
                    sub_140300bd0(&local_48);
                    v34 = local_38 | 0x200;
                    local_38 = v34;
                    v35 = *(uint32_u *)local_40;
                    v36 = *(ptr_u *)&g_1424f1f60;
                    if (v35 >= 0) {
                        if (v35 >= *(int32_u *)&g_1424f1f68) {
                            v37 = v35;
                        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v36 + ((int64_t)v35 << 3)) + 16) >> 9) & 1) == 0) {
                            v37 = v35;
                        } else {
                            v38 = (void *)local_48;
                            v39 = v35;
                            v40 = *(ptr_u *)&g_142471e78;
                            for (;;) {
                                v41 = v39 + 1;
                                *(uint32_u *)local_40 = v41;
                                if (v41 >= *(int32_u *)&g_1424f1f68) {
                                    v37 = v41;
                                    break;
                                }
                                v42 = (int64_t)v41 << 3;
                                v43 = *(ptr_u *)(v36 + v42);
                                if (v43 == NULL || (v43->f0x10_64 & v34) != 0) {
                                    v39 = v41;
                                    continue;
                                }
                                if (v40 == NULL) {
                                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                    sub_1403ae6f0();
                                    v40 = *(ptr_u *)&g_142471e78;
                                    v36 = *(ptr_u *)&g_1424f1f60;
                                }
                                if (v38 == v40 || v38 == NULL) {
                                    v37 = v41;
                                    break;
                                }
                                v44 = *(ptr_u *)(*(uint64_u *)(v36 + v42) + 80);
                                if (v44 == NULL) {
                                    v39 = v41;
                                    continue;
                                }
                                for (;;) {
                                    if (v44 == v38) {
                                        v37 = v41;
                                        goto L_b74;
                                    }
                                    v44 = (struct s_140b50e00_36 *)v44->f0x80_64;
                                    if (v44 == NULL) {
                                        v39 = v41;
                                        break;
                                    }
                                }
                            }
                        }
                        for (;;) {
                        L_b74:
                            if (v37 < 0 || v37 >= *(int32_u *)&g_1424f1f68) break;
                            v45 = *(ptr_u *)(v36 + ((int64_t)v37 << 3));
                            if (v45->f0x258_64 != (uint64_t)this) {
                                sub_140300bd0(&local_48);
                                v37 = *(uint32_u *)local_40;
                                v36 = *(ptr_u *)&g_1424f1f60;
                            } else {
                                VCALL(v45, 174)(v45, 1) /* likely */;
                                v46 = (struct s_140b50e00_38 *)v45->f0x268_64;
                                if (v46 != NULL) {
                                    v46->f0x98_32 = v46->f0x98_32 | 4;
                                }
                                v47 = (struct s_140b50e00_39 *)v45->f0x260_64;
                                if (v47 != NULL) {
                                    v47->f0x98_32 = v47->f0x98_32 | 4;
                                }
                                v48 = (struct s_140b50e00_40 *)v45->f0x270_64;
                                if (v48 != NULL) {
                                    v48->f0x98_32 = v48->f0x98_32 | 4;
                                }
                                v49 = (struct s_140b50e00_41 *)v45->f0x40_64;
                                if (v49 == NULL) {
                                    sub_140300bd0(&local_48);
                                    v37 = *(uint32_u *)local_40;
                                    v36 = *(ptr_u *)&g_1424f1f60;
                                } else {
                                    v50 = sub_1406bfcd0();
                                    if (v50 == 0) {
                                        sub_1405d8590(v49, 0);
                                        sub_140300bd0(&local_48);
                                        v37 = *(uint32_u *)local_40;
                                        v36 = *(ptr_u *)&g_1424f1f60;
                                    } else {
                                        v51 = (struct s_140b50e00_42 *)v49->f0x50_64;
                                        if (v51 == NULL) {
                                            sub_140300bd0(&local_48);
                                            v37 = *(uint32_u *)local_40;
                                            v36 = *(ptr_u *)&g_1424f1f60;
                                        } else {
                                            while ((uint64_t)v51 != v50) {
                                                v51 = (struct s_140b50e00_42 *)v51->f0x80_64;
                                                if (v51 == NULL) {
                                                    sub_140300bd0(&local_48);
                                                    v37 = *(uint32_u *)local_40;
                                                    v36 = *(ptr_u *)&g_1424f1f60;
                                                    goto L_b74;
                                                }
                                            }
                                            sub_1405d8590(v49, 0);
                                            sub_140300bd0(&local_48);
                                            v37 = *(uint32_u *)local_40;
                                            v36 = *(ptr_u *)&g_1424f1f60;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v52 = this->f0x240_32;
            if (v52 > (int32_t)this->f0x2b0_32) {
                if (v52 >= 1) {
                    v53 = 0;
                    do {
                        sub_140b4e740(this, v53);
                        v54 = v53 + 1;
                        v53 = v54;
                    } while ((int32_t)v53 < (int32_t)this->f0x240_32);
                }
            }
        }
        this->vt->vf58(this, 1, 0) /* likely */;
    }
    local_48 = sub_1406bfcd0();
    *(uint32_u *)local_40 = 0xffffffff;
    local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v55 = local_38 | 0x200;
    v56 = (void *)local_48;
    v57 = *(uint32_u *)local_40;
    v58 = *(ptr_u *)&g_1424f1f60;
    v59 = *(ptr_u *)&g_142471e78;
    if (v57 < 0) {
        return;
    }
    if (v57 >= *(int32_u *)&g_1424f1f68) {
        v60 = v57;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v58 + ((int64_t)v57 << 3)) + 16) >> 9) & 1) == 0) {
        v60 = v57;
    } else {
        v61 = v57;
        for (;;) {
            v62 = v61 + 1;
            if (v62 >= *(int32_u *)&g_1424f1f68) {
                v60 = v62;
                break;
            }
            v63 = (int64_t)v62 << 3;
            v64 = *(ptr_u *)(v58 + v63);
            if (v64 == NULL || (v64->f0x10_64 & v55) != 0) {
                v61 = v62;
                continue;
            }
            if (v59 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v59 = *(ptr_u *)&g_142471e78;
                v58 = *(ptr_u *)&g_1424f1f60;
            }
            if (v56 == v59 || v56 == NULL) {
                v60 = v62;
                break;
            }
            v65 = *(ptr_u *)(*(uint64_u *)(v58 + v63) + 80);
            if (v65 == NULL) {
                v61 = v62;
                continue;
            }
            for (;;) {
                if (v65 == v56) {
                    v60 = v62;
                    goto break_b109;
                }
                v65 = (struct s_140b50e00_46 *)v65->f0x80_64;
                if (v65 == NULL) {
                    v61 = v62;
                    break;
                }
            }
        }
    }
    for (;;) {
    break_b109:
        if (v60 < 0 || v60 >= *(int32_u *)&g_1424f1f68) break;
        v66 = *(ptr_u *)(v58 + ((int64_t)v60 << 3));
        v67 = (struct s_140b50e00_48 *)v66->f0x268_64;
        if (v67 != NULL && v67->f0x258_64 == (uint64_t)this) {
            sub_1405e1590(v66, 0, 1);
            v58 = *(ptr_u *)&g_1424f1f60;
            v59 = *(ptr_u *)&g_142471e78;
        }
        for (;;) {
            v68 = v60 + 1;
            if (v68 >= *(int32_u *)&g_1424f1f68) {
                v60 = v68;
                break;
            }
            v69 = (int64_t)v68 << 3;
            v70 = *(ptr_u *)(v58 + v69);
            if (v70 == NULL || (v70->f0x10_64 & v55) != 0) {
                v60 = v68;
                continue;
            }
            if (v59 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v59 = *(ptr_u *)&g_142471e78;
                v58 = *(ptr_u *)&g_1424f1f60;
            }
            if (v56 == v59 || v56 == NULL) {
                v60 = v68;
                break;
            }
            v71 = *(ptr_u *)(*(uint64_u *)(v58 + v69) + 80);
            if (v71 == NULL) {
                v60 = v68;
                continue;
            }
            for (;;) {
                if (v71 == v56) {
                    v60 = v68;
                    goto break_b109;
                }
                v71 = (struct s_140b50e00_51 *)v71->f0x80_64;
                if (v71 == NULL) {
                    v60 = v68;
                    break;
                }
            }
        }
    }
    return;
}

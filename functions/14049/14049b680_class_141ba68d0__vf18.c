/* class_141ba68d0::vf18 @ 0x14049b680
 * name: class_141ba68d0::vf18 (vtable); C name class_141ba68d0__vf18
 * 1773 bytes, 98 blocks, 422 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049b6ad class_141b852b0::vf18
 *   0x14049b6e3 sub_140324c10
 *   0x14049b704 memcpy (import)
 *   0x14049b713 sub_1403c4d50
 *   0x14049b733 _wcsicmp (import)
 *   0x14049b75a sub_140324820
 *   0x14049b77d sub_14038f5c0
 *   0x14049b7ee class_141b5e8a8::class_141b5e8a8
 *   0x14049b815 sub_1403ad9a0
 *   0x14049b821 sub_1403ae6f0
 *   0x14049b843 sub_14053b0c0
 *   0x14049b84f sub_14053e3c0
 *   0x14049b861 sub_14033a060
 *   0x14049b89f sub_140300bd0
 *   0x14049b91b sub_1403ad9a0
 *   0x14049b927 sub_1403ae6f0
 *   0x14049b999 sub_140948b50
 *   0x14049ba6f sub_1403ad9a0
 *   0x14049ba7b sub_1403ae6f0
 *   0x14049baf3 sub_140324c10
 *   0x14049bb14 memcpy (import)
 *   0x14049bb40 sub_140324c10
 *   0x14049bb61 memcpy (import)
 *   0x14049bb70 sub_1403c4d50
 *   0x14049bbab sub_140324c10
 *   0x14049bbcc memcpy (import)
 *   0x14049bbf8 sub_140324c10
 *   0x14049bc19 memcpy (import)
 *   0x14049bc28 sub_1403c4d50
 *   0x14049bc43 sub_140396190
 *   0x14049bc59 wcschr (import)
 *   0x14049bc7e wcschr (import)
 *   0x14049bc95 wcschr (import)
 *   0x14049bcb5 sub_1403e43f0
 *   0x14049bcc8 sub_140324820
 *   0x14049bcde sub_140324820
 *   0x14049bcf4 sub_140324820
 *   0x14049bd1f sub_140396190
 *   0x14049bd33 sub_1403e43f0
 *   0x14049bd46 sub_140324820
 * structure: 54 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ba261a u"ImageBasedReflectionComponent"
 *   0x141ba2ad0 u"ReflectionTexture"
 *   0x141ba2af8 u"UnrealEd"
 *   0x141ba2b10 "Error_ReflectionTextureDoesntMatch"
 *   0x141ba2b38 u"UnrealEd"
 *   0x141ba2b50 "Error_ReflectionTextureInvalid"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ba06c4 g_141ba06c4 addr
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f4b18 g_1424f4b18 read|write 8
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ba68d0 (slot 18, overrides class_141b852b0::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141ba68d0 vtable_141ba68d0 [code]
 * interface:
 *   signature: void class_141ba68d0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba68d0; /* likely: a class, its layout is in types.h; fields used here: f0x308_64 */

struct s_14049b680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_32) == 60, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14049b680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_33) == 20, "");

struct s_14049b680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_34) == 24, "");

struct s_14049b680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14049b680_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_35) == 88, "");

struct s_14049b680_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14049b680_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_36) == 136, "");

struct s_14049b680_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14049b680_43 * */
    uint8_t _pad_0x98[616];
    uint8_t f0x300_8;
    uint8_t _pad_0x301[7];
    uint64_t f0x308_64; /* struct s_14049b680_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_37) == 784, "");

struct s_140948b50_0; /* likely: accessed elsewhere (types.h) */

struct s_14049b680_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[126];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[117];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[148];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[8];
    uint8_t f0x200_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_38) == 513, "");

struct s_14049b680_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[126];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[117];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[148];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[8];
    uint8_t f0x200_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_39) == 513, "");

struct s_14049b680_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_40) == 24, "");

struct s_14049b680_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14049b680_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_41) == 88, "");

struct s_14049b680_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14049b680_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_42) == 136, "");

struct s_14049b680_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_43) == 60, "");

struct s_14049b680_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_44) == 8, "");

struct s_14049b680_45 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_45) == 4, "");

struct s_14049b680_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b680_46) == 12, "");

// 0x14049b680 class_141ba68d0__vf18 (1773 bytes)
// likely: that there is no result (heuristic)
void class_141ba68d0__vf18(struct class_141ba68d0 *this, void *a2)
{
    struct s_14049b680_32 *v1;
    uint32_t v2, v18, v29;
    uint64_t v3, v6, v7, v10, v12, v20, v25, v30, v32, v34, v36, v38, v40, v43, v44, v45, v47, v51, v52;
    int32_t v4, v14, v17, v19, v31, v33, v37, v39, v46;
    uint8_t v5;
    struct class_141b5e8a8 *v8;
    struct class_141b5e8a8 *v9;
    void *v11, *v13, *v15, *v16, *v42;
    struct s_14049b680_34 *v21;
    struct s_14049b680_35 *v22;
    struct s_14049b680_36 *v23;
    struct s_14049b680_37 *v24;
    struct s_14049b680_38 *v26;
    struct s_14049b680_39 *v27;
    struct s_14049b680_43 *v28, *v35;
    struct s_14049b680_45 *v41;
    struct s_14049b680_40 *v48;
    struct s_14049b680_42 *v49;
    struct s_14049b680_46 *v50;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_141b852b0__vf18((struct class_141b852b0 *)this, a2);
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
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
    if ((uint32_t)_wcsicmp(v2 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"ReflectionTexture") /* likely */ != 0 || this->f0x308_64 == 0) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    *(uint64_u *)local_50 = 0;
    v6 = local_58;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if (v5 == 0) {
        return;
    }
    v7 = *(uint64_u *)&g_1424f4b18;
    if (v7 == 0) {
        v8 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_1 = (uint64_t)v8;
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v8, 0, 800, 0, 0, u"ImageBasedReflectionComponent", u"Engine", u"Engine", 0x408408400004000, class_141ba68d0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424f4b18 = v9;
        v10 = *(uint64_u *)&g_142471e78;
        if (v10 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v10 = *(uint64_u *)&g_142471e78;
            v9 = *(ptr_u *)&g_1424f4b18;
        }
        v11 = *(ptr_u *)&g_1424f66a0;
        if (v11 == NULL) {
            *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
            sub_14053e3c0();
            v11 = *(ptr_u *)&g_1424f66a0;
        }
        sub_14033a060(v11, v9, v10);
        v7 = *(uint64_u *)&g_1424f4b18;
    }
    local_48 = v7;
    *(uint32_u *)local_40 = 0xffffffff;
    local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v12 = local_38 | 0x200;
    v13 = (void *)local_48;
    v14 = *(uint32_u *)local_40;
    v15 = *(ptr_u *)&g_1424f1f60;
    v16 = *(ptr_u *)&g_142471e78;
    if (v14 >= 0) {
        if (v14 >= *(int32_u *)&g_1424f1f68) {
            v17 = v14;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v15 + ((int64_t)v14 << 3)) + 16) >> 9) & 1) == 0) {
            v17 = v14;
        } else {
            v18 = v14;
            for (;;) {
                v19 = v18 + 1;
                if (v19 >= *(int32_u *)&g_1424f1f68) {
                    v17 = v19;
                    break;
                }
                v20 = (int64_t)v19 << 3;
                v21 = *(ptr_u *)(v15 + v20);
                if (v21 == NULL || (v21->f0x10_64 & v12) != 0) {
                    v18 = v19;
                    continue;
                }
                if (v16 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v16 = *(ptr_u *)&g_142471e78;
                    v15 = *(ptr_u *)&g_1424f1f60;
                }
                if (v13 == v16) {
                    v17 = v19;
                    break;
                }
                v22 = *(ptr_u *)(v15 + v20);
                if (v13 == NULL) {
                    v17 = v19;
                    break;
                }
                v23 = (struct s_14049b680_36 *)v22->f0x50_64;
                if (v23 == NULL) {
                    v18 = v19;
                    continue;
                }
                for (;;) {
                    if (v23 == v13) {
                        v17 = v19;
                        goto break_b37;
                    }
                    v23 = (struct s_14049b680_36 *)v23->f0x80_64;
                    if (v23 == NULL) {
                        v18 = v19;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b37:
            if (v17 < 0 || v17 >= *(int32_u *)&g_1424f1f68) break;
            v24 = *(ptr_u *)(v15 + ((int64_t)v17 << 3));
            v25 = v24->f0x90_64;
            if (v25 != 0) {
                if ((uint32_t)sub_140948b50(*(uint64_u *)&g_1424ffc98, v25) != 0) {
                    v26 = (struct s_14049b680_38 *)v24->f0x308_64;
                    if (v26 != NULL) {
                        if ((v24->f0x300_8 & 1) != 0) {
                            v27 = (struct s_14049b680_39 *)this->f0x308_64;
                            if (v26->f0x1f0_32 != v27->f0x1f0_32 || v26->f0x1f4_32 != v27->f0x1f4_32 || v26->f0x158_32 != v27->f0x158_32 || v26->f0xe2_8 != v27->f0xe2_8 || v26->f0x200_8 != v27->f0x200_8 || ((uint8_t)(v26->f0x60_32 ^ v27->f0x60_32) & 1) != 0) {
                                v28 = (struct s_14049b680_43 *)v24->f0x90_64;
                                if (v28 != NULL) {
                                    if (v28->f0x38_32 != -1) {
                                        sub_1403c4d50((void *)v28 + 72, &local_68);
                                        v29 = *(uint32_u *)local_60;
                                    } else {
                                        local_68 = 0;
                                        *(uint32_u *)local_60 = 16;
                                        *(uint32_u *)&local_60[4] = 16;
                                        v30 = sub_140324c10(0, 32, 8) /* likely */;
                                        local_68 = v30;
                                        v31 = *(uint32_u *)local_60;
                                        if (v31 == 0) {
                                            v29 = v31;
                                        } else {
                                            memcpy(v30, u"<uninitialized>", (int64_t)v31 << 1) /* likely */;
                                            v29 = *(uint32_u *)local_60;
                                        }
                                    }
                                } else {
                                    local_68 = 0;
                                    *(uint32_u *)local_60 = 5;
                                    *(uint32_u *)&local_60[4] = 5;
                                    v32 = sub_140324c10(v28, 10, 8) /* likely */;
                                    local_68 = v32;
                                    v33 = *(uint32_u *)local_60;
                                    if (v33 == 0) {
                                        v29 = v33;
                                    } else {
                                        memcpy(v32, u"None", (int64_t)v33 << 1) /* likely */;
                                        v29 = *(uint32_u *)local_60;
                                    }
                                }
                                v34 = v29 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                                v35 = (struct s_14049b680_43 *)v24->f0x90_64;
                                if (v35 != NULL) {
                                    if (v35->f0x38_32 != -1) {
                                        sub_1403c4d50((void *)v35 + 72, &local_58);
                                    } else {
                                        local_58 = 0;
                                        *(uint32_u *)local_50 = 16;
                                        *(uint32_u *)&local_50[4] = 16;
                                        v36 = sub_140324c10(0, 32, 8) /* likely */;
                                        local_58 = v36;
                                        v37 = *(uint32_u *)local_50;
                                        if (v37 != 0) {
                                            memcpy(v36, u"<uninitialized>", (int64_t)v37 << 1) /* likely */;
                                        }
                                    }
                                } else {
                                    local_58 = 0;
                                    *(uint32_u *)local_50 = 5;
                                    *(uint32_u *)&local_50[4] = 5;
                                    v38 = sub_140324c10(v35, 10, 8) /* likely */;
                                    local_58 = v38;
                                    v39 = *(uint32_u *)local_50;
                                    if (v39 != 0) {
                                        memcpy(v38, u"None", (int64_t)v39 << 1) /* likely */;
                                    }
                                }
                                v40 = *(uint64_u *)sub_140396190(&local_48, "Error_ReflectionTextureDoesntMatch", u"UnrealEd", 0);
                                if (v40 == 0) {
                                    v40 = (uint64_t)&g_141ba06c4;
                                } else {
                                    v41 = (struct s_14049b680_45 *)wcschr(v40, 96) /* likely */;
                                    if (v41 != NULL) {
                                        if ((uint64_t)v41 > v40 && *(uint16_u *)((void *)v41 - 2) == 92) {
                                            if (v41->f0x2_16 != 0) {
                                                v41 = (struct s_14049b680_45 *)wcschr((void *)v41 + 2, 96) /* likely */;
                                                if (v41 == NULL) goto L_b86;
                                            }
                                        }
                                        v41->f0x0_16 = 37;
                                        v42 = (void *)wcschr(v41, 126) /* likely */;
                                        if (v42 != NULL) {
                                            *(uint16_u *)v42 = 115;
                                        }
                                    }
                                }
                            L_b86:
                                sub_1403e43f0(0, v40, v34) /* likely */;
                                *(uint64_u *)local_40 = 0;
                                v43 = local_48;
                                if (v43 != 0) {
                                    sub_140324820(v43) /* likely */;
                                    local_48 = 0;
                                }
                                *(uint64_u *)local_50 = 0;
                                v44 = local_58;
                                if (v44 != 0) {
                                    sub_140324820(v44) /* likely */;
                                    local_58 = 0;
                                }
                                *(uint64_u *)local_60 = 0;
                                v45 = local_68;
                                if (v45 == 0) break;
                                sub_140324820(v45) /* likely */;
                                break;
                            }
                        }
                    }
                }
                v15 = *(ptr_u *)&g_1424f1f60;
                v16 = *(ptr_u *)&g_142471e78;
            }
            for (;;) {
                v46 = v17 + 1;
                if (v46 >= *(int32_u *)&g_1424f1f68) {
                    v17 = v46;
                    break;
                }
                v47 = (int64_t)v46 << 3;
                v48 = *(ptr_u *)(v15 + v47);
                if (v48 == NULL || (v48->f0x10_64 & v12) != 0) {
                    v17 = v46;
                    continue;
                }
                if (v16 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v16 = *(ptr_u *)&g_142471e78;
                    v15 = *(ptr_u *)&g_1424f1f60;
                }
                if (v13 == v16 || v13 == NULL) {
                    v17 = v46;
                    break;
                }
                v49 = *(ptr_u *)(*(uint64_u *)(v15 + v47) + 80);
                if (v49 == NULL) {
                    v17 = v46;
                    continue;
                }
                for (;;) {
                    if (v49 == v13) {
                        v17 = v46;
                        goto break_b37;
                    }
                    v49 = (struct s_14049b680_42 *)v49->f0x80_64;
                    if (v49 == NULL) {
                        v17 = v46;
                        break;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(this->f0x308_64 + 226) == 26) {
        return;
    }
    v50 = (struct s_14049b680_46 *)sub_140396190(&local_48, "Error_ReflectionTextureInvalid", u"UnrealEd", 0);
    if (v50->f0x8_32 == 0) {
        v51 = (uint64_t)&g_141a682c0;
    } else {
        v51 = v50->f0x0_64;
    }
    sub_1403e43f0(0, v51) /* likely */;
    *(uint64_u *)local_40 = 0;
    v52 = local_48;
    if (v52 != 0) {
        sub_140324820(v52) /* likely */;
    }
    return;
}

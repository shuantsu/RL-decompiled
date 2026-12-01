/* class_141e6a728::vf78 @ 0x140e5ee10
 * name: class_141e6a728::vf78 (vtable); C name class_141e6a728__vf78
 * 2097 bytes, 103 blocks, 530 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7490, unwind sub_1419f74c0
 * calls:
 *   0x140e5ee58 sub_14094eec0
 *   0x140e5ee82 sub_140942d80
 *   0x140e5ee90 sub_14082fb60
 *   0x140e5eeba sub_14039db20
 *   0x140e5eed8 sub_140398300
 *   0x140e5eef7 sub_140945db0
 *   0x140e5ef0a sub_140324820
 *   0x140e5ef1f sub_140324820
 *   0x140e5ef8b sub_1403a9c70
 *   0x140e5ef9d (indirect)
 *   0x140e5efec sub_1402d3fe0
 *   0x140e5f01a sub_140324820
 *   0x140e5f04a sub_14073eaa0
 *   0x140e5f066 sub_140324820
 *   0x140e5f07b sub_140324820
 *   0x140e5f092 sub_140324820
 *   0x140e5f09f sub_1402d35a0
 *   0x140e5f0b1 sub_140324820
 *   0x140e5f0c7 sub_140324820
 *   0x140e5f0dd sub_140324820
 *   0x140e5f113 sub_1406b8c00
 *   0x140e5f11f sub_1406bc870
 *   0x140e5f16b sub_1405b75e0
 *   0x140e5f177 sub_1405bb330
 *   0x140e5f1ba sub_1405b75e0
 *   0x140e5f1c6 sub_1405bb330
 *   0x140e5f1e3 sub_1403c3700
 *   0x140e5f20b sub_1403a6150
 *   0x140e5f220 sub_1403c4d50
 *   0x140e5f242 sub_1403963c0
 *   0x140e5f257 sub_140324820
 *   0x140e5f288 sub_14094c490
 *   0x140e5f29e wcslen (import)
 *   0x140e5f2ca sub_140324c10
 *   0x140e5f2e7 memcpy (import)
 *   0x140e5f3c0 sub_140324c10
 *   0x140e5f3e2 sub_140324e20
 *   0x140e5f40d sub_1403963c0
 *   0x140e5f42f sub_140324820
 *   0x140e5f484 sub_1402ef3f0
 *   0x140e5f4a5 sub_140e60d30
 *   0x140e5f4ba sub_1403bd850
 *   0x140e5f515 sub_14073dc20
 *   0x140e5f52d sub_140324820
 *   0x140e5f53b sub_140324820
 *   0x140e5f5a3 sub_14073dc20
 *   0x140e5f5f1 sub_1405ca930
 *   0x140e5f600 (indirect)
 *   0x140e5f618 __security_check_cookie
 * structure: 53 ifs, 0 switches, 5 loops, 8 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e53c30 u"Name=%s"
 *   0x141e53c40 u"PlayerController class for the pending level is %s"
 *   0x141e53cb0 u"Game="
 *   0x141e53cc0 u"GameArchetypes"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141e53ca8 g_141e53ca8 arg
 *   0x141e53cbc g_141e53cbc read|addr|indexed 2
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1423e7920 g_1423e7920 stored
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424fbe00 g_1424fbe00 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141e6a728 (slot 78, overrides class_141ca6c58::vf78; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141e6a728 vtable_141e6a728 [code]
 *   slot 78 of 0x141ec4a88 vtable_141ec4a88 [code]
 * interface:
 *   signature: i8@rax class_141e6a728__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5ee10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ee10_1) == 12, "");

struct class_141e6a728; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_14094eec0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5ee10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ee10_32) == 1900, "");

struct s_140e5ee10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e5ee10_34 * */
    uint8_t _pad_0x58[2312];
    uint64_t f0x960_64; /* pointer */
    uint64_t f0x968_64; /* pointer */
    uint32_t f0x970_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ee10_33) == 2420, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e5ee10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e5ee10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ee10_34) == 136, "");

struct s_140e5ee10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ee10_35) == 60, "");

struct s_140e5ee10_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ee10_36) == 8, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5ee10_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ee10_37) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5ee10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1184];
    uint64_t f0x4a0_64; /* struct s_140e5ee10_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ee10_38) == 1192, "");

struct s_140e5ee10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14073dc20_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ee10_39) == 88, "");

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5ee10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ee10_40) == 1900, "");

struct s_140e5ee10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1197];
    uint8_t f0x4ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ee10_41) == 1198, "");

// 0x140e5ee10 class_141e6a728__vf78 (2097 bytes)
// likely: the result (heuristic)
int8_t class_141e6a728__vf78(struct class_141e6a728 *this, struct s_140e5ee10_1 *a2, uint64_t a3)
{
    struct s_140e5ee10_33 *v1;
    void *v2, *v4, *v12, *v13, *v15, *v16, *v20, *v23, *v30, *v37, *v45, *v55, *v64;
    struct s_140e5ee10_34 *v3;
    struct s_1403ab3f0_0 *v5;
    uint64_t v6, v10, v11, v21, v25, v34, v40, v42, v43, v46, v49, v50, v52, v53, v56, v57, v58, v59,
        v60, v61, v62, v63;
    struct s_140e5ee10_35 *v7;
    struct s_140e5ee10_36 *v8;
    struct s_140e5ee10_37 *v9;
    int64_t v14, v22;
    bool v17, v28;
    int32_t v18, v19, v27, v29, v32, v33, v35;
    uint16_t v24, v26;
    uint32_t v31, v36, v47, v48;
    struct s_140e5ee10_38 *v38;
    struct s_140e5ee10_39 *v39;
    struct s_140e5ee10_40 *v41;
    uint8_t v44, v54;
    struct s_140e5ee10_32 *v51;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint8_t local_160[8];
    uint8_t local_158[8];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[16];
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_e8[48];
    uint8_t local_b8[16];
    uint8_t local_a8[8];
    uint8_t local_98[48];
    uint8_t local_68[16];
    uint8_t local_58[8];

    *(uint32_u *)local_158 = 0;
    if ((uint32_t)sub_14094eec0(*(uint64_u *)&g_1424ffc98) == 0) {
        v1 = *(ptr_u *)&g_1424fb810;
        if (v1 != NULL) {
            v2 = *(ptr_u *)&g_1424fb838;
            if (v2 == NULL) {
                *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
                sub_1406bc870();
                v2 = *(ptr_u *)&g_1424fb838;
                if (v2 == NULL) goto L_b41;
            }
            v3 = (struct s_140e5ee10_34 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
                goto L_b37;
            }
            while (v3 != v2) {
                v3 = (struct s_140e5ee10_34 *)v3->f0x80_64;
                if (v3 == NULL) {
                    v1 = NULL;
                    goto L_b37;
                }
            }
        L_b41:
            if (v1->f0x970_32 == 0) {
                v4 = (void *)&g_141a682c0;
            } else {
                v4 = (void *)v1->f0x968_64;
            }
            v5 = *(ptr_u *)&g_1424f7c98;
            if (v5 == NULL) {
                *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                sub_1405bb330();
                v5 = *(ptr_u *)&g_1424f7c98;
            }
            v6 = sub_1403c3700(v5, 0, v4, 0, 0, 0);
            *(uint64_u *)local_158 = v6;
            if (v6 != 0) goto L_b55;
        }
    L_b37:
        v7 = *(ptr_u *)&g_1424f7c98;
        *(ptr_u *)local_158 = v7;
        if (v7 == NULL) {
            *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
            sub_1405bb330();
            v7 = *(ptr_u *)&g_1424f7c98;
            *(ptr_u *)local_158 = v7;
        }
        if (v7->f0x38_32 == -1) {
            v8 = (struct s_140e5ee10_36 *)sub_1403a6150(&local_178, u"<uninitialized>", 1);
        } else {
            v8 = (void *)v7 + 72;
        }
        local_168 = v8->f0x0_64;
        v9 = (struct s_140e5ee10_37 *)sub_1403c4d50(&local_168, &local_188);
        if (v9->f0x8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = v9->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"PlayerController class for the pending level is %s", v10) /* likely */;
        *(uint64_u *)local_180 = 0;
        v11 = local_188;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        if (v1 != NULL) {
        L_b55:
            v12 = (void *)v1->f0x960_64;
            if (v12 != NULL) {
                v13 = (void *)sub_14094c490(v12 + 120, u"Game=", &g_141e53ca8);
                if (v13 == NULL || *(uint16_u *)v13 == 0) {
                    v14 = 0;
                } else {
                    v14 = (uint32_t)(wcslen(v13) /* likely */ + 1);
                }
                local_178 = 0;
                *(uint32_u *)local_170 = v14;
                *(uint32_u *)&local_170[4] = v14;
                if ((int32_t)v14 < 1) {
                    v15 = NULL;
                    v16 = NULL;
                } else {
                    v15 = (void *)sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                    local_178 = (uint64_t)v15;
                    v16 = v15;
                }
                v17 = (uint32_t)v14 == 0;
                if (!v17) {
                    memcpy(v15, v13, (int64_t)(int32_t)v14 << 1) /* likely */;
                }
                v18 = v14 - 1;
                v19 = (v17 ? 0 : v18) - 1;
                if (v19 >= 0) {
                    v20 = v16 + ((int64_t)v19 << 1);
                    v21 = (uint32_t)v19;
                    v22 = v19;
                    do {
                        v23 = v20;
                        v24 = 46;
                        v25 = 0;
                        while (*(uint16_u *)v23 == v24) {
                            v25 = v25 + 1;
                            v26 = *(uint16_u *)(g_141e53cbc + (v25 << 1));
                            if (v26 == 0) break;
                            v23 = v23 + 2;
                            v24 = v26;
                        }
                        if (*(uint16_u *)(g_141e53cbc + (v25 << 1)) != 0) goto continue_140e5f34e;
                        if ((int32_t)v21 < 1) goto L_b83;
                        v27 = v21 + 1;
                        v28 = (uint32_t)v14 != 0;
                        v29 = v28 ? v18 : 0;
                        if (v27 > v29) {
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v27, 0x7fffffff, v28 ? (uint64_t)v16 : (uint64_t)&g_141a682c0, v29) /* likely */;
                            local_188 = 0;
                            *(uint32_u *)local_180 = 0;
                            *(uint32_u *)&local_180[4] = 0;
                            v30 = NULL;
                            v14 = 0;
                            v31 = 0;
                        } else {
                            v32 = v29 - v27;
                            v33 = v32 < 2147483647 ? v32 : 2147483647;
                            v34 = v28 ? (uint64_t)v16 : (uint64_t)&g_141a682c0;
                            local_168 = v34;
                            v35 = v33 == 0 ? 0 : v33 + 1;
                            local_188 = 0;
                            *(uint32_u *)local_180 = v35;
                            *(uint32_u *)&local_180[4] = v35;
                            if (v35 < 1) {
                                v30 = NULL;
                            } else {
                                v30 = (void *)sub_140324c10(0, (uint32_t)(v35 << 1), 8) /* likely */;
                                local_188 = (uint64_t)v30;
                                v34 = local_168;
                            }
                            if (v35 != 0) {
                                sub_140324e20(v30, v34 + ((int64_t)v27 << 1), (uint32_t)v35) /* likely */;
                            }
                            v14 = (uint32_t)v35;
                            v31 = v35;
                        }
                        if (v16 != NULL) {
                            sub_140324820(v16) /* likely */;
                        }
                        local_178 = (uint64_t)v30;
                        *(uint32_u *)local_170 = v14;
                        *(uint32_u *)&local_170[4] = v31;
                        v16 = v30;
                        goto L_b83;
                    continue_140e5f34e:
                        v22 = v22 - 1;
                        v20 = v20 - 2;
                        v21 = (uint32_t)v21 - 1;
                    } while (v22 > -1);
                }
            L_b83:
                if ((uint32_t)v14 != 0 && (uint32_t)(v14 - 1) != 0) {
                    local_188 = 0;
                    *(uint64_u *)local_180 = 0;
                    sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, u"GameArchetypes", v16, &local_188, &g_1423b9700);
                    v36 = *(uint32_u *)local_180;
                    if ((v36 == 0 ? 0 : v36 - 1) != 0) {
                        v37 = (void *)(v36 != 0 ? local_188 : (uint64_t)&g_141a682c0);
                        v38 = (struct s_140e5ee10_38 *)sub_1403bd850(sub_140e60d30(), 0xffffffffffffffff, v37, 0);
                        if (v38 != NULL) {
                            v39 = (struct s_140e5ee10_39 *)v38->f0x4a0_64;
                            if (v39 != NULL) {
                                local_168 = 0;
                                this->f0x78_64 = sub_14073dc20(*(uint64_u *)&g_1424ffc98, v39->f0x50_64, 0, &g_1423e7980, &g_1423e7920, v39, 0, 0, 0, 0, 0, 0);
                            }
                        }
                    }
                    *(uint64_u *)local_180 = 0;
                    v40 = local_188;
                    if (v40 != 0) {
                        sub_140324820(v40) /* likely */;
                    }
                }
                if (v16 != NULL) {
                    sub_140324820(v16) /* likely */;
                }
            }
        }
        if (this->f0x78_64 == 0) {
            local_178 = 0;
            *(uint32_u *)local_170 = 0;
            local_188 = 0;
            *(uint32_u *)local_180 = 0;
            local_168 = 0;
            this->f0x78_64 = sub_14073dc20(*(uint64_u *)&g_1424ffc98, *(uint64_u *)local_158, 0, &local_188, &local_178, 0, 0, 0, 0, 0, 0, 0);
        }
        v41 = *(ptr_u *)&g_1424fb810;
        v42 = v41->f0x760_64;
        v43 = v42 + ((int64_t)(int32_t)v41->f0x768_32 << 3);
        if (v42 >= v43) {
            v44 = 255;
        } else {
            v45 = (void *)v42;
            while (*(uint64_u *)v45 != (uint64_t)this) {
                v45 = v45 + 8;
                if ((uint64_t)v45 >= v43) {
                    v44 = 255;
                    goto L_b100;
                }
            }
            v44 = (int64_t)((uint64_t)v45 - v42) >> 3;
        }
    L_b100:
        *(uint8_t *)(this->f0x78_64 + 1197) = v44;
        sub_1405ca930(this->f0x78_64, this);
    } else {
        if (a2->f0x8_32 == 0) {
            v46 = (uint64_t)&g_141a682c0;
        } else {
            v46 = a2->f0x0_64;
        }
        sub_140942d80(&local_148, 0, v46, 0);
        sub_14082fb60(this, &local_178);
        v47 = *(uint32_u *)local_170;
        if ((int32_t)(v47 == 0 ? 0 : v47 - 1) < 1) {
            v48 = 0;
        } else {
            local_188 = 0;
            *(uint64_u *)local_180 = 0;
            sub_14039db20(&local_178, &local_188);
            sub_140398300(&local_168, u"Name=%s", *(uint32_u *)local_180 != 0 ? local_188 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint32_u *)local_158 = 4;
            sub_140945db0(&local_148, *(uint32_u *)local_160 != 0 ? local_168 : (uint64_t)&g_141a682c0);
            *(uint64_u *)local_160 = 0;
            v49 = local_168;
            if (v49 != 0) {
                sub_140324820(v49) /* likely */;
            }
            *(uint64_u *)local_180 = 0;
            v50 = local_188;
            if (v50 == 0) {
                v48 = 4;
            } else {
                sub_140324820(v50) /* likely */;
                v48 = 4;
            }
        }
        v51 = *(ptr_u *)&g_1424fb810;
        v52 = v51->f0x760_64;
        v53 = v52 + ((int64_t)(int32_t)v51->f0x768_32 << 3);
        if (v52 >= v53) {
            v54 = 255;
        } else {
            v55 = (void *)v52;
            while (*(uint64_u *)v55 != (uint64_t)this) {
                v55 = v55 + 8;
                if ((uint64_t)v55 >= v53) {
                    v54 = 255;
                    goto L_b13;
                }
            }
            v54 = (int64_t)((uint64_t)v55 - v52) >> 3;
        }
    L_b13:
        *(uint128_u *)local_e8 = 0;
        *(uint128_u *)&local_e8[16] = 0;
        *(uint128_u *)&local_e8[32] = 0;
        *(uint128_u *)local_b8 = 0;
        *(uint64_u *)local_a8 = 0;
        v56 = (uint64_t)this->vt->vf67;
        ((fn_t)v56)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbe00, 0), local_e8, 0) /* likely */;
        *(uint128_u *)local_98 = 0;
        *(uint128_u *)&local_98[16] = 0;
        *(uint128_u *)&local_98[32] = 0;
        *(uint128_u *)local_68 = 0;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)local_98 = *(uint64_u *)local_e8;
        *(uint128_u *)&local_98[8] = *(uint128_u *)&local_e8[8];
        *(uint128_u *)&local_98[24] = *(uint128_u *)&local_e8[24];
        *(uint64_u *)&local_98[40] = *(uint64_u *)&local_e8[40];
        sub_1402d3fe0(local_68, local_b8);
        *(uint8_t *)local_58 = *(uint8_t *)local_a8;
        *(uint8_t *)&local_58[1] = *(uint8_t *)&local_a8[1];
        *(uint32_u *)local_158 = v48 | 2;
        *(uint64_u *)&local_b8[8] = 0;
        v57 = *(uint64_u *)local_b8;
        if (v57 != 0) {
            sub_140324820(v57) /* likely */;
            *(uint64_u *)local_b8 = 0;
        }
        this->f0x78_64 = sub_14073eaa0(*(uint64_u *)&g_1424ffc98, this, 1, &local_148, local_98, a3, v54);
        *(uint64_u *)&local_68[8] = 0;
        v58 = *(uint64_u *)local_68;
        if (v58 != 0) {
            sub_140324820(v58) /* likely */;
        }
        *(uint64_u *)local_170 = 0;
        v59 = local_178;
        if (v59 != 0) {
            sub_140324820(v59) /* likely */;
            local_178 = 0;
        }
        local_f8 = 0;
        v60 = local_100;
        if (v60 != 0) {
            sub_140324820(v60) /* likely */;
            local_100 = 0;
        }
        sub_1402d35a0(local_110);
        local_118 = 0;
        v61 = local_120;
        if (v61 != 0) {
            sub_140324820(v61) /* likely */;
            local_120 = 0;
        }
        local_130 = 0;
        v62 = local_138;
        if (v62 != 0) {
            sub_140324820(v62) /* likely */;
            local_138 = 0;
        }
        local_140 = 0;
        v63 = local_148;
        if (v63 != 0) {
            sub_140324820(v63) /* likely */;
        }
    }
    v64 = (void *)this + 192;
    VCALL(v64, 2)(v64) /* likely */;
    return this->f0x78_64 != 0;
}

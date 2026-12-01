/* class_141c25f60::vf45 @ 0x1407555e0
 * name: class_141c25f60::vf45 (vtable); C name class_141c25f60__vf45
 * 2111 bytes, 126 blocks, 535 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075565a sub_140575980
 *   0x140755666 sub_140577ba0
 *   0x1407556bc sub_1405b7b80
 *   0x1407556c8 sub_1405bb6b0
 *   0x140755724 sub_140575980
 *   0x140755730 sub_140577ba0
 *   0x1407557c6 sub_1403ab3f0
 *   0x1407557eb sub_140396550
 *   0x1407557fe sub_140324820
 *   0x14075582d sub_140324c10
 *   0x14075584e memcpy (import)
 *   0x14075585c sub_1403ab3f0
 *   0x140755877 sub_1403e43f0
 *   0x14075588a sub_140324820
 *   0x1407558b9 sub_14053a1c0
 *   0x1407558c5 sub_14053da80
 *   0x140755961 sub_1403ab3f0
 *   0x140755986 sub_140396550
 *   0x14075599d sub_140324820
 *   0x1407559d0 sub_140324c10
 *   0x1407559f5 memcpy (import)
 *   0x140755a17 (indirect)
 *   0x140755a46 sub_140324c10
 *   0x140755a67 memcpy (import)
 *   0x140755a75 sub_1403ab3f0
 *   0x140755a98 sub_1403963c0
 *   0x140755aaf sub_140324820
 *   0x140755ac6 (indirect)
 *   0x140755adb sub_1403ab3f0
 *   0x140755af7 sub_1403ab3f0
 *   0x140755b1c sub_1403963c0
 *   0x140755b32 sub_140324820
 *   0x140755b48 sub_140324820
 *   0x140755b59 (indirect)
 *   0x140755ba2 sub_140324c10
 *   0x140755bc7 memcpy (import)
 *   0x140755bd8 sub_1403ab3f0
 *   0x140755bf3 sub_1403e43f0
 *   0x140755c0a sub_140324820
 *   0x140755c49 sub_14053a1c0
 *   0x140755c55 sub_14053da80
 *   0x140755cbc (indirect)
 *   0x140755cea sub_140324c10
 *   0x140755d0b memcpy (import)
 *   0x140755d19 sub_1403ab3f0
 *   0x140755d39 sub_1403963c0
 *   0x140755d50 sub_140324820
 *   0x140755d67 (indirect)
 *   0x140755d7c sub_1403ab3f0
 *   0x140755d98 sub_1403ab3f0
 *   0x140755dbb sub_1403963c0
 *   0x140755dd0 sub_140324820
 *   0x140755de6 sub_140324820
 *   0x140755df7 (indirect)
 * structure: 76 ifs, 0 switches, 10 loops, 13 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141c93380 u"The PreviewInnerCone for %s is NOT contained in the componen..."
 *   0x141c934c0 u"The PreviewInnerCone for %s is NOT contained in the componen..."
 *   0x141c93660 u"Correcting Outer for PreviewLightRadius component '%s'."
 *   0x141c936d0 u"Resetting invalid PreviewLightRadius reference for '%s': %s...."
 *   0x141c937b0 u"The PreviewOuterCone for %s is NOT contained in the componen..."
 *   0x141c938f0 u"The PreviewOuterCone for %s is NOT contained in the componen..."
 *   0x141c93a90 u"Correcting Outer for PreviewLightRadius component '%s'."
 *   0x141c93b00 u"Resetting invalid PreviewLightRadius reference for '%s': %s...."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f6660 g_1424f6660 read|write 8
 *   0x1424f7358 g_1424f7358 read|write 8
 *   0x1424f7ea0 g_1424f7ea0 read|write 8
 * class: class_141c25f60 (slot 45, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 45 of 0x141c25f60 vtable_141c25f60 [code]
 *   slot 45 of 0x141c26620 vtable_141c26620 [code]
 *   slot 45 of 0x141c26ce0 vtable_141c26ce0 [code]
 *   slot 45 of 0x141c273a0 vtable_141c273a0 [code]
 *   slot 45 of 0x141c27a60 vtable_141c27a60 [code]
 * interface:
 *   signature: void class_141c25f60__vf45(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c25f60; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x58_64, f0x70_64, f0x78_32, f0x268_64 */

struct s_1407555e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407555e0_33 * */
    uint8_t _pad_0x58[544];
    uint64_t f0x278_64; /* struct s_1407555e0_38 * */
    uint64_t f0x280_64; /* struct s_1407555e0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407555e0_32) == 648, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407555e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407555e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407555e0_33) == 136, "");

struct s_1407555e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407555e0_35 * */
    uint8_t _pad_0x58[528];
    uint64_t f0x268_64; /* struct s_1407555e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407555e0_34) == 624, "");

struct s_1407555e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407555e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407555e0_35) == 136, "");

struct s_1407555e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407555e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407555e0_36) == 88, "");

struct s_1407555e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407555e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407555e0_37) == 136, "");

struct s_1407555e0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1407555e0_39 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407555e0_38) == 96, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1407555e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407555e0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407555e0_39) == 136, "");

struct s_1407555e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407555e0_40) == 640, "");

struct s_1407555e0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1407555e0_43 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407555e0_41) == 96, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407555e0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407555e0_42) == 12, "");

struct s_1407555e0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407555e0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407555e0_43) == 136, "");

struct s_1407555e0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407555e0_44) == 648, "");

struct s_1407555e0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407555e0_45) == 12, "");

// 0x1407555e0 class_141c25f60__vf45 (2111 bytes)
// likely: that there is no result (heuristic)
void class_141c25f60__vf45(struct class_141c25f60 *this)
{
    struct class_141c25f60 *v1;
    struct s_1407555e0_32 *v2;
    void *v3, *v7, *v14, *v22, *v51;
    struct s_1407555e0_33 *v4;
    struct s_1407555e0_34 *v5, *v6;
    struct s_1407555e0_35 *v8;
    struct s_1407555e0_36 *v9;
    struct s_1407555e0_37 *v10;
    struct s_1407555e0_38 *v11, *v16, *v24, *v31;
    uint64_t v12, v13, v15, v18, v20, v21, v26, v28, v29, v30, v33, v35, v38, v39, v42, v44, v47, v49,
        v50, v55, v57, v58, v59, v62, v64;
    uint32_t v17, v32, v41, v46, v61;
    int32_t v19, v23, v34, v36, v43, v48, v52, v63, v65;
    struct s_1407555e0_39 *v25;
    struct s_1407555e0_42 *v27;
    struct s_1407555e0_41 *v37, *v40, *v45, *v53, *v60;
    struct s_1407555e0_43 *v54;
    struct s_1407555e0_45 *v56;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1423b8e00 != 1) {
        return;
    }
    v1 = this;
    while (v1 != NULL) {
        if ((v1->f0x10_32 >> 9) & 1) {
            return;
        }
        v1 = (struct class_141c25f60 *)v1->f0x40_64;
    }
    v2 = (struct s_1407555e0_32 *)this->f0x268_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1424f7358;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f7358 = sub_140575980(u"Engine");
        sub_140577ba0();
        v3 = *(ptr_u *)&g_1424f7358;
        if (v3 == NULL) goto L_b12;
    }
    v4 = (struct s_1407555e0_33 *)v2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_1407555e0_33 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_b12:
    v5 = (struct s_1407555e0_34 *)this->f0x58_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_1424f7ea0;
        if (v7 == NULL) {
            *(uint64_u *)&g_1424f7ea0 = sub_1405b7b80(u"Engine");
            sub_1405bb6b0();
            v3 = *(ptr_u *)&g_1424f7358;
            v7 = *(ptr_u *)&g_1424f7ea0;
            if (v7 == NULL) {
                v6 = (struct s_1407555e0_34 *)this->f0x58_64;
                goto L_b20;
            }
        }
        v8 = (struct s_1407555e0_35 *)v5->f0x50_64;
        if (v8 == NULL) {
            v6 = NULL;
        } else {
            while (v8 != v7) {
                v8 = (struct s_1407555e0_35 *)v8->f0x80_64;
                if (v8 == NULL) {
                    v6 = NULL;
                    goto L_b20;
                }
            }
            v6 = (struct s_1407555e0_34 *)this->f0x58_64;
        }
    }
L_b20:
    v9 = (struct s_1407555e0_36 *)v6->f0x268_64;
    shadow_1 = (uint64_t)v9;
    if (v9 == NULL) {
        shadow_1 = 0;
    } else {
        if (v3 == NULL) {
            *(uint64_u *)&g_1424f7358 = sub_140575980(u"Engine");
            sub_140577ba0();
            v3 = *(ptr_u *)&g_1424f7358;
            if (v3 == NULL) goto L_b28;
            v9 = (struct s_1407555e0_36 *)shadow_1;
        }
        v10 = (struct s_1407555e0_37 *)v9->f0x50_64;
        if (v10 == NULL) {
            shadow_1 = 0;
        } else {
            while (v10 != v3) {
                v10 = (struct s_1407555e0_37 *)v10->f0x80_64;
                if (v10 == NULL) {
                    shadow_1 = 0;
                    break;
                }
            }
        }
    }
L_b28:
    v11 = (struct s_1407555e0_38 *)v2->f0x278_64;
    if (v11 != NULL) {
        if (v11->f0x40_64 == (uint64_t)this) {
            v12 = this->f0x70_64;
            v13 = v12 + ((int64_t)(int32_t)this->f0x78_32 << 3);
            v14 = (void *)v12;
            while ((uint64_t)v14 < v13) {
                if (*(uint64_u *)v14 == (uint64_t)v11) {
                    if ((uint32_t)(((uint64_t)v14 - v12) >> 3) != -1) goto L_b57;
                    break;
                }
                v14 = v14 + 8;
            }
        }
        sub_1403ab3f0(v11, &local_48, 0);
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"The PreviewInnerCone for %s is NOT contained in the components array for the light (this is bad).  Please let Ron know what you did to get this error message!", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_40 = 0;
        v15 = local_48;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        v16 = (struct s_1407555e0_38 *)v2->f0x278_64;
        if (v16 != NULL) {
            sub_1403ab3f0(v16, &local_48, 0);
            v17 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v18 = sub_140324c10(v16, 10, 8) /* likely */;
            local_48 = v18;
            v19 = *(uint32_u *)local_40;
            if (v19 == 0) {
                v17 = v19;
            } else {
                memcpy(v18, u"None", (int64_t)v19 << 1) /* likely */;
                v17 = *(uint32_u *)local_40;
            }
        }
        sub_1403e43f0(0, u"The PreviewInnerCone for %s is NOT contained in the components array for the light (this is bad).  Please let Ron know what you did to get this error message! (this message has also been written to the log).", v17 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_40 = 0;
        v20 = local_48;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
        if ((int32_t)this->f0x78_32 >= 1) {
            v21 = 0;
            v22 = *(ptr_u *)&g_1424f6660;
            v23 = 0;
            do {
                v24 = *(ptr_u *)(v21 + this->f0x70_64);
                if (v24 == NULL) goto continue_b55;
                if (v22 == NULL) {
                    *(uint64_u *)&g_1424f6660 = sub_14053a1c0(u"Engine");
                    sub_14053da80();
                    v22 = *(ptr_u *)&g_1424f6660;
                    if (v22 == NULL) goto L_b54;
                }
                v25 = (struct s_1407555e0_39 *)v24->f0x50_64;
                if (v25 == NULL) goto continue_b55;
                while (v25 != v22) {
                    v25 = (struct s_1407555e0_39 *)v25->f0x80_64;
                    if (v25 == NULL) goto continue_b55;
                }
            L_b54:
                if (v24->f0x58_64 != *(uint64_u *)(shadow_1 + 632)) goto continue_b55;
                if (v2->f0x278_64 != (uint64_t)v24) {
                    sub_1403ab3f0(v24, &local_48, 0);
                    v26 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
                    v27 = (struct s_1407555e0_42 *)sub_1403ab3f0(this, &local_38, 0);
                    if (v27->f0x8_32 == 0) {
                        v28 = (uint64_t)&g_141a682c0;
                    } else {
                        v28 = v27->f0x0_64;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Resetting invalid PreviewLightRadius reference for '%s': %s.  Package should be resaved to reduce load times.", v28, v26) /* likely */;
                    local_30 = 0;
                    v29 = local_38;
                    if (v29 != 0) {
                        sub_140324820(v29) /* likely */;
                        local_38 = 0;
                    }
                    *(uint64_u *)local_40 = 0;
                    v30 = local_48;
                    if (v30 != 0) {
                        sub_140324820(v30) /* likely */;
                    }
                    this->vt->vf6(this, 1) /* likely */;
                    v2->f0x278_64 = (uint64_t)v24;
                    goto L_b57;
                }
                this->vt->vf6(this, 1) /* likely */;
                v31 = (struct s_1407555e0_38 *)v2->f0x278_64;
                if (v31 != NULL) {
                    sub_1403ab3f0(v31, &local_48, 0);
                    v32 = *(uint32_u *)local_40;
                } else {
                    local_48 = 0;
                    *(uint32_u *)local_40 = 5;
                    *(uint32_u *)&local_40[4] = 5;
                    v33 = sub_140324c10(v31, 10, 8) /* likely */;
                    local_48 = v33;
                    v34 = *(uint32_u *)local_40;
                    if (v34 == 0) {
                        v32 = v34;
                    } else {
                        memcpy(v33, u"None", (int64_t)v34 << 1) /* likely */;
                        v32 = *(uint32_u *)local_40;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Correcting Outer for PreviewLightRadius component '%s'.", v32 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_40 = 0;
                v35 = local_48;
                if (v35 != 0) {
                    sub_140324820(v35) /* likely */;
                }
                VCALL(v24, 49)(v24, 0, this, 1) /* likely */;
                goto L_b57;
            continue_b55:
                v36 = v23 + 1;
                v21 = v21 + 8;
                v23 = v36;
            } while (v23 < (int32_t)this->f0x78_32);
        }
    }
L_b57:
    v37 = (struct s_1407555e0_41 *)v2->f0x280_64;
    if (v37 == NULL) {
        return;
    }
    if (v37->f0x40_64 == (uint64_t)this) {
        v38 = this->f0x70_64;
        v39 = v38 + ((int64_t)(int32_t)this->f0x78_32 << 3);
        while (v38 < v39) {
            if (*(uint64_u *)v38 == (uint64_t)v37) {
                if ((uint32_t)((v38 - this->f0x70_64) >> 3) == -1) goto L_140755b7f;
                return;
            }
            v38 = v38 + 8;
        }
        v40 = (struct s_1407555e0_41 *)v2->f0x280_64;
        sub_1403ab3f0(v40, &local_48, 0);
        v41 = *(uint32_u *)local_40;
        goto L_b65;
    }
L_140755b7f:
    if (v37 != NULL) {
        sub_1403ab3f0(v37, &local_48, 0);
        v41 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 5;
        *(uint32_u *)&local_40[4] = 5;
        v42 = sub_140324c10(v37, 10, 8) /* likely */;
        local_48 = v42;
        v43 = *(uint32_u *)local_40;
        if (v43 == 0) {
            v41 = v43;
        } else {
            memcpy(v42, u"None", (int64_t)v43 << 1) /* likely */;
            v41 = *(uint32_u *)local_40;
        }
    }
L_b65:
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"The PreviewOuterCone for %s is NOT contained in the components array for the light (this is bad).  Please let Ron know what you did to get this error message!", v41 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_40 = 0;
    v44 = local_48;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
    }
    v45 = (struct s_1407555e0_41 *)v2->f0x280_64;
    if (v45 != NULL) {
        sub_1403ab3f0(v45, &local_48, 0);
        v46 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 5;
        *(uint32_u *)&local_40[4] = 5;
        v47 = sub_140324c10(v45, 10, 8) /* likely */;
        local_48 = v47;
        v48 = *(uint32_u *)local_40;
        if (v48 == 0) {
            v46 = v48;
        } else {
            memcpy(v47, u"None", (int64_t)v48 << 1) /* likely */;
            v46 = *(uint32_u *)local_40;
        }
    }
    sub_1403e43f0(0, u"The PreviewOuterCone for %s is NOT contained in the components array for the light (this is bad).  Please let Ron know what you did to get this error message! (this message has also been written to the log).", v46 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_40 = 0;
    v49 = local_48;
    if (v49 != 0) {
        sub_140324820(v49) /* likely */;
    }
    if ((int32_t)this->f0x78_32 < 1) {
        return;
    }
    v50 = 0;
    v51 = *(ptr_u *)&g_1424f6660;
    v52 = 0;
    do {
        v53 = *(ptr_u *)(v50 + this->f0x70_64);
        if (v53 == NULL) goto continue_b106;
        if (v51 == NULL) {
            *(uint64_u *)&g_1424f6660 = sub_14053a1c0(u"Engine");
            sub_14053da80();
            v51 = *(ptr_u *)&g_1424f6660;
            if (v51 == NULL) goto L_b105;
        }
        v54 = (struct s_1407555e0_43 *)v53->f0x50_64;
        if (v54 == NULL) goto continue_b106;
        while (v54 != v51) {
            v54 = (struct s_1407555e0_43 *)v54->f0x80_64;
            if (v54 == NULL) goto continue_b106;
        }
    L_b105:
        if (v53->f0x58_64 != *(uint64_u *)(shadow_1 + 640)) goto continue_b106;
        if (v2->f0x280_64 != (uint64_t)v53) {
            sub_1403ab3f0(v53, &local_48, 0);
            v55 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
            v56 = (struct s_1407555e0_45 *)sub_1403ab3f0(this, &local_38, 0);
            if (v56->f0x8_32 == 0) {
                v57 = (uint64_t)&g_141a682c0;
            } else {
                v57 = v56->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Resetting invalid PreviewLightRadius reference for '%s': %s.  Package should be resaved to reduce load times.", v57, v55) /* likely */;
            local_30 = 0;
            v58 = local_38;
            if (v58 != 0) {
                sub_140324820(v58) /* likely */;
                local_38 = 0;
            }
            *(uint64_u *)local_40 = 0;
            v59 = local_48;
            if (v59 != 0) {
                sub_140324820(v59) /* likely */;
            }
            this->vt->vf6(this, 1) /* likely */;
            v2->f0x280_64 = (uint64_t)v53;
            return;
        }
        this->vt->vf6(this, 1) /* likely */;
        v60 = (struct s_1407555e0_41 *)v2->f0x280_64;
        if (v60 != NULL) {
            sub_1403ab3f0(v60, &local_48, 0);
            v61 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v62 = sub_140324c10(v60, 10, 8) /* likely */;
            local_48 = v62;
            v63 = *(uint32_u *)local_40;
            if (v63 == 0) {
                v61 = v63;
            } else {
                memcpy(v62, u"None", (int64_t)v63 << 1) /* likely */;
                v61 = *(uint32_u *)local_40;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Correcting Outer for PreviewLightRadius component '%s'.", v61 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_40 = 0;
        v64 = local_48;
        if (v64 != 0) {
            sub_140324820(v64) /* likely */;
        }
        VCALL(v53, 49)(v53, 0, this, 1) /* likely */;
        return;
    continue_b106:
        v65 = v52 + 1;
        v50 = v50 + 8;
        v52 = v65;
    } while (v52 < (int32_t)this->f0x78_32);
    return;
}

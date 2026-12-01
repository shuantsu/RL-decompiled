/* class_141c29b90::vf18 @ 0x140738670
 * name: class_141c29b90::vf18 (vtable); C name class_141c29b90__vf18
 * 2883 bytes, 151 blocks, 683 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ccad0, unwind sub_1419ccb00, unwind sub_1419ccb30, unwind sub_1419ccb60
 * calls:
 *   0x1407386e0 sub_140324c10
 *   0x140738701 memcpy (import)
 *   0x140738711 sub_1403c4d50
 *   0x14073872e _wcsicmp (import)
 *   0x140738756 sub_140324820
 *   0x14073876a sub_1403e43f0
 *   0x14073879b sub_140324c10
 *   0x1407387bc memcpy (import)
 *   0x1407387d7 sub_1403c4d50
 *   0x1407387fc _wcsicmp (import)
 *   0x140738831 sub_140324c10
 *   0x140738852 memcpy (import)
 *   0x140738860 sub_1403c4d50
 *   0x140738885 _wcsicmp (import)
 *   0x1407388ba sub_140324c10
 *   0x1407388db memcpy (import)
 *   0x1407388e9 sub_1403c4d50
 *   0x14073890e _wcsicmp (import)
 *   0x140738943 sub_140324c10
 *   0x140738964 memcpy (import)
 *   0x140738972 sub_1403c4d50
 *   0x140738997 _wcsicmp (import)
 *   0x1407389cc sub_140324c10
 *   0x1407389ed memcpy (import)
 *   0x1407389fb sub_1403c4d50
 *   0x140738a1d _wcsicmp (import)
 *   0x140738a4a sub_140324820
 *   0x140738a72 sub_140324820
 *   0x140738a9a sub_140324820
 *   0x140738ac2 sub_140324820
 *   0x140738ae4 sub_140324820
 *   0x140738af3 sub_1404676c0
 *   0x140738b03 sub_140484580
 *   0x140738b18 sub_140324820
 *   0x140738b4d sub_140324c10
 *   0x140738b6e memcpy (import)
 *   0x140738b7c sub_1403c4d50
 *   0x140738b9c _wcsicmp (import)
 *   0x140738bb5 sub_140324820
 *   0x140738be5 (indirect)
 *   0x140738c0d sub_14094b690
 *   0x140738c57 sub_140955ba0
 *   0x140738c82 sub_14094b690
 *   0x140738c9b (indirect)
 *   0x140738e64 sub_140324c10
 *   0x140738e83 memcpy (import)
 *   0x140738eb7 sub_1403c4d50
 *   0x140738ed6 _wcsicmp (import)
 *   0x140738eef sub_140324820
 *   0x140738efd sub_1405cf4f0
 *   0x140738f06 sub_1405d0900
 *   0x140738f1a (indirect)
 *   0x140738f4a sub_1405b81c0
 *   0x140738f56 sub_1405bba70
 *   0x140738fa4 sub_1402d2e70
 *   0x14073900c (indirect)
 *   0x140739033 (indirect)
 *   0x14073906c sub_140324c10
 *   0x1407390de _wcsicmp (import)
 *   0x140739119 sub_1402d7bd0
 *   0x14073913f sub_140324c10
 *   0x140739175 sub_140324820
 *   0x140739183 sub_14073bb90
 * tail calls:
 *   sub_1405c0cc0
 * structure: 75 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c90028 u"bForceNoPrecomputedLighting"
 *   0x141c90060 u"bForceNoPrecomputedLighting is now enabled, build lighting o..."
 *   0x141c90178 u"CharacterLitIndirectBrightness"
 *   0x141c901c0 u"CharacterLitIndirectContrastFactor"
 *   0x141c90210 u"CharacterShadowedIndirectBrightness"
 *   0x141c90260 u"CharacterShadowedIndirectContrastFactor"
 *   0x141c902b0 u"CharacterLightingContrastFactor"
 *   0x141c902f0 u"DefaultSkinWidth"
 *   0x141c90318 u"bUseGlobalIllumination"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1540 g_1422b1540 read 16
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f7c70 g_1424f7c70 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424fff10 g_1424fff10 read 8
 * class: class_141c29b90 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141c29b90 vtable_141c29b90 [code]
 * interface:
 *   signature: void class_141c29b90__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c29b90; /* likely: a class, its layout is in types.h; fields used here: f0x2e8_32, f0x3ec_32, f0x480_64, f0x488_32, f0x68c_32, f0x840_32, f0x8e0_64, f0x8f8_32, f0x9c0_32, f0x9c4_32, f0x9cc_32, f0x9ec_32, f0x9f0_32, f0x9f4_32, f0x9f8_32, f0xa00_32, … (20 in all) */

struct s_140738670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738670_32) == 60, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_14094b690_0; /* likely: accessed elsewhere (types.h) */

struct s_140738670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[92];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738670_33) == 205, "");

struct s_140955ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_140738670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140738670_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738670_34) == 144, "");

struct s_140738670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738670_35) == 104, "");

struct s_140738670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140738670_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738670_36) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140738670_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140738670_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738670_37) == 136, "");

struct s_140738670_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738670_38) == 16, "");

struct s_140738670_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738670_39) == 120, "");

struct s_140738670_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738670_40) == 120, "");

struct s_140738670_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1912];
    uint64_t f0x778_64; /* pointer */
    uint32_t f0x780_32;
    uint32_t f0x784_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738670_41) == 1928, "");

struct s_140738670_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738670_42) == 42, "");

// 0x140738670 class_141c29b90__vf18 (2883 bytes)
// likely: that there is no result (heuristic)
void class_141c29b90__vf18(struct class_141c29b90 *this, void *a2)
{
    struct s_140738670_32 *v1;
    bool v2;
    uint32_t v3, v9, v12, v14, v17, v20, v23, v26, v28, v30, v32, v35, v62, v63, v64, v65, v68, v69, v70,
        v98;
    uint64_t v4, v7, v10, v15, v18, v21, v24, v27, v29, v31, v33, v34, v36, v38, v39, v42, v43, v51, v66,
        v67, v71, v72, v74, v75, v91, v92, v94, v95, v101, v102;
    int32_t v5, v11, v16, v19, v22, v25, v37, v44, v46, v50, v73, v90, v93, v96, v97, v99, v100;
    uint8_t v6, v13;
    struct s_1403c4d90_0 *v8;
    float v40, v48, v49, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v82;
    void *v41, *v47, *v76, *v78, *v86, *v87;
    struct s_140738670_33 *v45;
    struct s_140738670_36 *v77;
    struct s_140738670_37 *v79;
    uint128_t v80, v83, v84, v85;
    struct s_140738670_38 *v81;
    struct s_140738670_41 *v88;
    struct s_140738670_42 *v89;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    *(uint32_u *)shadow_0 = 0;
    v1 = *(ptr_u *)a2;
    v2 = v1 == NULL;
    if (!v2) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, local_68);
            v3 = *(uint32_u *)&local_68[8];
        } else {
            *(uint64_u *)local_68 = 0;
            *(uint32_u *)&local_68[8] = 16;
            *(uint32_u *)&local_68[12] = 16;
            v4 = sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)local_68 = v4;
            v5 = *(uint32_u *)&local_68[8];
            if (v5 == 0) {
                v3 = v5;
            } else {
                memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                v3 = *(uint32_u *)&local_68[8];
            }
        }
        if ((uint32_t)_wcsicmp(v3 != 0 ? *(uint64_u *)local_68 : (uint64_t)&g_141a682c0, u"bForceNoPrecomputedLighting") /* likely */ != 0 || (this->f0x3ec_32 & 0x200) == 0) {
            v6 = 0;
        } else {
            v6 = 1;
        }
        *(uint64_u *)&local_68[8] = 0;
        v7 = *(uint64_u *)local_68;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        if (v6 == 0) {
            if (v1->f0x38_32 != -1) {
                v8 = (void *)v1 + 72;
                sub_1403c4d50(v8, local_58);
                v9 = *(uint32_u *)&local_58[8];
            } else {
                *(uint64_u *)local_58 = 0;
                *(uint32_u *)&local_58[8] = 16;
                *(uint32_u *)&local_58[12] = 16;
                v10 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_58 = v10;
                v11 = *(uint32_u *)&local_58[8];
                if (v11 == 0) {
                    v9 = v11;
                } else {
                    memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                    v9 = *(uint32_u *)&local_58[8];
                }
                v8 = (void *)v1 + 72;
            }
            *(uint32_u *)shadow_0 = 3842;
            if ((uint32_t)_wcsicmp(v9 != 0 ? *(uint64_u *)local_58 : (uint64_t)&g_141a682c0, u"CharacterLitIndirectBrightness") /* likely */ == 0) {
                v12 = 3842;
                v13 = 1;
            } else {
                if (v1->f0x38_32 != -1) {
                    sub_1403c4d50(v8, local_68);
                    v14 = *(uint32_u *)&local_68[8];
                } else {
                    *(uint64_u *)local_68 = 0;
                    *(uint32_u *)&local_68[8] = 16;
                    *(uint32_u *)&local_68[12] = 16;
                    v15 = sub_140324c10(0, 32, 8) /* likely */;
                    *(uint64_u *)local_68 = v15;
                    v16 = *(uint32_u *)&local_68[8];
                    if (v16 == 0) {
                        v14 = v16;
                    } else {
                        memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                        v14 = *(uint32_u *)&local_68[8];
                    }
                }
                *(uint32_u *)shadow_0 = 0x3f06;
                if ((uint32_t)_wcsicmp(v14 != 0 ? *(uint64_u *)local_68 : (uint64_t)&g_141a682c0, u"CharacterLitIndirectContrastFactor") /* likely */ == 0) {
                    v12 = 0x3f06;
                    v13 = 1;
                } else {
                    if (v1->f0x38_32 != -1) {
                        sub_1403c4d50(v8, &local_78);
                        v17 = *(uint32_u *)local_70;
                    } else {
                        local_78 = 0;
                        *(uint32_u *)local_70 = 16;
                        *(uint32_u *)&local_70[4] = 16;
                        v18 = sub_140324c10(0, 32, 8) /* likely */;
                        local_78 = v18;
                        v19 = *(uint32_u *)local_70;
                        if (v19 == 0) {
                            v17 = v19;
                        } else {
                            memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                            v17 = *(uint32_u *)local_70;
                        }
                    }
                    *(uint32_u *)shadow_0 = 0x33f0e;
                    if ((uint32_t)_wcsicmp(v17 != 0 ? local_78 : (uint64_t)&g_141a682c0, u"CharacterShadowedIndirectBrightness") /* likely */ == 0) {
                        v12 = 0x33f0e;
                        v13 = 1;
                    } else {
                        if (v1->f0x38_32 != -1) {
                            sub_1403c4d50(v8, &local_88);
                            v20 = *(uint32_u *)local_80;
                        } else {
                            local_88 = 0;
                            *(uint32_u *)local_80 = 16;
                            *(uint32_u *)&local_80[4] = 16;
                            v21 = sub_140324c10(0, 32, 8) /* likely */;
                            local_88 = v21;
                            v22 = *(uint32_u *)local_80;
                            if (v22 == 0) {
                                v20 = v22;
                            } else {
                                memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                                v20 = *(uint32_u *)local_80;
                            }
                        }
                        *(uint32_u *)shadow_0 = 0xf3f1e;
                        if ((uint32_t)_wcsicmp(v20 != 0 ? local_88 : (uint64_t)&g_141a682c0, u"CharacterShadowedIndirectContrastFactor") /* likely */ == 0) {
                            v12 = 0xf3f1e;
                            v13 = 1;
                        } else {
                            if (v1->f0x38_32 != -1) {
                                sub_1403c4d50(v8, &local_98);
                                v23 = *(uint32_u *)local_90;
                            } else {
                                local_98 = 0;
                                *(uint32_u *)local_90 = 16;
                                *(uint32_u *)&local_90[4] = 16;
                                v24 = sub_140324c10(0, 32, 8) /* likely */;
                                local_98 = v24;
                                v25 = *(uint32_u *)local_90;
                                if (v25 == 0) {
                                    v23 = v25;
                                } else {
                                    memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                                    v23 = *(uint32_u *)local_90;
                                }
                            }
                            if ((uint32_t)_wcsicmp(v23 != 0 ? local_98 : (uint64_t)&g_141a682c0, u"CharacterLightingContrastFactor") /* likely */ == 0) {
                                v12 = 0x3f3f3e;
                                v13 = 1;
                            } else {
                                v12 = 0x3f3f3e;
                                v13 = 0;
                            }
                        }
                    }
                }
            }
            if (((uint8_t)v12 & 0x20) != 0) {
                v26 = v12 & 0xffffffdf;
                *(uint32_u *)shadow_0 = v26;
                *(uint64_u *)local_90 = 0;
                v27 = local_98;
                if (v27 == 0) {
                    v12 = v26;
                } else {
                    sub_140324820(v27) /* likely */;
                    local_98 = 0;
                    v12 = v26;
                }
            }
            if (((uint8_t)v12 & 0x10) != 0) {
                v28 = v12 & 0xffffffef;
                *(uint32_u *)shadow_0 = v28;
                *(uint64_u *)local_80 = 0;
                v29 = local_88;
                if (v29 == 0) {
                    v12 = v28;
                } else {
                    sub_140324820(v29) /* likely */;
                    local_88 = 0;
                    v12 = v28;
                }
            }
            if (((uint8_t)v12 & 8) != 0) {
                v30 = v12 & 0xfffffff7;
                *(uint32_u *)shadow_0 = v30;
                *(uint64_u *)local_70 = 0;
                v31 = local_78;
                if (v31 == 0) {
                    v12 = v30;
                } else {
                    sub_140324820(v31) /* likely */;
                    local_78 = 0;
                    v12 = v30;
                }
            }
            if (((uint8_t)v12 & 4) != 0) {
                v32 = v12 & 0xfffffffb;
                *(uint32_u *)shadow_0 = v32;
                *(uint64_u *)&local_68[8] = 0;
                v33 = *(uint64_u *)local_68;
                if (v33 == 0) {
                    v12 = v32;
                } else {
                    sub_140324820(v33) /* likely */;
                    *(uint64_u *)local_68 = 0;
                    v12 = v32;
                }
            }
            if (((uint8_t)v12 & 2) != 0) {
                *(uint64_u *)&local_58[8] = 0;
                v34 = *(uint64_u *)local_58;
                if (v34 != 0) {
                    sub_140324820(v34) /* likely */;
                }
            }
            if (v13 == 0) {
                if (v1->f0x38_32 != -1) {
                    sub_1403c4d50(v8, local_58);
                    v35 = *(uint32_u *)&local_58[8];
                } else {
                    *(uint64_u *)local_58 = 0;
                    *(uint32_u *)&local_58[8] = 16;
                    *(uint32_u *)&local_58[12] = 16;
                    v36 = sub_140324c10(0, 32, 8) /* likely */;
                    *(uint64_u *)local_58 = v36;
                    v37 = *(uint32_u *)&local_58[8];
                    if (v37 == 0) {
                        v35 = v37;
                    } else {
                        memcpy(v36, u"<uninitialized>", (int64_t)v37 << 1) /* likely */;
                        v35 = *(uint32_u *)&local_58[8];
                    }
                }
                v38 = _wcsicmp(v35 != 0 ? *(uint64_u *)local_58 : (uint64_t)&g_141a682c0, u"DefaultSkinWidth") /* likely */;
                *(uint64_u *)&local_58[8] = 0;
                v39 = *(uint64_u *)local_58;
                if (v39 != 0) {
                    sub_140324820(v39) /* likely */;
                }
                if ((uint32_t)v38 == 0) {
                    v40 = f32_max_x86(this->f0x840_f32, 0.0f);
                    this->f0x840_f32 = v40;
                    v41 = *(ptr_u *)&g_1424fff10;
                    if (v41 != NULL) {
                        VCALL(v41, 2)(v41, 1, v40) /* likely */;
                    }
                }
            } else {
                sub_1404676c0(local_58);
                sub_140484580(local_58, 0, *(uint32_u *)&local_58[8]);
                *(uint64_u *)&local_58[8] = 0;
                v42 = *(uint64_u *)local_58;
                if (v42 != 0) {
                    sub_140324820(v42) /* likely */;
                }
            }
        } else {
            sub_1403e43f0(0, u"bForceNoPrecomputedLighting is now enabled, build lighting once to propagate the change (will remove existing precomputed lighting data).") /* likely */;
        }
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        *(uint64_u *)shadow_0 = 0;
        sub_14094b690(*(uint64_u *)&g_1424ffc98, 0, 0, *(uint64_u *)shadow_0);
        if ((int32_t)this->f0x488_32 >= 1) {
            v43 = 0;
            v44 = 0;
            do {
                v45 = *(ptr_u *)(v43 + this->f0x480_64);
                if (v45 != NULL && v45->f0x68_64 != 0 && (v45->f0xcc_8 & 1) != 0) {
                    sub_140955ba0(*(uint64_u *)&g_1424ffc98, v45);
                }
                v46 = v44 + 1;
                v43 = v43 + 8;
                v44 = v46;
            } while (v44 < (int32_t)this->f0x488_32);
        }
        *(uint64_u *)shadow_0 = 0;
        sub_14094b690(*(uint64_u *)&g_1424ffc98, 0, 0, *(uint64_u *)shadow_0);
        v47 = *(ptr_u *)&g_1423b8df0;
        if (v47 != NULL) {
            VCALL(v47, 9)(v47, 4) /* likely */;
        }
    }
    v48 = this->f0x2e8_f32;
    if (!(0.0f > v48)) {
        v49 = f32_min_x86(v48, 1.0f);
    } else {
        v49 = 0.0f;
    }
    this->f0x2e8_f32 = v49;
    v50 = this->f0x9c4_32;
    if (v50 > -1) {
        v51 = (uint32_t)(v50 < 100 ? v50 : 100);
    } else {
        v51 = 0;
    }
    this->f0x9c4_32 = v51;
    v52 = this->f0x9c0_f32;
    if (0.001f > v52) {
        v53 = 0.001f;
    } else {
        v53 = f32_min_x86(v52, 1000.0f);
    }
    this->f0x9c0_f32 = v53;
    this->f0x9ec_f32 = f32_max_x86(this->f0x9ec_f32, 0.0f);
    this->f0x9f0_f32 = f32_max_x86(this->f0x9f0_f32, 0.0f);
    this->f0x9f4_f32 = f32_max_x86(this->f0x9f4_f32, 0.0f);
    v54 = this->f0x9f8_f32;
    if (!(0.0f > v54)) {
        v55 = f32_min_x86(v54, 0.8f);
    } else {
        v55 = 0.0f;
    }
    this->f0x9f8_f32 = v55;
    v56 = this->f0xa00_f32;
    if (!(0.0f > v56)) {
        v57 = f32_min_x86(v56, 1.0f);
    } else {
        v57 = 0.0f;
    }
    this->f0xa00_f32 = v57;
    v58 = this->f0xa04_f32;
    if (!(0.0f > v58)) {
        v59 = f32_min_x86(v58, 1.0f);
    } else {
        v59 = 0.0f;
    }
    this->f0xa04_f32 = v59;
    this->f0xa08_f32 = f32_max_x86(this->f0xa08_f32, 0.0f);
    v60 = this->f0xa0c_f32;
    if (!(0.0f > v60)) {
        v61 = f32_min_x86(v60, 1.0f);
    } else {
        v61 = 0.0f;
    }
    this->f0xa0c_f32 = v61;
    this->f0xa10_f32 = f32_max_x86(this->f0xa10_f32, 0.0f);
    v62 = this->f0x68c_32;
    if (v62 != 0) {
        v63 = (uint32_t)(v62 == 0 ? v51 : (uint64_t)(31 - clz32(v62))) << 26;
        v64 = (int32_t)(0x7c000000 - v63) >> 31;
        if (v62 != 1) {
            v65 = v62 - 1;
            v66 = v63;
            v67 = 31 - (uint32_t)(v65 == 0 ? v66 : (uint64_t)(31 - clz32(v65)));
        } else {
            v67 = 32;
        }
    } else {
        v68 = v62 - 1;
        v64 = 0xffffffff;
        v67 = 31 - (uint32_t)(v68 == 0 ? v51 : (uint64_t)(31 - clz32(v68)));
    }
    v69 = (uint32_t)1 << ((uint8_t)((32 - (uint32_t)v67) & ~v64) & 0x1f);
    if (v69 < 512) {
        v70 = 512;
    } else {
        v70 = v69 < 4096 ? v69 : 4096;
    }
    this->f0x68c_32 = v70;
    if (!v2) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, local_58);
            v71 = *(uint32_u *)&local_58[8];
        } else {
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[8] = 16;
            *(uint32_u *)&local_58[12] = 16;
            v72 = sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)local_58 = v72;
            v73 = *(uint32_u *)&local_58[8];
            if (v73 == 0) {
                v71 = v73;
            } else {
                memcpy(v72, u"<uninitialized>", (int64_t)v73 << 1) /* likely */;
                v71 = *(uint32_u *)&local_58[8];
            }
        }
        v74 = _wcsicmp((uint32_t)v71 != 0 ? *(uint64_u *)local_58 : (uint64_t)&g_141a682c0, u"bUseGlobalIllumination", v71) /* likely */;
        *(uint64_u *)&local_58[8] = 0;
        v75 = *(uint64_u *)local_58;
        if (v75 != 0) {
            sub_140324820(v75) /* likely */;
        }
        if ((uint32_t)v74 != 0) {
            v67 = __clobbered_r8;
        } else {
            sub_1405cf4f0(local_58);
            sub_1405d0900(local_58);
            v76 = *(ptr_u *)&g_1423b8df0;
            VCALL(v76, 9)(v76, 12) /* likely */;
            v67 = __clobbered_r8;
        }
    }
    v77 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 136) + 96);
    if (v77 != NULL) {
        v78 = *(ptr_u *)&g_1424f7c70;
        if (v78 == NULL) {
            *(uint64_u *)&g_1424f7c70 = sub_1405b81c0(u"Engine");
            sub_1405bba70();
            v78 = *(ptr_u *)&g_1424f7c70;
            if (v78 == NULL) {
                v67 = __clobbered_r8;
                goto L_b129;
            }
            v67 = __clobbered_r8;
        }
        v79 = (struct s_140738670_37 *)v77->f0x50_64;
        if (v79 == NULL) {
            v77 = NULL;
        } else {
            while (v79 != v78) {
                v79 = (struct s_140738670_37 *)v79->f0x80_64;
                if (v79 == NULL) {
                    v77 = NULL;
                    break;
                }
            }
        }
    }
L_b129:
    if ((void *)v77 == this) {
        if ((this->f0x3ec_32 & 0x100) == 0) {
            v80 = *(uint128_u *)&g_1422b1540;
        } else {
            v81 = (struct s_140738670_38 *)sub_1402d2e70(local_58, (void *)this + 2504);
            v82 = this->f0x9cc_f32;
            v83 = insert128((uint128_t)(((uint64_t)as_u32(v82 * v81->f0x0_f32) << 32) | 0), as_u32(v82 * v81->f0x4_f32), 0, 32);
            v84 = insert128(v_shuffle32x4(v83, v83, 2, 1, 4, 7), as_u32(v82 * v81->f0x8_f32), 0, 32);
            v85 = insert128(v_shuffle32x4(v84, v84, 3, 1, 6, 4), as_u32(v82 * v81->f0xc_f32), 0, 32);
            v80 = v_shuffle32x4(v85, v85, 1, 2, 7, 4);
            *(uint128_u *)local_58 = v80;
            v67 = __clobbered_r8;
        }
        *(uint128_u *)local_68 = v80;
        v86 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 112);
        VCALL(v86, 8)(v86, local_68, v67, v80) /* likely */;
        v87 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 112);
        VCALL(v87, 30)(v87, this->f0x8e0_64, (void *)this + 2280, this->f0x8f8_32) /* likely */;
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            v88 = *(ptr_u *)&g_1424fb810;
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[8] = 21;
            *(uint32_u *)&local_58[12] = 21;
            v89 = (struct s_140738670_42 *)sub_140324c10(0, 42, 8) /* likely */;
            *(ptr_u *)local_58 = v89;
            *(uint64_u *)v89 = 0x61006400700055;
            *(uint64_u *)((void *)v89 + 8) = 0x61004c00650074;
            *(uint64_u *)((void *)v89 + 16) = 0x6300730064006e;
            *(uint64_u *)((void *)v89 + 24) = 0x53006500700061;
            v89->f0x20_64 = 0x70007500740065;
            v89->f0x28_16 = 0;
            v90 = v88->f0x780_32;
            if (v90 < 1) {
                v91 = (uint32_t)v90;
            } else {
                v92 = 0;
                v93 = 0;
                do {
                    v94 = v92 + v88->f0x778_64;
                    if (*(uint32_u *)(v94 + 8) == 0) {
                        v95 = (uint64_t)&g_141a682c0;
                    } else {
                        v95 = *(uint64_u *)v94;
                    }
                    if ((uint32_t)_wcsicmp(v95, v89) /* likely */ == 0) goto L_b146;
                    v96 = v93 + 1;
                    v97 = v88->f0x780_32;
                    v92 = v92 + 16;
                    v93 = v96;
                } while (v93 < v97);
                v91 = (uint32_t)v97;
            }
            v98 = v91 + 1;
            v88->f0x780_32 = v98;
            v99 = v88->f0x784_32;
            if ((int32_t)v98 > v99) {
                v100 = (uint32_t)sub_1402d7bd0(v98, (uint32_t)v99, 16);
                v88->f0x784_32 = v100;
                v101 = v88->f0x778_64;
                if (v101 != 0 || v100 >= 1) {
                    v88->f0x778_64 = sub_140324c10(v101, (uint32_t)(v100 << 4), 8) /* likely */;
                }
            }
            v102 = ((int64_t)(int32_t)v91 << 4) + v88->f0x778_64;
            *(ptr_u *)v102 = v89;
            *(uint32_u *)(v102 + 8) = 21;
            *(uint32_u *)(v102 + 12) = 21;
            v89 = NULL;
        L_b146:
            if (v89 != NULL) {
                sub_140324820(v89) /* likely */;
            }
        }
    }
    if (!v2) {
        sub_14073bb90(this);
    }
    sub_1405c0cc0((struct class_141b7eaa0 *)this, shadow_1); return;
}

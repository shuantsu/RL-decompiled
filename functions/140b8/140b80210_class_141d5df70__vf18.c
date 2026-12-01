/* class_141d5df70::vf18 @ 0x140b80210
 * name: class_141d5df70::vf18 (vtable); C name class_141d5df70__vf18
 * 2347 bytes, 108 blocks, 604 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b80450 sub_140324c10
 *   0x140b80471 memcpy (import)
 *   0x140b80480 sub_1403c4d50
 *   0x140b80499 _wcsicmp (import)
 *   0x140b804be _wcsicmp (import)
 *   0x140b804e3 _wcsicmp (import)
 *   0x140b80504 _wcsicmp (import)
 *   0x140b80525 _wcsicmp (import)
 *   0x140b8054a _wcsicmp (import)
 *   0x140b8056b _wcsicmp (import)
 *   0x140b8058c _wcsicmp (import)
 *   0x140b805ad _wcsicmp (import)
 *   0x140b805ce _wcsicmp (import)
 *   0x140b80619 _wcsicmp (import)
 *   0x140b8063a _wcsicmp (import)
 *   0x140b8065b _wcsicmp (import)
 *   0x140b8067c _wcsicmp (import)
 *   0x140b8069d _wcsicmp (import)
 *   0x140b806be _wcsicmp (import)
 *   0x140b806df _wcsicmp (import)
 *   0x140b806fc _wcsicmp (import)
 *   0x140b80719 _wcsicmp (import)
 *   0x140b80753 _wcsicmp (import)
 *   0x140b80760 sub_140b81f90
 *   0x140b80789 sub_140324820
 *   0x140b80799 sub_14054d3e0
 *   0x140b807a1 sub_140b759a0
 *   0x140b807ac (indirect)
 *   0x140b807d0 sub_140b74d60
 *   0x140b807db (indirect)
 *   0x140b80802 sub_1405d8450
 *   0x140b8081c sub_1405d8590
 *   0x140b8082c (indirect)
 *   0x140b8083e (indirect)
 *   0x140b80859 sub_140b72a70
 *   0x140b808f3 sub_140324c10
 *   0x140b80914 memcpy (import)
 *   0x140b80923 sub_1403c4d50
 *   0x140b8094b sub_1403963c0
 *   0x140b80960 sub_140324820
 *   0x140b8097a sub_1403963c0
 *   0x140b809ad sub_1403963c0
 *   0x140b809ce sub_140b75c70
 *   0x140b809d6 sub_140b71280
 *   0x140b809e1 (indirect)
 *   0x140b80a05 sub_140b74d60
 *   0x140b80a10 (indirect)
 *   0x140b80a6a sub_140b87690
 *   0x140b80a99 sub_1405d8590
 *   0x140b80abc sub_140b73540
 *   0x140b80ac7 (indirect)
 *   0x140b80ad9 sub_140b88000
 *   0x140b80ae4 (indirect)
 *   0x140b80af1 sub_1405c0cc0
 *   0x140b80b0e (indirect)
 *   0x140b80b20 (indirect)
 * structure: 58 ifs, 0 switches, 3 loops, 15 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d5bf20 u"Setup"
 *   0x141d5bf30 u"Material"
 *   0x141d5bf48 u"MinTessellationLevel"
 *   0x141d5bf78 u"MaxTesselationLevel"
 *   0x141d5bfa0 u"MaxTesselationLevel"
 *   0x141d5bfc8 u"NormalMapLayer"
 *   0x141d5bfe8 u"NumPatchesX"
 *   0x141d5c000 u"NumPatchesY"
 *   0x141d5c018 u"DrawScale"
 *   0x141d5c030 u"DrawScale3D"
 *   0x141d5c048 u"EditorTessellationLevel"
 *   0x141d5c078 u"MappingType"
 *   0x141d5c090 u"MappingScale"
 *   0x141d5c0b0 u"MappingRotation"
 *   0x141d5c0d0 u"MappingPanU"
 *   (8 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d5df70 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: void class_141d5df70__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x288_64, f0x290_32, f0x2c0_64, f0x2c8_32, f0x2f8_32, f0x2fc_32, f0x308_32, f0x330_32, f0x334_32, f0x338_32, f0x33c_32, f0x340_32, f0x344_32, f0x348_8, f0x348_32, … (17 in all) */

struct s_140b80210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b80210_32) == 60, "");

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b80210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b80210_33) == 108, "");

struct s_140b80210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b80210_34) == 104, "");

struct s_140b87690_0; /* likely: accessed elsewhere (types.h) */

struct s_140b80210_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b80210_35) == 108, "");

// 0x140b80210 class_141d5df70__vf18 (2347 bytes)
// likely: that there is no result (heuristic)
void class_141d5df70__vf18(struct class_141d5df70 *this, void *a2)
{
    int32_t v1, v2, v11, v12, v13, v22, v23, v37, v38, v39, v40, v41, v42, v44, v45, v52, v54, v55, v56,
        v59, v61, v62, v66, v68, v69, v70, v73, v75;
    uint32_t v3, v4, v5, v7, v8, v10, v14, v15, v16, v18, v19, v21, v24, v25, v26, v28, v29, v30, v31,
        v32, v34, v35, v36, v46, v48, v49, v50, v53, v63, v64, v65, v67, v71, v76, v80, v82, v83;
    uint64_t v6, v9, v17, v20, v27, v33, v51, v57, v58, v72, v74, v77;
    int64_t v43;
    struct s_140b80210_32 *v47;
    struct s_1405d8450_0 *v60;
    void *v78, *v84, *v85;
    struct s_140b80210_33 *v79;
    struct s_140b87690_0 *v81;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = this->f0x2f8_32;
    v2 = v1 > 0 ? v1 : 1;
    if (v2 != 0) {
        v3 = (uint32_t)(v2 == 0 ? (uint64_t)(uint32_t)v1 : (uint64_t)(31 - clz32((uint32_t)v2))) << 26;
        v4 = (int32_t)(0x7c000000 - v3) >> 31;
        if (v2 != 1) {
            v5 = v2 - 1;
            v6 = v3;
            v7 = 31 - (uint32_t)(v5 == 0 ? v6 : (uint64_t)(31 - clz32(v5)));
        } else {
            v7 = 32;
        }
    } else {
        v8 = v2 - 1;
        v9 = (uint32_t)v1;
        v4 = 0xffffffff;
        v7 = 31 - (uint32_t)(v8 == 0 ? v9 : (uint64_t)(31 - clz32(v8)));
    }
    v10 = (uint32_t)1 << ((uint8_t)((32 - v7) & ~v4) & 0x1f);
    v11 = v10 < 17 ? v10 : 16;
    this->f0x2f8_32 = v11;
    v12 = this->f0x2fc_32;
    v13 = v12 > 0 ? v12 : 1;
    if (v13 != 0) {
        v14 = (uint32_t)(v13 == 0 ? (uint64_t)(uint32_t)v12 : (uint64_t)(31 - clz32((uint32_t)v13))) << 26;
        v15 = (int32_t)(0x7c000000 - v14) >> 31;
        if (v13 != 1) {
            v16 = v13 - 1;
            v17 = v14;
            v18 = 31 - (uint32_t)(v16 == 0 ? v17 : (uint64_t)(31 - clz32(v16)));
        } else {
            v18 = 32;
        }
    } else {
        v19 = v13 - 1;
        v20 = (uint32_t)v12;
        v15 = 0xffffffff;
        v18 = 31 - (uint32_t)(v19 == 0 ? v20 : (uint64_t)(31 - clz32(v19)));
    }
    v21 = (uint32_t)1 << ((uint8_t)((32 - v18) & ~v15) & 0x1f);
    this->f0x2fc_32 = v21 < 17 ? v21 : 16;
    v22 = this->f0x380_32;
    if (v22 != 0) {
        v23 = v22 > -1 ? v22 : 0;
        if (v23 != 0) {
            v24 = (uint32_t)(v23 == 0 ? (uint64_t)(uint32_t)v22 : (uint64_t)(31 - clz32((uint32_t)v23))) << 26;
            v25 = (int32_t)(0x7c000000 - v24) >> 31;
            if (v23 != 1) {
                v26 = v23 - 1;
                v27 = v24;
                v28 = 31 - (uint32_t)(v26 == 0 ? v27 : (uint64_t)(31 - clz32(v26)));
                v29 = (uint32_t)1 << ((uint8_t)((32 - v28) & ~v25) & 0x1f);
                this->f0x380_32 = v29 < 17 ? v29 : 16;
            } else {
                v30 = 32;
                v31 = (uint32_t)1 << ((uint8_t)((32 - v30) & ~v25) & 0x1f);
                this->f0x380_32 = v31 < 17 ? v31 : 16;
            }
        } else {
            v32 = v23 - 1;
            v33 = (uint32_t)v22;
            v34 = 0xffffffff;
            v35 = 31 - (uint32_t)(v32 == 0 ? v33 : (uint64_t)(31 - clz32(v32)));
            v36 = (uint32_t)1 << ((uint8_t)((32 - v35) & ~v34) & 0x1f);
            this->f0x380_32 = v36 < 17 ? v36 : 16;
        }
    }
    v37 = this->f0x338_32;
    if (v37 > 0) {
        v38 = v37 < 2048 ? v37 : 2048;
    } else {
        v38 = 1;
    }
    this->f0x338_32 = v38;
    v39 = this->f0x33c_32;
    if (v39 > 0) {
        v40 = v39 < 2048 ? v39 : 2048;
    } else {
        v40 = 1;
    }
    this->f0x33c_32 = v40;
    v41 = v38 % v11;
    if (v41 >= 1) {
        this->f0x338_32 = v11 - v41 + v38;
    }
    v42 = v40 % v11;
    if (v42 >= 1) {
        this->f0x33c_32 = v11 - v42 + v40;
    }
    v43 = 255 / (int64_t)v11;
    if ((int32_t)v43 != v43) __trap("de");
    (void)(255 % (int64_t)v11);
    v44 = (uint32_t)v43 - 1;
    v45 = this->f0x340_32;
    if (v45 > 0) {
        v46 = v45 < v44 ? v45 : v44;
    } else {
        v46 = 1;
    }
    this->f0x340_32 = v46;
    v47 = *(ptr_u *)a2;
    if (v47 == NULL) {
        v48 = 0;
        v49 = 0;
    } else {
        if (v47->f0x38_32 != -1) {
            sub_1403c4d50((void *)v47 + 72, &local_48);
            v50 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v51 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v51;
            v52 = *(uint32_u *)local_40;
            if (v52 == 0) {
                v50 = v52;
            } else {
                memcpy(v51, u"<uninitialized>", (int64_t)v52 << 1) /* likely */;
                v50 = *(uint32_u *)local_40;
            }
        }
        if ((uint32_t)_wcsicmp(v50 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"Setup") /* likely */ != 0) {
            if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"Material") /* likely */ != 0) {
                if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"MinTessellationLevel") /* likely */ != 0) {
                    if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"MaxTesselationLevel") /* likely */ != 0) {
                        if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"NormalMapLayer") /* likely */ == 0) {
                            v53 = 1;
                            v49 = 0;
                            v48 = 0;
                            goto L_b69;
                        }
                        if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"NumPatchesX") /* likely */ == 0) {
                            v53 = 0;
                            goto L_b68;
                        }
                        if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"NumPatchesY") /* likely */ == 0) {
                            v53 = 0;
                            goto L_b68;
                        }
                        if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"DrawScale") /* likely */ != 0) {
                            if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"DrawScale3D") /* likely */ != 0) {
                                if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"EditorTessellationLevel") /* likely */ == 0) {
                                    v54 = this->f0x2f8_32;
                                    v55 = this->f0x380_32;
                                    if (v55 > -1) {
                                        this->f0x380_32 = v55 < v54 ? v55 : v54;
                                        v53 = 0;
                                        goto L_b68;
                                    }
                                    this->f0x380_32 = 0;
                                    v53 = 0;
                                    goto L_b68;
                                }
                                if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"MappingType") /* likely */ == 0) {
                                    v53 = 0;
                                    goto L_b68;
                                }
                                if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"MappingScale") /* likely */ == 0) {
                                    v53 = 0;
                                    goto L_b68;
                                }
                                if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"MappingRotation") /* likely */ == 0) {
                                    v53 = 0;
                                    goto L_b68;
                                }
                                if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"MappingPanU") /* likely */ == 0) {
                                    v53 = 0;
                                    goto L_b68;
                                }
                                if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"MappingPanV") /* likely */ == 0) {
                                    v53 = 0;
                                    goto L_b68;
                                }
                                if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"bUseWorldOriginTextureUVs") /* likely */ == 0) {
                                    v53 = 0;
                                    goto L_b68;
                                }
                                if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"bMorphingEnabled") /* likely */ != 0) {
                                    if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"bMorphingGradientsEnabled") /* likely */ != 0) {
                                        if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"bEnableSpecular") /* likely */ != 0) {
                                            v53 = 0;
                                            v49 = 0;
                                            v48 = 0;
                                            goto L_b69;
                                        }
                                        v53 = 1;
                                        v49 = 0;
                                        v48 = 0;
                                        goto L_b69;
                                    }
                                }
                                v53 = 1;
                                goto L_b68;
                            }
                        }
                        v53 = 0;
                        v49 = (this->f0x348_32 >> 14) & 1;
                        v48 = 1;
                        goto L_b69;
                    }
                }
                if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"MaxTesselationLevel") /* likely */ == 0) {
                    sub_140b81f90(this);
                }
                v56 = this->f0x2f8_32;
                if ((int32_t)this->f0x2fc_32 <= v56) {
                    v53 = 0;
                } else {
                    this->f0x2fc_32 = v56;
                    v53 = 0;
                }
            L_b68:
                v49 = 1;
                v48 = 0;
            } else {
                v53 = 1;
                v49 = 0;
                v48 = 0;
            }
        } else {
            v53 = 1;
            v49 = 0;
            v48 = 0;
        }
    L_b69:
        *(uint64_u *)local_40 = 0;
        v57 = local_48;
        if (v57 != 0) {
            sub_140324820(v57) /* likely */;
        }
        if (v53 == 1) {
            sub_14054d3e0();
            sub_140b759a0(this);
            this->vt->vf211(this) /* likely */;
            sub_140b74d60(this, 0, 0, this->f0x330_32 - 1, this->f0x334_32 - 1);
            this->vt->vf212(this) /* likely */;
            if ((int32_t)this->f0x2c8_32 >= 1) {
                v58 = 0;
                v59 = 0;
                do {
                    v60 = *(ptr_u *)(v58 + this->f0x2c0_64);
                    if (v60 != NULL) {
                        sub_1405d8450(v60, 0) /* likely */;
                    }
                    v61 = v59 + 1;
                    v58 = v58 + 8;
                    v59 = v61;
                } while (v59 < (int32_t)this->f0x2c8_32);
            }
            sub_1405d8590(this, 0);
            this->vt->vf58(this, 1, 0) /* likely */;
        }
        if (v49 == 1) {
            this->vt->vf188(this) /* likely */;
        }
    }
    this->f0x308_32 = this->f0x2f8_32;
    if (v48 == 1) {
        sub_140b72a70(this);
    }
    v62 = this->f0x344_32;
    if ((this->f0x348_8 & 1) == 0) {
        v63 = this->f0x2f8_32;
        v64 = v62 > 0 ? v62 : 1;
        this->f0x344_32 = v64 <= v63 ? v64 : v63;
    } else {
        v65 = v62 > 0 ? v62 : 1;
        this->f0x344_32 = v65;
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            v66 = this->f0x340_32;
            v67 = v66 * v65 + 1;
            v68 = this->f0x2f8_32;
            v69 = ((int32_t)this->f0x338_32 / v68 - 1 + v66) / v66;
            v70 = ((int32_t)this->f0x33c_32 / v68 - 1 + v66) / v66;
            if (this->f0x38_32 != -1) {
                sub_1403c4d50((void *)this + 72, &local_48);
                v71 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v72 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v72;
                v73 = *(uint32_u *)local_40;
                if (v73 == 0) {
                    v71 = v73;
                } else {
                    memcpy(v72, u"<uninitialized>", (int64_t)v73 << 1) /* likely */;
                    v71 = *(uint32_u *)local_40;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Terrain %16s: Potential lightmap size per component = %4dx%4d", v71 != 0 ? local_48 : (uint64_t)&g_141a682c0, v67, v67) /* likely */;
            *(uint64_u *)local_40 = 0;
            v74 = local_48;
            if (v74 != 0) {
                sub_140324820(v74) /* likely */;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"            : %2d x %2d Components", (uint32_t)v69, (uint32_t)v70) /* likely */;
            v75 = v70 * v69 * v67 * v67;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"            : Potential memory usage of %10d bytes (%d MBs)", (uint32_t)v75, (uint32_t)(v75 / 1048576)) /* likely */;
        }
    }
    sub_140b75c70(this);
    sub_140b71280(this);
    this->vt->vf211(this) /* likely */;
    sub_140b74d60(this, 0, 0, this->f0x330_32 - 1, this->f0x334_32 - 1);
    this->vt->vf212(this) /* likely */;
    if (this->f0x290_32 != 0) {
        v76 = 0;
        do {
            v77 = (int64_t)(int32_t)v76 * 56;
            v78 = (void *)this->f0x288_64;
            v79 = *(ptr_u *)(v78 + v77 + 16);
            if (v79 == NULL) goto continue_b100;
            if (v79->f0x68_32 == 0) goto continue_b100;
            v80 = 0;
            do {
                v81 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v78 + v77 + 16) + 96) + (int64_t)(int32_t)v80 * 88 + 80);
                if (v81 != NULL) {
                    sub_140b87690(v81);
                }
                v82 = v80 + 1;
                v78 = (void *)this->f0x288_64;
                v80 = v82;
            } while (v80 < *(uint32_u *)(*(uint64_u *)(v78 + v77 + 16) + 104));
        continue_b100:
            v83 = v76 + 1;
            v76 = v83;
        } while (v76 < this->f0x290_32);
    }
    if (v49 == 1) {
        sub_1405d8590(this, 0);
    }
    sub_140b73540(this, 0, 0, this->f0x330_32 - 1, this->f0x334_32 - 1);
    this->vt->vf144(this) /* likely */;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        sub_140b88000(this);
    }
    this->vt->vf214(this) /* likely */;
    sub_1405c0cc0((struct class_141b7eaa0 *)this, shadow_1);
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v84 = *(ptr_u *)&g_1423b8df0;
        VCALL(v84, 9)(v84, 19) /* likely */;
        v85 = *(ptr_u *)&g_1423b8df0;
        VCALL(v85, 9)(v85, 39) /* likely */;
    }
    return;
}

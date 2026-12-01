/* sub_140b51e00 @ 0x140b51e00
 * 3002 bytes, 163 blocks, 755 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dc970, unwind sub_1419dc9a0, unwind sub_1419dc9d0, unwind sub_1419dca00, unwind sub_1419dca30, unwind sub_1419dca60, unwind sub_1419dca90, unwind sub_1419dcac0 (+8)
 * calls:
 *   0x140b51e84 sub_140324c10
 *   0x140b51ea5 memcpy (import)
 *   0x140b51ebe sub_1403c4d50
 *   0x140b51ee6 wcscmp (import)
 *   0x140b51f18 sub_140324c10
 *   0x140b51f39 memcpy (import)
 *   0x140b51f47 sub_1403c4d50
 *   0x140b51f68 wcscmp (import)
 *   0x140b51f9a sub_140324c10
 *   0x140b51fbb memcpy (import)
 *   0x140b51fc9 sub_1403c4d50
 *   0x140b51fea wcscmp (import)
 *   0x140b5201c sub_140324c10
 *   0x140b5203d memcpy (import)
 *   0x140b5204b sub_1403c4d50
 *   0x140b5206c wcscmp (import)
 *   0x140b5209e sub_140324c10
 *   0x140b520bf memcpy (import)
 *   0x140b520cd sub_1403c4d50
 *   0x140b520ee wcscmp (import)
 *   0x140b52120 sub_140324c10
 *   0x140b52141 memcpy (import)
 *   0x140b5214f sub_1403c4d50
 *   0x140b52170 wcscmp (import)
 *   0x140b521a2 sub_140324c10
 *   0x140b521c3 memcpy (import)
 *   0x140b521d1 sub_1403c4d50
 *   0x140b521f2 wcscmp (import)
 *   0x140b52224 sub_140324c10
 *   0x140b52245 memcpy (import)
 *   0x140b52253 sub_1403c4d50
 *   0x140b52274 wcscmp (import)
 *   0x140b522a6 sub_140324c10
 *   0x140b522c7 memcpy (import)
 *   0x140b522d5 sub_1403c4d50
 *   0x140b522f6 wcscmp (import)
 *   0x140b52328 sub_140324c10
 *   0x140b52349 memcpy (import)
 *   0x140b52357 sub_1403c4d50
 *   0x140b52378 wcscmp (import)
 *   0x140b523aa sub_140324c10
 *   0x140b523cb memcpy (import)
 *   0x140b523d9 sub_1403c4d50
 *   0x140b523fa wcscmp (import)
 *   0x140b5242f sub_140324c10
 *   0x140b52452 memcpy (import)
 *   0x140b52461 sub_1403c4d50
 *   0x140b52484 wcscmp (import)
 *   0x140b524b9 sub_140324c10
 *   0x140b524dc memcpy (import)
 *   0x140b524eb sub_1403c4d50
 *   0x140b5250e wcscmp (import)
 *   0x140b52543 sub_140324c10
 *   0x140b52566 memcpy (import)
 *   0x140b52575 sub_1403c4d50
 *   0x140b52598 wcscmp (import)
 *   0x140b525cd sub_140324c10
 *   0x140b525f0 memcpy (import)
 *   0x140b525ff sub_1403c4d50
 *   0x140b52622 wcscmp (import)
 *   0x140b52657 sub_140324c10
 *   0x140b5267a memcpy (import)
 *   0x140b52689 sub_1403c4d50
 *   0x140b526ac wcscmp (import)
 *   0x140b526e1 sub_140324c10
 *   0x140b52704 memcpy (import)
 *   0x140b52713 sub_1403c4d50
 *   0x140b52733 wcscmp (import)
 *   0x140b52760 sub_140324820
 *   0x140b52786 sub_140324820
 *   0x140b527ac sub_140324820
 *   0x140b527d2 sub_140324820
 *   0x140b527f8 sub_140324820
 *   0x140b5281e sub_140324820
 *   0x140b52842 sub_140324820
 *   0x140b52865 sub_140324820
 *   0x140b52888 sub_140324820
 *   0x140b528a9 sub_140324820
 *   0x140b528ca sub_140324820
 *   0x140b528eb sub_140324820
 *   0x140b5290c sub_140324820
 *   0x140b5292d sub_140324820
 *   0x140b5294e sub_140324820
 *   0x140b5296f sub_140324820
 *   0x140b5298a sub_140324820
 * structure: 89 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d509d0 u"bPause"
 *   0x141d509e0 u"NormalLength"
 *   0x141d50a00 u"bShowDetailPosition"
 *   0x141d50a28 u"bShowSimulationPosition"
 *   0x141d50a58 u"LightingContrast"
 *   0x141d50a80 u"bShowFluidSimulation"
 *   0x141d50ab0 u"bShowDetailNormals"
 *   0x141d50ad8 u"bShowFluidDetail"
 *   0x141d50b00 u"GPUTessellationFactor"
 *   0x141d50b30 u"TargetDetail"
 *   0x141d50b88 u"TargetSimulation"
 *   0x141d50bb0 u"DetailUpdateRate"
 *   0x141d50bd8 u"DetailDamping"
 *   0x141d50bf8 u"FluidTravelSpeed"
 *   0x141d50c20 u"DetailTravelSpeed"
 *   (2 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140b51e00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b51e00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b51e00_1) == 60, "");

struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64 */

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

// 0x140b51e00 sub_140b51e00 (3002 bytes)
// likely: the result (heuristic)
int32_t sub_140b51e00(struct class_141d53cc0 *a1, struct s_140b51e00_1 *a2)
{
    uint32_t v1, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55,
        v57, v59, v61, v63, v65, v67, v69, v71, v73, v75, v77, v79, v81, v83, v85;
    uint8_t v2;
    struct s_1403c4d90_0 *v3;
    uint64_t v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56, v58,
        v60, v62, v64, v66, v68, v70, v72, v74, v76, v78, v80, v82, v84, v86, v87;
    int32_t v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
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
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if ((a1->f0x10_32 >> 25) & 1) {
        return 0;
    }
    do {
        if (((uint64_t)a1->f0x10_32 & 0x600) != 0) {
            return 0;
        }
        a1 = (struct class_141d53cc0 *)a1->f0x40_64;
    } while (a1 != NULL);
    if (a2 == NULL) {
        v1 = 0;
        v2 = 1;
    } else {
        if (a2->f0x38_32 != -1) {
            v3 = (void *)a2 + 72;
            sub_1403c4d50(v3, &local_28);
            v4 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v5 = sub_140324c10(a1, 32, 8) /* likely */;
            local_28 = v5;
            v6 = *(uint32_u *)local_20;
            if (v6 == 0) {
                v4 = v6;
            } else {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                v4 = *(uint32_u *)local_20;
            }
            v3 = (void *)a2 + 72;
        }
        shadow_0 = 0x60001;
        if ((uint32_t)wcscmp(v4 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"bPause") /* likely */ == 0) {
            v1 = 0x60001;
        } else {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50(v3, &local_38);
                v7 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v8 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v8;
                v9 = *(uint32_u *)local_30;
                if (v9 == 0) {
                    v7 = v9;
                } else {
                    memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                    v7 = *(uint32_u *)local_30;
                }
            }
            shadow_0 = 0x1e0003;
            if ((uint32_t)wcscmp(v7 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"NormalLength") /* likely */ == 0) {
                v1 = 0x1e0003;
            } else {
                if (a2->f0x38_32 != -1) {
                    sub_1403c4d50(v3, &local_48);
                    v10 = *(uint32_u *)local_40;
                } else {
                    local_48 = 0;
                    *(uint32_u *)local_40 = 16;
                    *(uint32_u *)&local_40[4] = 16;
                    v11 = sub_140324c10(0, 32, 8) /* likely */;
                    local_48 = v11;
                    v12 = *(uint32_u *)local_40;
                    if (v12 == 0) {
                        v10 = v12;
                    } else {
                        memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                        v10 = *(uint32_u *)local_40;
                    }
                }
                shadow_0 = 0x7e0007;
                if ((uint32_t)wcscmp(v10 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"bShowDetailPosition") /* likely */ == 0) {
                    v1 = 0x7e0007;
                } else {
                    if (a2->f0x38_32 != -1) {
                        sub_1403c4d50(v3, &local_58);
                        v13 = *(uint32_u *)local_50;
                    } else {
                        local_58 = 0;
                        *(uint32_u *)local_50 = 16;
                        *(uint32_u *)&local_50[4] = 16;
                        v14 = sub_140324c10(0, 32, 8) /* likely */;
                        local_58 = v14;
                        v15 = *(uint32_u *)local_50;
                        if (v15 == 0) {
                            v13 = v15;
                        } else {
                            memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                            v13 = *(uint32_u *)local_50;
                        }
                    }
                    shadow_0 = 0x1fe000f;
                    if ((uint32_t)wcscmp(v13 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"bShowSimulationPosition") /* likely */ == 0) {
                        v1 = 0x1fe000f;
                    } else {
                        if (a2->f0x38_32 != -1) {
                            sub_1403c4d50(v3, &local_68);
                            v16 = *(uint32_u *)local_60;
                        } else {
                            local_68 = 0;
                            *(uint32_u *)local_60 = 16;
                            *(uint32_u *)&local_60[4] = 16;
                            v17 = sub_140324c10(0, 32, 8) /* likely */;
                            local_68 = v17;
                            v18 = *(uint32_u *)local_60;
                            if (v18 == 0) {
                                v16 = v18;
                            } else {
                                memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
                                v16 = *(uint32_u *)local_60;
                            }
                        }
                        shadow_0 = 0x7fe001f;
                        if ((uint32_t)wcscmp(v16 != 0 ? local_68 : (uint64_t)&g_141a682c0, u"LightingContrast") /* likely */ == 0) {
                            v1 = 0x7fe001f;
                        } else {
                            if (a2->f0x38_32 != -1) {
                                sub_1403c4d50(v3, &local_78);
                                v19 = *(uint32_u *)local_70;
                            } else {
                                local_78 = 0;
                                *(uint32_u *)local_70 = 16;
                                *(uint32_u *)&local_70[4] = 16;
                                v20 = sub_140324c10(0, 32, 8) /* likely */;
                                local_78 = v20;
                                v21 = *(uint32_u *)local_70;
                                if (v21 == 0) {
                                    v19 = v21;
                                } else {
                                    memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                                    v19 = *(uint32_u *)local_70;
                                }
                            }
                            shadow_0 = 0x1ffe003f;
                            if ((uint32_t)wcscmp(v19 != 0 ? local_78 : (uint64_t)&g_141a682c0, u"bShowFluidSimulation") /* likely */ == 0) {
                                v1 = 0x1ffe003f;
                            } else {
                                if (a2->f0x38_32 != -1) {
                                    sub_1403c4d50(v3, &local_88);
                                    v22 = *(uint32_u *)local_80;
                                } else {
                                    local_88 = 0;
                                    *(uint32_u *)local_80 = 16;
                                    *(uint32_u *)&local_80[4] = 16;
                                    v23 = sub_140324c10(0, 32, 8) /* likely */;
                                    local_88 = v23;
                                    v24 = *(uint32_u *)local_80;
                                    if (v24 == 0) {
                                        v22 = v24;
                                    } else {
                                        memcpy(v23, u"<uninitialized>", (int64_t)v24 << 1) /* likely */;
                                        v22 = *(uint32_u *)local_80;
                                    }
                                }
                                shadow_0 = 0x7ffe007f;
                                if ((uint32_t)wcscmp(v22 != 0 ? local_88 : (uint64_t)&g_141a682c0, u"bShowDetailNormals") /* likely */ == 0) {
                                    v1 = 0x7ffe007f;
                                } else {
                                    if (a2->f0x38_32 != -1) {
                                        sub_1403c4d50(v3, &local_98);
                                        v25 = *(uint32_u *)local_90;
                                    } else {
                                        local_98 = 0;
                                        *(uint32_u *)local_90 = 16;
                                        *(uint32_u *)&local_90[4] = 16;
                                        v26 = sub_140324c10(0, 32, 8) /* likely */;
                                        local_98 = v26;
                                        v27 = *(uint32_u *)local_90;
                                        if (v27 == 0) {
                                            v25 = v27;
                                        } else {
                                            memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
                                            v25 = *(uint32_u *)local_90;
                                        }
                                    }
                                    shadow_0 = 0xfffe00ff;
                                    if ((uint32_t)wcscmp(v25 != 0 ? local_98 : (uint64_t)&g_141a682c0, u"bShowFluidDetail") /* likely */ == 0) {
                                        v1 = 0xfffe00ff;
                                    } else {
                                        if (a2->f0x38_32 != -1) {
                                            sub_1403c4d50(v3, &local_a8);
                                            v28 = *(uint32_u *)local_a0;
                                        } else {
                                            local_a8 = 0;
                                            *(uint32_u *)local_a0 = 16;
                                            *(uint32_u *)&local_a0[4] = 16;
                                            v29 = sub_140324c10(0, 32, 8) /* likely */;
                                            local_a8 = v29;
                                            v30 = *(uint32_u *)local_a0;
                                            if (v30 == 0) {
                                                v28 = v30;
                                            } else {
                                                memcpy(v29, u"<uninitialized>", (int64_t)v30 << 1) /* likely */;
                                                v28 = *(uint32_u *)local_a0;
                                            }
                                        }
                                        shadow_0 = 0xfffe01ff;
                                        if ((uint32_t)wcscmp(v28 != 0 ? local_a8 : (uint64_t)&g_141a682c0, u"GPUTessellationFactor") /* likely */ == 0) {
                                            v1 = 0xfffe01ff;
                                        } else {
                                            if (a2->f0x38_32 != -1) {
                                                sub_1403c4d50(v3, &local_b8);
                                                v31 = *(uint32_u *)local_b0;
                                            } else {
                                                local_b8 = 0;
                                                *(uint32_u *)local_b0 = 16;
                                                *(uint32_u *)&local_b0[4] = 16;
                                                v32 = sub_140324c10(0, 32, 8) /* likely */;
                                                local_b8 = v32;
                                                v33 = *(uint32_u *)local_b0;
                                                if (v33 == 0) {
                                                    v31 = v33;
                                                } else {
                                                    memcpy(v32, u"<uninitialized>", (int64_t)v33 << 1) /* likely */;
                                                    v31 = *(uint32_u *)local_b0;
                                                }
                                            }
                                            shadow_0 = 0xfffe03ff;
                                            if ((uint32_t)wcscmp(v31 != 0 ? local_b8 : (uint64_t)&g_141a682c0, u"TargetDetail") /* likely */ == 0) {
                                                v1 = 0xfffe03ff;
                                            } else {
                                                if (a2->f0x38_32 != -1) {
                                                    sub_1403c4d50(v3, &local_c8);
                                                    v34 = *(uint32_u *)local_c0;
                                                } else {
                                                    local_c8 = 0;
                                                    *(uint32_u *)local_c0 = 16;
                                                    *(uint32_u *)&local_c0[4] = 16;
                                                    v35 = sub_140324c10(0, 32, 8) /* likely */;
                                                    local_c8 = v35;
                                                    v36 = *(uint32_u *)local_c0;
                                                    if (v36 == 0) {
                                                        v34 = v36;
                                                    } else {
                                                        memcpy(v35, u"<uninitialized>", (int64_t)v36 << 1) /* likely */;
                                                        v34 = *(uint32_u *)local_c0;
                                                    }
                                                }
                                                shadow_0 = 0xfffe07ff;
                                                if ((uint32_t)wcscmp(v34 != 0 ? local_c8 : (uint64_t)&g_141a682c0, u"TargetSimulation") /* likely */ == 0) {
                                                    v1 = 0xfffe07ff;
                                                } else {
                                                    if (a2->f0x38_32 != -1) {
                                                        sub_1403c4d50(v3, &local_d8);
                                                        v37 = *(uint32_u *)local_d0;
                                                    } else {
                                                        local_d8 = 0;
                                                        *(uint32_u *)local_d0 = 16;
                                                        *(uint32_u *)&local_d0[4] = 16;
                                                        v38 = sub_140324c10(0, 32, 8) /* likely */;
                                                        local_d8 = v38;
                                                        v39 = *(uint32_u *)local_d0;
                                                        if (v39 == 0) {
                                                            v37 = v39;
                                                        } else {
                                                            memcpy(v38, u"<uninitialized>", (int64_t)v39 << 1) /* likely */;
                                                            v37 = *(uint32_u *)local_d0;
                                                        }
                                                    }
                                                    shadow_0 = 0xfffe0fff;
                                                    if ((uint32_t)wcscmp(v37 != 0 ? local_d8 : (uint64_t)&g_141a682c0, u"DetailUpdateRate") /* likely */ == 0) {
                                                        v1 = 0xfffe0fff;
                                                    } else {
                                                        if (a2->f0x38_32 != -1) {
                                                            sub_1403c4d50(v3, &local_e8);
                                                            v40 = *(uint32_u *)local_e0;
                                                        } else {
                                                            local_e8 = 0;
                                                            *(uint32_u *)local_e0 = 16;
                                                            *(uint32_u *)&local_e0[4] = 16;
                                                            v41 = sub_140324c10(0, 32, 8) /* likely */;
                                                            local_e8 = v41;
                                                            v42 = *(uint32_u *)local_e0;
                                                            if (v42 == 0) {
                                                                v40 = v42;
                                                            } else {
                                                                memcpy(v41, u"<uninitialized>", (int64_t)v42 << 1) /* likely */;
                                                                v40 = *(uint32_u *)local_e0;
                                                            }
                                                        }
                                                        shadow_0 = 0xfffe1fff;
                                                        if ((uint32_t)wcscmp(v40 != 0 ? local_e8 : (uint64_t)&g_141a682c0, u"DetailDamping") /* likely */ == 0) {
                                                            v1 = 0xfffe1fff;
                                                        } else {
                                                            if (a2->f0x38_32 != -1) {
                                                                sub_1403c4d50(v3, &local_f8);
                                                                v43 = *(uint32_u *)local_f0;
                                                            } else {
                                                                local_f8 = 0;
                                                                *(uint32_u *)local_f0 = 16;
                                                                *(uint32_u *)&local_f0[4] = 16;
                                                                v44 = sub_140324c10(0, 32, 8) /* likely */;
                                                                local_f8 = v44;
                                                                v45 = *(uint32_u *)local_f0;
                                                                if (v45 == 0) {
                                                                    v43 = v45;
                                                                } else {
                                                                    memcpy(v44, u"<uninitialized>", (int64_t)v45 << 1) /* likely */;
                                                                    v43 = *(uint32_u *)local_f0;
                                                                }
                                                            }
                                                            shadow_0 = 0xfffe3fff;
                                                            if ((uint32_t)wcscmp(v43 != 0 ? local_f8 : (uint64_t)&g_141a682c0, u"FluidTravelSpeed") /* likely */ == 0) {
                                                                v1 = 0xfffe3fff;
                                                            } else {
                                                                if (a2->f0x38_32 != -1) {
                                                                    sub_1403c4d50(v3, &local_108);
                                                                    v46 = *(uint32_u *)local_100;
                                                                } else {
                                                                    local_108 = 0;
                                                                    *(uint32_u *)local_100 = 16;
                                                                    *(uint32_u *)&local_100[4] = 16;
                                                                    v47 = sub_140324c10(0, 32, 8) /* likely */;
                                                                    local_108 = v47;
                                                                    v48 = *(uint32_u *)local_100;
                                                                    if (v48 == 0) {
                                                                        v46 = v48;
                                                                    } else {
                                                                        memcpy(v47, u"<uninitialized>", (int64_t)v48 << 1) /* likely */;
                                                                        v46 = *(uint32_u *)local_100;
                                                                    }
                                                                }
                                                                shadow_0 = 0xfffe7fff;
                                                                if ((uint32_t)wcscmp(v46 != 0 ? local_108 : (uint64_t)&g_141a682c0, u"DetailTravelSpeed") /* likely */ == 0) {
                                                                    v1 = 0xfffe7fff;
                                                                } else {
                                                                    if (a2->f0x38_32 != -1) {
                                                                        sub_1403c4d50(v3, &local_118);
                                                                        v49 = *(uint32_u *)local_110;
                                                                    } else {
                                                                        local_118 = 0;
                                                                        *(uint32_u *)local_110 = 16;
                                                                        *(uint32_u *)&local_110[4] = 16;
                                                                        v50 = sub_140324c10(0, 32, 8) /* likely */;
                                                                        local_118 = v50;
                                                                        v51 = *(uint32_u *)local_110;
                                                                        if (v51 == 0) {
                                                                            v49 = v51;
                                                                        } else {
                                                                            memcpy(v50, u"<uninitialized>", (int64_t)v51 << 1) /* likely */;
                                                                            v49 = *(uint32_u *)local_110;
                                                                        }
                                                                    }
                                                                    shadow_0 = 0xfffeffff;
                                                                    if ((uint32_t)wcscmp(v49 != 0 ? local_118 : (uint64_t)&g_141a682c0, u"DetailTransfer") /* likely */ == 0) {
                                                                        v1 = 0xfffeffff;
                                                                    } else {
                                                                        if (a2->f0x38_32 != -1) {
                                                                            sub_1403c4d50(v3, &local_128);
                                                                            v52 = *(uint32_u *)local_120;
                                                                        } else {
                                                                            local_128 = 0;
                                                                            *(uint32_u *)local_120 = 16;
                                                                            *(uint32_u *)&local_120[4] = 16;
                                                                            v53 = sub_140324c10(0, 32, 8) /* likely */;
                                                                            local_128 = v53;
                                                                            v54 = *(uint32_u *)local_120;
                                                                            if (v54 == 0) {
                                                                                v52 = v54;
                                                                            } else {
                                                                                memcpy(v53, u"<uninitialized>", (int64_t)v54 << 1) /* likely */;
                                                                                v52 = *(uint32_u *)local_120;
                                                                            }
                                                                        }
                                                                        if ((uint32_t)wcscmp(v52 != 0 ? local_128 : (uint64_t)&g_141a682c0, u"DetailHeightScale") /* likely */ != 0) {
                                                                            v1 = 0xffffffff;
                                                                            v2 = 1;
                                                                            goto L_b109;
                                                                        }
                                                                        v1 = 0xffffffff;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v2 = 0;
    }
L_b109:
    if ((v1 >> 16) & 1) {
        v55 = v1 & 0xfffeffff;
        shadow_0 = v55;
        *(uint64_u *)local_120 = 0;
        v56 = local_128;
        if (v56 == 0) {
            v1 = v55;
        } else {
            sub_140324820(v56) /* likely */;
            local_128 = 0;
            v1 = v55;
        }
    }
    if ((v1 >> 15) & 1) {
        v57 = v1 & 0xffff7fff;
        shadow_0 = v57;
        *(uint64_u *)local_110 = 0;
        v58 = local_118;
        if (v58 == 0) {
            v1 = v57;
        } else {
            sub_140324820(v58) /* likely */;
            local_118 = 0;
            v1 = v57;
        }
    }
    if ((v1 >> 14) & 1) {
        v59 = v1 & 0xffffbfff;
        shadow_0 = v59;
        *(uint64_u *)local_100 = 0;
        v60 = local_108;
        if (v60 == 0) {
            v1 = v59;
        } else {
            sub_140324820(v60) /* likely */;
            local_108 = 0;
            v1 = v59;
        }
    }
    if ((v1 >> 13) & 1) {
        v61 = v1 & 0xffffdfff;
        shadow_0 = v61;
        *(uint64_u *)local_f0 = 0;
        v62 = local_f8;
        if (v62 == 0) {
            v1 = v61;
        } else {
            sub_140324820(v62) /* likely */;
            local_f8 = 0;
            v1 = v61;
        }
    }
    if ((v1 >> 12) & 1) {
        v63 = v1 & 0xffffefff;
        shadow_0 = v63;
        *(uint64_u *)local_e0 = 0;
        v64 = local_e8;
        if (v64 == 0) {
            v1 = v63;
        } else {
            sub_140324820(v64) /* likely */;
            local_e8 = 0;
            v1 = v63;
        }
    }
    if ((v1 >> 11) & 1) {
        v65 = v1 & 0xfffff7ff;
        shadow_0 = v65;
        *(uint64_u *)local_d0 = 0;
        v66 = local_d8;
        if (v66 == 0) {
            v1 = v65;
        } else {
            sub_140324820(v66) /* likely */;
            local_d8 = 0;
            v1 = v65;
        }
    }
    if ((v1 >> 10) & 1) {
        v67 = v1 & 0xfffffbff;
        shadow_0 = v67;
        *(uint64_u *)local_c0 = 0;
        v68 = local_c8;
        if (v68 == 0) {
            v1 = v67;
        } else {
            sub_140324820(v68) /* likely */;
            local_c8 = 0;
            v1 = v67;
        }
    }
    if ((v1 >> 9) & 1) {
        v69 = v1 & 0xfffffdff;
        shadow_0 = v69;
        *(uint64_u *)local_b0 = 0;
        v70 = local_b8;
        if (v70 == 0) {
            v1 = v69;
        } else {
            sub_140324820(v70) /* likely */;
            local_b8 = 0;
            v1 = v69;
        }
    }
    if ((v1 >> 8) & 1) {
        v71 = v1 & 0xfffffeff;
        shadow_0 = v71;
        *(uint64_u *)local_a0 = 0;
        v72 = local_a8;
        if (v72 == 0) {
            v1 = v71;
        } else {
            sub_140324820(v72) /* likely */;
            local_a8 = 0;
            v1 = v71;
        }
    }
    if ((int8_t)v1 <= -1) {
        v73 = v1 & 0xffffff7f;
        shadow_0 = v73;
        *(uint64_u *)local_90 = 0;
        v74 = local_98;
        if (v74 == 0) {
            v1 = v73;
        } else {
            sub_140324820(v74) /* likely */;
            local_98 = 0;
            v1 = v73;
        }
    }
    if (((uint8_t)v1 & 0x40) != 0) {
        v75 = v1 & 0xffffffbf;
        shadow_0 = v75;
        *(uint64_u *)local_80 = 0;
        v76 = local_88;
        if (v76 == 0) {
            v1 = v75;
        } else {
            sub_140324820(v76) /* likely */;
            local_88 = 0;
            v1 = v75;
        }
    }
    if (((uint8_t)v1 & 0x20) != 0) {
        v77 = v1 & 0xffffffdf;
        shadow_0 = v77;
        *(uint64_u *)local_70 = 0;
        v78 = local_78;
        if (v78 == 0) {
            v1 = v77;
        } else {
            sub_140324820(v78) /* likely */;
            local_78 = 0;
            v1 = v77;
        }
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        v79 = v1 & 0xffffffef;
        shadow_0 = v79;
        *(uint64_u *)local_60 = 0;
        v80 = local_68;
        if (v80 == 0) {
            v1 = v79;
        } else {
            sub_140324820(v80) /* likely */;
            local_68 = 0;
            v1 = v79;
        }
    }
    if (((uint8_t)v1 & 8) != 0) {
        v81 = v1 & 0xfffffff7;
        shadow_0 = v81;
        *(uint64_u *)local_50 = 0;
        v82 = local_58;
        if (v82 == 0) {
            v1 = v81;
        } else {
            sub_140324820(v82) /* likely */;
            local_58 = 0;
            v1 = v81;
        }
    }
    if (((uint8_t)v1 & 4) != 0) {
        v83 = v1 & 0xfffffffb;
        shadow_0 = v83;
        *(uint64_u *)local_40 = 0;
        v84 = local_48;
        if (v84 == 0) {
            v1 = v83;
        } else {
            sub_140324820(v84) /* likely */;
            local_48 = 0;
            v1 = v83;
        }
    }
    if (((uint8_t)v1 & 2) != 0) {
        v85 = v1 & 0xfffffffd;
        shadow_0 = v85;
        *(uint64_u *)local_30 = 0;
        v86 = local_38;
        if (v86 == 0) {
            v1 = v85;
        } else {
            sub_140324820(v86) /* likely */;
            local_38 = 0;
            v1 = v85;
        }
    }
    if (((uint8_t)v1 & 1) != 0) {
        *(uint64_u *)local_20 = 0;
        v87 = local_28;
        if (v87 != 0) {
            sub_140324820(v87) /* likely */;
        }
    }
    return (uint32_t)(v2 != 0);
}

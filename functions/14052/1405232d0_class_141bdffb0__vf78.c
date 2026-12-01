/* class_141bdffb0::vf78 @ 0x1405232d0
 * name: class_141bdffb0::vf78 (vtable); C name class_141bdffb0__vf78
 * 1193 bytes, 82 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140523340 sub_1402ecfe0
 *   0x140523363 sub_1402ecfe0
 *   0x140523386 sub_1402ecfe0
 *   0x1405233a9 sub_1402ecfe0
 *   0x14052340a sub_140324c10
 *   0x140523432 memcpy (import)
 *   0x14052346a sub_140324c10
 *   0x140523492 memcpy (import)
 *   0x1405234ca sub_140324c10
 *   0x1405234f2 memcpy (import)
 *   0x14052352a sub_140324c10
 *   0x140523552 memcpy (import)
 *   0x140523579 sub_1402d7bd0
 *   0x1405235a1 sub_140324c10
 *   0x1405235c0 sub_140512b00
 *   0x1405235cf sub_140324820
 *   0x1405235de sub_140324820
 *   0x1405235ed sub_140324820
 *   0x1405235fc sub_140324820
 *   0x14052360b sub_140324820
 *   0x140523642 sub_140324820
 *   0x140523662 sub_140324820
 *   0x140523692 sub_140324820
 *   0x1405236b2 sub_140324820
 *   0x1405236e2 sub_140324820
 *   0x140523702 sub_140324820
 *   0x140523732 sub_140324820
 *   0x140523752 sub_140324820
 * structure: 45 ifs, 0 switches, 5 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bda5b8 u"ProductIDs"
 *   0x141bda5d0 u"Engine.MicroTransactionInfo"
 *   0x141bda608 u"DisplayNames"
 *   0x141bda628 u"Engine.MicroTransactionInfo"
 *   0x141bda660 u"Descriptions"
 *   0x141bda680 u"Engine.MicroTransactionInfo"
 *   0x141bda6b8 u"DisplayPrices"
 *   0x141bda6d8 u"Engine.MicroTransactionInfo"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 * class: class_141bdffb0 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141bdffb0 vtable_141bdffb0 [code]
 * interface:
 *   signature: void class_141bdffb0__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bdffb0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x9c_32 */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1405232d0 class_141bdffb0__vf78 (1193 bytes)
// likely: that there is no result (heuristic)
void class_141bdffb0__vf78(struct class_141bdffb0 *this)
{
    uint64_t v1, v3, v6, v8, v9, v10, v13, v15, v16, v17, v20, v22, v23, v24, v27, v29, v30, v34, v35,
        v36, v37, v38, v39, v40, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v55, v56, v57, v58,
        v59, v61, v62, v63, v64, v65;
    int32_t v2, v5, v12, v19, v26, v31, v32, v33, v41, v42, v48, v54, v60;
    void *v4, *v11, *v18, *v25;
    bool v7, v14, v21, v28;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    sub_1402ecfe0(*(uint64_u *)&g_1423b0d78, u"Engine.MicroTransactionInfo", u"ProductIDs", &local_a8, &g_1423b9700);
    sub_1402ecfe0(*(uint64_u *)&g_1423b0d78, u"Engine.MicroTransactionInfo", u"DisplayNames", &local_78, &g_1423b9700);
    sub_1402ecfe0(*(uint64_u *)&g_1423b0d78, u"Engine.MicroTransactionInfo", u"Descriptions", &local_88, &g_1423b9700);
    sub_1402ecfe0(*(uint64_u *)&g_1423b0d78, u"Engine.MicroTransactionInfo", u"DisplayPrices", &local_98, &g_1423b9700);
    if (*(int32_u *)local_a0 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            *(uint128_u *)local_68 = 0;
            *(uint128_u *)local_58 = 0;
            *(uint128_u *)local_48 = 0;
            *(uint128_u *)local_38 = 0;
            *(uint128_u *)local_28 = 0;
            v3 = local_a8 + v1;
            if ((uint64_t)local_68 != v3) {
                v4 = (void *)(v3 + 8);
                v5 = *(uint32_u *)v4;
                *(uint32_u *)&local_68[12] = v5;
                *(uint32_u *)&local_68[8] = v5;
                v6 = *(uint64_u *)local_68;
                if (v6 == 0) {
                    if (v5 < 1) {
                        v7 = v5 == 0;
                        v8 = 0;
                        goto L_b6;
                    }
                }
                v8 = sub_140324c10(v6, (uint32_t)(v5 << 1), 8) /* likely */;
                *(uint64_u *)local_68 = v8;
                v7 = v5 == 0;
            L_b6:
                if (!v7) {
                    if (*(uint32_u *)v4 == 0) {
                        v9 = (uint64_t)&g_141a682c0;
                    } else {
                        v9 = *(uint64_u *)v3;
                    }
                    memcpy(v8, v9, (int64_t)v5 << 1) /* likely */;
                }
            }
            v10 = local_78 + v1;
            if ((uint64_t)local_58 != v10) {
                v11 = (void *)(v10 + 8);
                v12 = *(uint32_u *)v11;
                *(uint32_u *)&local_58[12] = v12;
                *(uint32_u *)&local_58[8] = v12;
                v13 = *(uint64_u *)local_58;
                if (v13 == 0) {
                    if (v12 < 1) {
                        v14 = v12 == 0;
                        v15 = 0;
                        goto L_b15;
                    }
                }
                v15 = sub_140324c10(v13, (uint32_t)(v12 << 1), 8) /* likely */;
                *(uint64_u *)local_58 = v15;
                v14 = v12 == 0;
            L_b15:
                if (!v14) {
                    if (*(uint32_u *)v11 == 0) {
                        v16 = (uint64_t)&g_141a682c0;
                    } else {
                        v16 = *(uint64_u *)v10;
                    }
                    memcpy(v15, v16, (int64_t)v12 << 1) /* likely */;
                }
            }
            v17 = local_88 + v1;
            if ((uint64_t)local_48 != v17) {
                v18 = (void *)(v17 + 8);
                v19 = *(uint32_u *)v18;
                *(uint32_u *)&local_48[12] = v19;
                *(uint32_u *)&local_48[8] = v19;
                v20 = *(uint64_u *)local_48;
                if (v20 == 0) {
                    if (v19 < 1) {
                        v21 = v19 == 0;
                        v22 = 0;
                        goto L_b24;
                    }
                }
                v22 = sub_140324c10(v20, (uint32_t)(v19 << 1), 8) /* likely */;
                *(uint64_u *)local_48 = v22;
                v21 = v19 == 0;
            L_b24:
                if (!v21) {
                    if (*(uint32_u *)v18 == 0) {
                        v23 = (uint64_t)&g_141a682c0;
                    } else {
                        v23 = *(uint64_u *)v17;
                    }
                    memcpy(v22, v23, (int64_t)v19 << 1) /* likely */;
                }
            }
            v24 = local_98 + v1;
            if ((uint64_t)local_38 != v24) {
                v25 = (void *)(v24 + 8);
                v26 = *(uint32_u *)v25;
                *(uint32_u *)&local_38[12] = v26;
                *(uint32_u *)&local_38[8] = v26;
                v27 = *(uint64_u *)local_38;
                if (v27 == 0) {
                    if (v26 < 1) {
                        v28 = v26 == 0;
                        v29 = 0;
                        goto L_b33;
                    }
                }
                v29 = sub_140324c10(v27, (uint32_t)(v26 << 1), 8) /* likely */;
                *(uint64_u *)local_38 = v29;
                v28 = v26 == 0;
            L_b33:
                if (!v28) {
                    if (*(uint32_u *)v25 == 0) {
                        v30 = (uint64_t)&g_141a682c0;
                    } else {
                        v30 = *(uint64_u *)v24;
                    }
                    memcpy(v29, v30, (int64_t)v26 << 1) /* likely */;
                }
            }
            v31 = this->f0x98_32;
            v32 = v31 + 1;
            this->f0x98_32 = v32;
            v33 = this->f0x9c_32;
            if (v32 > v33) {
                v34 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 80);
                this->f0x9c_32 = v34;
                v35 = this->f0x90_64;
                if (v35 != 0 || (int32_t)v34 >= 1) {
                    this->f0x90_64 = sub_140324c10(v35, (uint32_t)(v34 * 5) << 4, 8) /* likely */;
                }
            }
            sub_140512b00((int64_t)v31 * 80 + this->f0x90_64, local_68);
            v36 = *(uint64_u *)local_28;
            if (v36 != 0) {
                sub_140324820(v36) /* likely */;
            }
            v37 = *(uint64_u *)local_38;
            if (v37 != 0) {
                sub_140324820(v37) /* likely */;
            }
            v38 = *(uint64_u *)local_48;
            if (v38 != 0) {
                sub_140324820(v38) /* likely */;
            }
            v39 = *(uint64_u *)local_58;
            if (v39 != 0) {
                sub_140324820(v39) /* likely */;
            }
            v40 = *(uint64_u *)local_68;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
            }
            v41 = v2 + 1;
            v1 = v1 + 16;
            v2 = v41;
        } while (v2 < *(int32_u *)local_a0);
    }
    v42 = *(uint32_u *)local_90;
    if (v42 >= 1) {
        v43 = 0;
        v44 = v42;
        do {
            v45 = local_98 + v43;
            *(uint64_u *)(v45 + 8) = 0;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_140324820(v46) /* likely */;
                *(uint64_u *)v45 = 0;
            }
            v43 = v43 + 16;
            v44 = v44 - 1;
        } while (v44 != 0);
    }
    *(uint64_u *)local_90 = 0;
    v47 = local_98;
    if (v47 != 0) {
        sub_140324820(v47) /* likely */;
        local_98 = 0;
    }
    v48 = *(uint32_u *)local_80;
    if (v48 >= 1) {
        v49 = 0;
        v50 = v48;
        do {
            v51 = local_88 + v49;
            *(uint64_u *)(v51 + 8) = 0;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_140324820(v52) /* likely */;
                *(uint64_u *)v51 = 0;
            }
            v49 = v49 + 16;
            v50 = v50 - 1;
        } while (v50 != 0);
    }
    *(uint64_u *)local_80 = 0;
    v53 = local_88;
    if (v53 != 0) {
        sub_140324820(v53) /* likely */;
        local_88 = 0;
    }
    v54 = *(uint32_u *)local_70;
    if (v54 >= 1) {
        v55 = 0;
        v56 = v54;
        do {
            v57 = local_78 + v55;
            *(uint64_u *)(v57 + 8) = 0;
            v58 = *(uint64_u *)v57;
            if (v58 != 0) {
                sub_140324820(v58) /* likely */;
                *(uint64_u *)v57 = 0;
            }
            v55 = v55 + 16;
            v56 = v56 - 1;
        } while (v56 != 0);
    }
    *(uint64_u *)local_70 = 0;
    v59 = local_78;
    if (v59 != 0) {
        sub_140324820(v59) /* likely */;
        local_78 = 0;
    }
    v60 = *(uint32_u *)local_a0;
    if (v60 >= 1) {
        v61 = 0;
        v62 = v60;
        do {
            v63 = local_a8 + v61;
            *(uint64_u *)(v63 + 8) = 0;
            v64 = *(uint64_u *)v63;
            if (v64 != 0) {
                sub_140324820(v64) /* likely */;
                *(uint64_u *)v63 = 0;
            }
            v61 = v61 + 16;
            v62 = v62 - 1;
        } while (v62 != 0);
    }
    *(uint64_u *)local_a0 = 0;
    v65 = local_a8;
    if (v65 != 0) {
        sub_140324820(v65) /* likely */;
    }
    return;
}

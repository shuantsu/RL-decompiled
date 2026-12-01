/* class_141edfda0::vf1_off96 @ 0x140f5d0d0
 * name: class_141edfda0::vf1_off96 (vtable); C name class_141edfda0__vf1_off96
 * 1800 bytes, 101 blocks, 500 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5d106 sub_140f712e0
 *   0x140f5d126 sub_1403a9c70
 *   0x140f5d138 (indirect)
 *   0x140f5d16b (indirect)
 *   0x140f5d191 sub_140303d60
 *   0x140f5d1aa (indirect)
 *   0x140f5d1c6 sub_1402d2910
 *   0x140f5d1f2 (indirect)
 *   0x140f5d1fd sub_1402d35a0
 *   0x140f5d217 (indirect)
 *   0x140f5d23c memmove (import)
 *   0x140f5d250 sub_1402d7bd0
 *   0x140f5d277 sub_140324c10
 *   0x140f5d299 sub_14030ad50
 *   0x140f5d2ca memmove (import)
 *   0x140f5d2de sub_1402d7bd0
 *   0x140f5d303 sub_140324c10
 *   0x140f5d31d sub_14030ad50
 *   0x140f5d36b (indirect)
 *   0x140f5d39f sub_140303d60
 *   0x140f5d3b3 sub_140ee6230
 *   0x140f5d411 sub_140396550
 *   0x140f5d431 (indirect)
 *   0x140f5d47c sub_140324c10
 *   0x140f5d4aa memcpy (import)
 *   0x140f5d4bf sub_140f00a80
 *   0x140f5d4ef (indirect)
 *   0x140f5d507 sub_140324820
 *   0x140f5d525 (indirect)
 *   0x140f5d54b memmove (import)
 *   0x140f5d55f sub_1402d7bd0
 *   0x140f5d586 sub_140324c10
 *   0x140f5d5a8 sub_14030ad50
 *   0x140f5d5da memmove (import)
 *   0x140f5d5ee sub_1402d7bd0
 *   0x140f5d613 sub_140324c10
 *   0x140f5d62a sub_14030ad50
 *   0x140f5d66e (indirect)
 *   0x140f5d6b8 sub_140324c10
 *   0x140f5d6e5 memcpy (import)
 *   0x140f5d70b (indirect)
 *   0x140f5d71f sub_140324820
 *   0x140f5d73a (indirect)
 *   0x140f5d76a memmove (import)
 *   0x140f5d77e sub_1402d7bd0
 *   0x140f5d7a5 sub_140324c10
 * structure: 54 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e80e00 u"FSaveDataImportTask: '%s' Corrupt, CRC check failed"
 *   0x141e80e70 u"FSaveDataImportTask: '%s' is wrong version"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142516450 g_142516450 read 8
 *   0x142516a28 g_142516a28 read 8
 * class: class_141edfda0 (slot 1 of its table at +0x60, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141ee0010 vtable_141ee0010 [code]
 * interface:
 *   signature: void class_141edfda0__vf1_off96(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_140f5d0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5d0d0_32) == 89, "");

struct s_140f5d0d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* pointer */
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5d0d0_33) == 65, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140f5d0d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5d0d0_34) == 36, "");

// 0x140f5d0d0 class_141edfda0__vf1_off96 (1800 bytes)
// likely: that there is no result (heuristic)
void class_141edfda0__vf1_off96(struct class_141c070c0 *this)
{
    void *v1, *v3, *v9, *v10, *v12, *v13, *v14, *v15, *v19, *v24, *v27, *v31, *v35, *v36, *v40, *v48,
        *v56, *v58, *v62, *v66, *v68, *v72, *v75, *v76, *v86, *v90;
    uint64_t v2, v4, v5, v6, v18, v20, v21, v22, v23, v26, v29, v32, v38, v39, v42, v43, v44, v45, v46,
        v47, v50, v53, v55, v57, v61, v63, v64, v65, v70, v74, v82, v84, v85, v89, v91, v92;
    int32_t v7, v8, v17, v25, v28, v30, v33, v34, v49, v52, v60, v67, v69, v71, v73, v79, v81, v88, v93;
    struct s_140f5d0d0_32 *v11;
    uint32_t v16, v54, v59, v78, v83, v87;
    struct s_140f5d0d0_33 *v37;
    uint8_t v41;
    bool v51, v80;
    struct s_140f5d0d0_34 *v77;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[8];
    uint128_t local_58;
    uint8_t local_48[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)this - 96;
    if ((*(uint8_t *)((void *)this + 140) & 1) != 0) {
        *(uint8_t *)shadow_0 = (uint8_t)sub_140f712e0(v1, *(uint32_u *)((void *)this + 136)) /* likely */;
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 536);
        ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_142516a28, 0), shadow_0, 0) /* likely */;
    }
    v3 = (void *)this + 64;
    if (*(int32_u *)v3 >= 1) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 1;
        do {
            v9 = (void *)this + 56;
            v10 = *(ptr_u *)(v4 + *(uint64_u *)v9);
            if ((uint32_t)VCALL(v10, 9)(v10) /* likely */ == 0) goto continue_b27;
            v11 = *(ptr_u *)(v4 + *(uint64_u *)v9);
            local_90 = v5;
            local_88 = v5;
            v12 = (void *)this + 88;
            sub_140303d60(&local_a0, *(uint64_u *)v12 + v6);
            if (local_98 != 0) {
                v13 = (void *)local_a0;
                if (v13 != NULL) {
                    if ((uint32_t)VCALL(v13, 14)(v13) /* likely */ == 0) {
                        local_58 = 0;
                        *(uint64_u *)local_48 = 0;
                        sub_1402d2910(&local_58, (void *)v11 + 72);
                        *(uint8_t *)local_48 = v11->f0x58_8;
                        shadow_2 = 0;
                        v14 = (void *)local_a0;
                        VCALL(v14, 69)(v14, shadow_2, &local_a0, &local_58, v5) /* likely */;
                        sub_1402d35a0(&local_58);
                    }
                }
            }
            v15 = *(ptr_u *)(v4 + *(uint64_u *)v9);
            if (v15 != NULL) {
                VCALL(v15, 0)(v15, 1) /* likely */;
            }
            v16 = ~v7;
            *(uint32_u *)shadow_0 = v16;
            v17 = *(uint32_u *)v3 + v16;
            if (v17 != 0) {
                v18 = *(uint64_u *)v9;
                memmove(v18 + v4, v18 + ((int64_t)v8 << 3), (int64_t)v17 << 3) /* likely */;
            }
            *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
            v19 = (void *)this + 68;
            v20 = sub_1402d7bd0(*(uint32_u *)v3, *(uint32_u *)v19, 8);
            if ((uint32_t)v20 != *(uint32_u *)v19) {
                *(uint32_u *)v19 = v20;
                v21 = *(uint64_u *)v9;
                if (v21 != 0 || (int32_t)v20 >= 1) {
                    *(uint64_u *)v9 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                }
            }
            if (v7 < v8) {
                v22 = (int64_t)v7 << 5;
                v23 = (uint32_t)(v8 - v7);
                for (;;) {
                    sub_14030ad50(*(uint64_u *)v12 + v22);
                    v5 = v23 - 1;
                    if (v23 != 1) {
                        v22 = v22 + 32;
                        v23 = v5;
                    } else {
                        break;
                    }
                }
            }
            v24 = (void *)this + 96;
            v25 = *(uint32_u *)shadow_0 + *(uint32_u *)v24;
            if (v25 != 0) {
                v26 = *(uint64_u *)v12;
                memmove(v26 + v6, ((int64_t)v8 << 5) + v26, (int64_t)v25 << 5) /* likely */;
            }
            *(uint32_u *)v24 = *(uint32_u *)v24 - 1;
            v27 = (void *)this + 100;
            v28 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v24, *(uint32_u *)v27, 32);
            if ((uint32_t)v28 != *(uint32_u *)v27) {
                *(uint32_u *)v27 = v28;
                v29 = *(uint64_u *)v12;
                if (v29 != 0 || v28 >= 1) {
                    *(uint64_u *)v12 = sub_140324c10(v29, (uint32_t)(v28 << 5), 8) /* likely */;
                }
            }
            sub_14030ad50(&local_a0);
            v7 = v7 - 1;
            v8 = v8 - 1;
            v6 = v6 - 32;
            v4 = v4 - 8;
        continue_b27:
            v30 = v7 + 1;
            v4 = v4 + 8;
            v6 = v6 + 32;
            v7 = v30;
            v8 = v8 + 1;
        } while (v7 < *(int32_u *)v3);
    }
    v31 = (void *)this + 16;
    if (*(int32_u *)v31 >= 1) {
        v32 = 0;
        v33 = 0;
        v34 = 1;
        do {
            v35 = (void *)this + 8;
            v36 = *(ptr_u *)(*(uint64_u *)v35 + v32);
            if ((uint32_t)VCALL(v36, 9)(v36) /* likely */ == 0) goto continue_b76;
            v37 = *(ptr_u *)(*(uint64_u *)v35 + v32);
            v38 = v33;
            v39 = v38 << 5;
            shadow_2 = v39;
            local_90 = 0;
            local_88 = 0;
            v40 = (void *)this + 24;
            sub_140303d60(&local_a0, *(uint64_u *)v40 + v39);
            if (v37->f0x40_8 == 1) {
                v41 = (uint8_t)sub_140ee6230(v37->f0x38_64, (void *)v37 + 72);
                v37->f0x40_8 = v41;
                if (v41 == 3) {
                    if (v37->f0x20_32 == 0) {
                        v42 = (uint64_t)&g_141a682c0;
                    } else {
                        v42 = v37->f0x18_64;
                    }
                    v43 = (uint64_t)u"FSaveDataImportTask: '%s' is wrong version";
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, v43, v42) /* likely */;
                } else if (v41 == 4) {
                    if (v37->f0x20_32 == 0) {
                        v44 = (uint64_t)u"FSaveDataImportTask: '%s' Corrupt, CRC check failed";
                        v45 = (uint64_t)&g_141a682c0;
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, v44, v45) /* likely */;
                    } else {
                        v46 = (uint64_t)u"FSaveDataImportTask: '%s' Corrupt, CRC check failed";
                        v47 = v37->f0x18_64;
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, v46, v47) /* likely */;
                    }
                }
            }
            if (local_98 != 0) {
                v48 = (void *)local_a0;
                if (v48 != NULL) {
                    if ((uint32_t)VCALL(v48, 14)(v48) /* likely */ == 0) {
                        *(uint128_u *)local_80 = 0;
                        *(uint128_u *)local_70 = 0;
                        *(uint64_u *)local_60 = 0;
                        if ((void *)local_80 != &v37->f0x18_64) {
                            v49 = v37->f0x20_32;
                            *(uint32_u *)&local_80[12] = v49;
                            *(uint32_u *)&local_80[8] = v49;
                            v50 = *(uint64_u *)local_80;
                            if (v50 == 0) {
                                if (v49 < 1) {
                                    v51 = v49 == 0;
                                    v52 = v49;
                                    v53 = 0;
                                    goto L_b50;
                                }
                            }
                            v53 = sub_140324c10(v50, (uint32_t)(v49 << 1), 8) /* likely */;
                            *(uint64_u *)local_80 = v53;
                            v54 = *(uint32_u *)&local_80[8];
                            v51 = v54 == 0;
                            v52 = v54;
                        L_b50:
                            if (!v51) {
                                if (v37->f0x20_32 == 0) {
                                    v55 = (uint64_t)&g_141a682c0;
                                } else {
                                    v55 = v37->f0x18_64;
                                }
                                memcpy(v53, v55, (int64_t)v52 << 1) /* likely */;
                            }
                        }
                        *(uint64_u *)local_70 = v37->f0x38_64;
                        *(uint64_u *)&local_70[8] = sub_140f00a80(v1, v37->f0x40_8);
                        *(uint8_t *)local_60 = v37->f0x40_8;
                        *(uint64_u *)shadow_0 = 0;
                        v56 = (void *)local_a0;
                        VCALL(v56, 69)(v56, *(uint64_u *)shadow_0, &local_a0, local_80, 0) /* likely */;
                        *(uint64_u *)&local_80[8] = 0;
                        v57 = *(uint64_u *)local_80;
                        if (v57 != 0) {
                            sub_140324820(v57) /* likely */;
                        }
                    }
                }
            }
            v58 = *(ptr_u *)(*(uint64_u *)v35 + v32);
            if (v58 != NULL) {
                VCALL(v58, 0)(v58, 1) /* likely */;
            }
            v59 = ~v33;
            v60 = *(uint32_u *)v31 + v59;
            if (v60 != 0) {
                v61 = *(uint64_u *)v35;
                memmove(v61 + (v38 << 3), v61 + ((int64_t)v34 << 3), (int64_t)v60 << 3) /* likely */;
            }
            *(uint32_u *)v31 = *(uint32_u *)v31 - 1;
            v62 = (void *)this + 20;
            v63 = sub_1402d7bd0(*(uint32_u *)v31, *(uint32_u *)v62, 8);
            if ((uint32_t)v63 != *(uint32_u *)v62) {
                *(uint32_u *)v62 = v63;
                v64 = *(uint64_u *)v35;
                if (v64 != 0 || (int32_t)v63 >= 1) {
                    *(uint64_u *)v35 = sub_140324c10(v64, (uint32_t)(v63 << 3), 8) /* likely */;
                }
            }
            if (v33 < v34) {
                v65 = (uint32_t)(v34 - v33);
                do {
                    sub_14030ad50(*(uint64_u *)v40 + v39);
                    v39 = v39 + 32;
                    v65 = v65 - 1;
                } while (v65 != 0);
            }
            v66 = (void *)this + 32;
            v67 = *(uint32_u *)v66 + v59;
            if (v67 != 0) {
                memmove(shadow_2 + *(uint64_u *)v40, ((int64_t)v34 << 5) + *(uint64_u *)v40, (int64_t)v67 << 5) /* likely */;
            }
            *(uint32_u *)v66 = *(uint32_u *)v66 - 1;
            v68 = (void *)this + 36;
            v69 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v66, *(uint32_u *)v68, 32);
            if ((uint32_t)v69 != *(uint32_u *)v68) {
                *(uint32_u *)v68 = v69;
                v70 = *(uint64_u *)v40;
                if (v70 != 0 || v69 >= 1) {
                    *(uint64_u *)v40 = sub_140324c10(v70, (uint32_t)(v69 << 5), 8) /* likely */;
                }
            }
            sub_14030ad50(&local_a0);
            v33 = v33 - 1;
            v34 = v34 - 1;
            v32 = v32 - 8;
        continue_b76:
            v71 = v33 + 1;
            v32 = v32 + 8;
            v33 = v71;
            v34 = v34 + 1;
        } while (v33 < *(int32_u *)v31);
    }
    v72 = (void *)this + 80;
    if (*(int32_u *)v72 < 1) {
        return;
    }
    v73 = 0;
    v74 = 0;
    do {
        v75 = (void *)this + 72;
        v76 = *(ptr_u *)(v74 + *(uint64_u *)v75);
        if ((uint32_t)VCALL(v76, 9)(v76) /* likely */ == 0) goto continue_b99;
        v77 = *(ptr_u *)(v74 + *(uint64_u *)v75);
        v78 = v77->f0x10_32;
        local_b0 = 0;
        *(uint64_u *)local_a8 = 0;
        local_b8 = v78;
        if ((void *)&local_b0 != &v77->f0x18_64) {
            v79 = v77->f0x20_32;
            *(uint32_u *)&local_a8[4] = v79;
            *(uint32_u *)local_a8 = v79;
            if (v79 < 1) {
                v80 = v79 == 0;
                v81 = v79;
                v82 = 0;
            } else {
                v82 = sub_140324c10(0, (uint32_t)(v79 << 1), 8) /* likely */;
                local_b0 = v82;
                v83 = *(uint32_u *)local_a8;
                v80 = v83 == 0;
                v81 = v83;
            }
            if (!v80) {
                if (v77->f0x20_32 == 0) {
                    v84 = (uint64_t)&g_141a682c0;
                } else {
                    v84 = v77->f0x18_64;
                }
                memcpy(v82, v84, (int64_t)v81 << 1) /* likely */;
            }
        }
        VCALL(v1, 69)(v1, *(uint64_u *)&g_142516450, (void *)this + 256, &local_b8, 0) /* likely */;
        *(uint64_u *)local_a8 = 0;
        v85 = local_b0;
        if (v85 != 0) {
            sub_140324820(v85) /* likely */;
        }
        v86 = *(ptr_u *)(v74 + *(uint64_u *)v75);
        if (v86 != NULL) {
            VCALL(v86, 0)(v86, 1) /* likely */;
        }
        v87 = v73 - 1;
        v74 = v74 - 8;
        v88 = *(uint32_u *)v72 + ~v73;
        if (v88 != 0) {
            v89 = *(uint64_u *)v75;
            memmove(v89 + ((int64_t)v73 << 3), v89 + ((int64_t)(v73 + 1) << 3), (int64_t)v88 << 3, v89) /* likely */;
        }
        *(uint32_u *)v72 = *(uint32_u *)v72 - 1;
        v90 = (void *)this + 84;
        v91 = sub_1402d7bd0(*(uint32_u *)v72, *(uint32_u *)v90, 8);
        if ((uint32_t)v91 == *(uint32_u *)v90) {
            v73 = v87;
            goto continue_b99;
        }
        *(uint32_u *)v90 = v91;
        v92 = *(uint64_u *)v75;
        if (v92 != 0 || (int32_t)v91 >= 1) {
            *(uint64_u *)v75 = sub_140324c10(v92, (uint32_t)(v91 << 3), 8) /* likely */;
            v73 = v87;
        } else {
            v73 = v87;
        }
    continue_b99:
        v93 = v73 + 1;
        v73 = v93;
        v74 = v74 + 8;
    } while (v73 < *(int32_u *)v72);
    return;
}

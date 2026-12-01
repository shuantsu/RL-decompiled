/* sub_140383af0 @ 0x140383af0
 * 2513 bytes, 132 blocks, 689 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9dc0, unwind sub_1419b9df0
 * calls:
 *   0x140383b41 sub_1403473f0
 *   0x140383c20 sub_140377460
 *   0x140383d04 sub_1402d2f70
 *   0x140383d23 sub_1402d7bd0
 *   0x140383d47 sub_140324c10
 *   0x140383da1 sub_1402d2f70
 *   0x140383dbf sub_1402d7bd0
 *   0x140383ddf sub_140324c10
 *   0x140383e03 memcpy (import)
 *   0x140383e38 sub_140324820
 *   0x140383e5f sub_140324820
 *   0x140383e8b sub_1402d2f70
 *   0x140383eaa sub_1402d7bd0
 *   0x140383ece sub_140324c10
 *   0x140383f28 sub_1402d2f70
 *   0x140383f46 sub_1402d7bd0
 *   0x140383f66 sub_140324c10
 *   0x140383f8a memcpy (import)
 *   0x140383fbf sub_140324820
 *   0x140383fe6 sub_140324820
 *   0x140384000 sub_1403c4d50
 *   0x140384033 sub_1402d2f70
 *   0x140384052 sub_1402d7bd0
 *   0x140384072 sub_140324c10
 *   0x140384096 memcpy (import)
 *   0x1403840e7 sub_140324c10
 *   0x140384104 memcpy (import)
 *   0x140384118 sub_140324820
 *   0x140384147 sub_140324820
 *   0x140384189 sub_140324820
 *   0x1403841f9 wcslen (import)
 *   0x140384221 sub_140324c10
 *   0x14038423d memcpy (import)
 *   0x140384271 sub_140324c10
 *   0x140384292 memcpy (import)
 *   0x1403842a0 sub_1403ad960
 *   0x1403842d6 sub_1402d2f70
 *   0x1403842f4 sub_1402d7bd0
 *   0x140384314 sub_140324c10
 *   0x140384376 sub_1402d2f70
 *   0x140384394 sub_1402d7bd0
 *   0x1403843b4 sub_140324c10
 *   0x1403843d8 memcpy (import)
 *   0x140384424 sub_140324c10
 *   0x140384440 memcpy (import)
 *   0x140384457 sub_140324820
 *   0x14038447b sub_140324820
 *   0x140384496 sub_140324820
 *   0x1403844a4 sub_140324820
 * structure: 63 ifs, 0 switches, 2 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 * interface:
 *   signature: i64@rax sub_140383af0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_140383af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140383af0_32 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403ad810_0 * */
    uint8_t _pad_0x68[232];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383af0_0) == 360, "");

struct s_140383af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140383af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383af0_32) == 136, "");

struct s_140383af0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383af0_33) == 12, "");

struct s_140383af0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383af0_34) == 16, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140383af0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383af0_35) == 16, "");

struct s_140383af0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383af0_36) == 16, "");

// 0x140383af0 sub_140383af0 (2513 bytes)
// likely: the result (heuristic)
void *sub_140383af0(struct s_140383af0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    struct s_140383af0_0 *v1;
    uint64_t v2, v6, v7, v9, v10, v11, v15, v18, v23, v29, v30, v37, v43, v44, v55, v56, v60, v62, v66,
        v69, v70, v71, v72, v78, v79, v81, v88, v89, v93;
    struct s_140383af0_32 *v3;
    uint32_t v4, v5, v12, v26, v31, v32, v40, v45, v46, v49, v50, v52, v57, v58, v59, v61, v63, v68, v74,
        v83, v85, v90, v92;
    int32_t v8, v14, v17, v19, v20, v22, v24, v27, v28, v33, v34, v36, v38, v41, v42, v48, v53, v54, v67,
        v73, v75, v76, v80, v82, v86, v87;
    void *v13, *v16, *v21, *v35, *v77;
    bool v25, v39, v51, v84;
    struct s_140383af0_33 *v47;
    struct s_140383af0_34 *v64;
    struct s_1403ad810_0 *v65;
    uint8_t v91;
    uint64_t local_1e8;
    uint8_t local_1e0[8];
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_7c[4];
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint32_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_1d8 = 0;
    local_188 = 0;
    *(uint64_u *)local_180 = 0;
    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = sub_1403473f0();
        v1 = (struct s_140383af0_0 *)shadow_0;
        if (v2 == 0) {
            a1 = v1;
        } else {
            v3 = (struct s_140383af0_32 *)v1->f0x50_64;
            if (v3 == NULL) {
                a1 = v1;
                v1 = NULL;
            } else {
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_140383af0_32 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        a1 = v1;
                        v1 = NULL;
                        goto L_b7;
                    }
                }
                a1 = v1;
            }
        }
    }
L_b7:
    local_128 = (uint64_t)v1;
    shadow_2 = 0;
    v4 = a3 + 1;
    local_190 = v4;
    if (a3 == -1) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = v4;
        v6 = 0;
        v5 = 0;
        v7 = 0;
        do {
            v9 = (int64_t)v8 * 120;
            v10 = a1->f0x160_64 + v9;
            local_c8 = *(uint64_u *)(v10 - 120);
            local_c0 = *(uint32_u *)(v10 - 112);
            local_bc = *(uint32_u *)(v10 - 108);
            local_b8 = *(uint32_u *)(v10 - 104);
            local_b4 = *(uint32_u *)(v10 - 100);
            local_b0 = *(uint64_u *)(v10 - 96);
            local_a8 = *(uint32_u *)(v10 - 88);
            local_a0 = *(uint64_u *)(v10 - 80);
            local_98 = *(uint64_u *)(v10 - 72);
            local_90 = *(uint64_u *)(v10 - 64);
            local_88 = *(uint64_u *)(v10 - 56);
            local_80 = *(uint32_u *)(v10 - 48);
            *(uint32_u *)local_7c = *(uint32_u *)(v10 - 44);
            sub_140377460(&local_78, v10 - 40);
            local_68 = *(uint128_u *)(v10 - 24);
            local_58 = *(uint32_u *)(v10 - 8);
            if ((uint32_t)v6 == 0) {
                v11 = v7;
            } else if ((int32_t)(v6 - 1) < 1) {
                v11 = v7;
            } else {
                if (v1 != NULL) {
                    v12 = local_c0;
                    if (v12 != 0) {
                        v13 = (void *)v1->f0x160_64;
                        v14 = *(uint32_u *)(v13 + (int64_t)(int32_t)(v12 - 1) * 120 + 12);
                        if (v14 > -1) {
                            if (v14 == 0) goto L_140383e74;
                            v15 = *(uint64_u *)(v13 + (int64_t)v14 * 120 - 120);
                        } else {
                            v15 = *(uint64_u *)((int64_t)~v14 * 56 + v1->f0x150_64);
                        }
                        if (v15 != 674) goto L_140383e74;
                    }
                    v16 = (void *)v1->f0x160_64;
                    v17 = *(uint32_u *)(v16 + v9 - 108);
                    if (v17 > -1) {
                        if (v17 == 0) {
                            v18 = 0;
                        } else {
                            v18 = *(uint64_u *)(v16 + (int64_t)v17 * 120 - 120);
                        }
                    } else {
                        v18 = *(uint64_u *)((int64_t)~v17 * 56 + v1->f0x150_64);
                    }
                    if (v18 != 674) {
                        local_110 = 0;
                        local_108 = 0;
                        sub_1402d2f70(&local_1d0, &local_110, 2);
                        v19 = *(uint32_u *)local_1c8 + 2;
                        *(uint32_u *)local_1c8 = v19;
                        v20 = *(uint32_u *)&local_1c8[4];
                        if (v19 <= v20) {
                            v21 = (void *)local_1d0;
                        } else {
                            v22 = (uint32_t)sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 2);
                            *(uint32_u *)&local_1c8[4] = v22;
                            v21 = (void *)local_1d0;
                            if (v21 != NULL || v22 >= 1) {
                                v21 = (void *)sub_140324c10(v21, (uint32_t)(v22 << 1), 8) /* likely */;
                                local_1d0 = (uint64_t)v21;
                            }
                        }
                        *(uint32_u *)v21 = 58;
                        v23 = local_1d0;
                        local_148 = v23;
                        local_1d0 = 0;
                        v24 = *(uint32_u *)local_1c8;
                        *(uint32_u *)local_140 = v24;
                        *(uint32_u *)&local_140[4] = *(uint32_u *)&local_1c8[4];
                        *(uint64_u *)local_1c8 = 0;
                        v25 = v24 == 0;
                        if (v25) {
                            v26 = v6;
                        } else {
                            v26 = (uint32_t)v6 - 1;
                        }
                        sub_1402d2f70(&local_1c0, &local_148, v26);
                        v27 = *(uint32_u *)local_1b8 + v26;
                        *(uint32_u *)local_1b8 = v27;
                        v28 = *(uint32_u *)&local_1b8[4];
                        if (v27 <= v28) {
                            v29 = local_1c0;
                        } else {
                            v30 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 2);
                            *(uint32_u *)&local_1b8[4] = v30;
                            v29 = local_1c0;
                            if (v29 != 0 || (int32_t)v30 >= 1) {
                                v29 = sub_140324c10(v29, (uint32_t)(v30 << 1), 8) /* likely */;
                                local_1c0 = v29;
                            }
                        }
                        memcpy(v29 + ((int64_t)(v25 ? v24 : v24 - 1) << 1), v7, (int64_t)(int32_t)v6 << 1) /* likely */;
                        v11 = local_1c0;
                        local_120 = v11;
                        local_1c0 = 0;
                        v31 = *(uint32_u *)local_1b8;
                        *(uint32_u *)local_118 = v31;
                        v32 = *(uint32_u *)&local_1b8[4];
                        *(uint32_u *)&local_118[4] = v32;
                        *(uint64_u *)local_1b8 = 0;
                        if (v7 != 0) {
                            sub_140324820(v7) /* likely */;
                        }
                        local_188 = v11;
                        local_120 = 0;
                        *(uint32_u *)local_180 = v31;
                        *(uint32_u *)&local_180[4] = v32;
                        *(uint64_u *)local_118 = 0;
                        *(uint64_u *)local_140 = 0;
                        if (v23 != 0) {
                            sub_140324820(v23) /* likely */;
                            local_148 = 0;
                        }
                        local_108 = 0;
                        v6 = v31;
                        v5 = v5 | 0x600;
                        goto L_b59;
                    }
                }
            L_140383e74:
                local_f0 = 0;
                local_e8 = 0;
                sub_1402d2f70(&local_1b0, &local_f0, 2);
                v33 = *(uint32_u *)local_1a8 + 2;
                *(uint32_u *)local_1a8 = v33;
                v34 = *(uint32_u *)&local_1a8[4];
                if (v33 <= v34) {
                    v35 = (void *)local_1b0;
                } else {
                    v36 = (uint32_t)sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 2);
                    *(uint32_u *)&local_1a8[4] = v36;
                    v35 = (void *)local_1b0;
                    if (v35 != NULL || v36 >= 1) {
                        v35 = (void *)sub_140324c10(v35, (uint32_t)(v36 << 1), 8) /* likely */;
                        local_1b0 = (uint64_t)v35;
                    }
                }
                *(uint32_u *)v35 = 46;
                v37 = local_1b0;
                local_138 = v37;
                local_1b0 = 0;
                v38 = *(uint32_u *)local_1a8;
                *(uint32_u *)local_130 = v38;
                *(uint32_u *)&local_130[4] = *(uint32_u *)&local_1a8[4];
                *(uint64_u *)local_1a8 = 0;
                v39 = v38 == 0;
                if (v39) {
                    v40 = v6;
                } else {
                    v40 = (uint32_t)v6 - 1;
                }
                sub_1402d2f70(&local_1a0, &local_138, v40);
                v41 = *(uint32_u *)local_198 + v40;
                *(uint32_u *)local_198 = v41;
                v42 = *(uint32_u *)&local_198[4];
                if (v41 <= v42) {
                    v43 = local_1a0;
                } else {
                    v44 = sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 2);
                    *(uint32_u *)&local_198[4] = v44;
                    v43 = local_1a0;
                    if (v43 != 0 || (int32_t)v44 >= 1) {
                        v43 = sub_140324c10(v43, (uint32_t)(v44 << 1), 8) /* likely */;
                        local_1a0 = v43;
                    }
                }
                memcpy(v43 + ((int64_t)(v39 ? v38 : v38 - 1) << 1), v7, (int64_t)(int32_t)v6 << 1) /* likely */;
                v11 = local_1a0;
                local_100 = v11;
                local_1a0 = 0;
                v45 = *(uint32_u *)local_198;
                *(uint32_u *)local_f8 = v45;
                v46 = *(uint32_u *)&local_198[4];
                *(uint32_u *)&local_f8[4] = v46;
                v5 = v5 | 0x180;
                *(uint64_u *)local_198 = 0;
                if (v7 != 0) {
                    sub_140324820(v7) /* likely */;
                }
                local_188 = v11;
                local_100 = 0;
                *(uint32_u *)local_180 = v45;
                *(uint32_u *)&local_180[4] = v46;
                *(uint64_u *)local_f8 = 0;
                *(uint64_u *)local_130 = 0;
                if (v37 == 0) {
                    local_e8 = 0;
                    v6 = v45;
                } else {
                    sub_140324820(v37) /* likely */;
                    local_138 = 0;
                    local_e8 = 0;
                    v6 = v45;
                }
            }
        L_b59:
            v47 = (struct s_140383af0_33 *)sub_1403c4d50(&local_c8, &local_158);
            v48 = v47->f0x8_32;
            if ((uint32_t)v6 == 0) {
                local_168 = 0;
                *(uint32_u *)local_160 = v48;
                *(uint32_u *)&local_160[4] = v48;
                if (v48 < 1) {
                    v7 = 0;
                } else {
                    v7 = sub_140324c10(0, (uint32_t)(v48 << 1), 8) /* likely */;
                    local_168 = v7;
                }
                if (v48 != 0) {
                    memcpy(v7, v47->f0x0_64, (int64_t)v48 << 1) /* likely */;
                }
                v49 = v5 | 8;
                local_1d8 = v49;
                v6 = (uint32_t)v48;
                v50 = v48;
                v5 = v49;
            } else {
                v51 = v48 == 0;
                if (v51) {
                    v52 = v6;
                } else {
                    v52 = (uint32_t)v6 - 1;
                }
                sub_1402d2f70(&local_1e8, v47, v52);
                v53 = *(uint32_u *)local_1e0 + v52;
                *(uint32_u *)local_1e0 = v53;
                v54 = *(uint32_u *)&local_1e0[4];
                if (v53 <= v54) {
                    v55 = local_1e8;
                } else {
                    v56 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 2);
                    *(uint32_u *)&local_1e0[4] = v56;
                    v55 = local_1e8;
                    if (v55 != 0 || (int32_t)v56 >= 1) {
                        v55 = sub_140324c10(v55, (uint32_t)(v56 << 1), 8) /* likely */;
                        local_1e8 = v55;
                    }
                }
                memcpy(v55 + ((int64_t)(v51 ? v48 : v48 - 1) << 1), v11, (int64_t)(int32_t)v6 << 1) /* likely */;
                v7 = local_1e8;
                local_168 = v7;
                local_1e8 = 0;
                v57 = *(uint32_u *)local_1e0;
                *(uint32_u *)local_160 = v57;
                v58 = *(uint32_u *)&local_1e0[4];
                *(uint32_u *)&local_160[4] = v58;
                v59 = v5 | 8;
                local_1d8 = v59;
                *(uint64_u *)local_1e0 = 0;
                v6 = v57;
                v50 = v58;
                v5 = v59;
            }
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            local_188 = v7;
            local_168 = 0;
            *(uint32_u *)local_180 = v6;
            *(uint32_u *)&local_180[4] = v50;
            *(uint64_u *)local_160 = 0;
            *(uint64_u *)local_150 = 0;
            v60 = local_158;
            if (v60 != 0) {
                sub_140324820(v60) /* likely */;
                local_158 = 0;
            }
            if (shadow_2 != 0 || (*(uint8_t *)local_7c & 1) != 0) {
                v61 = 1;
            } else {
                v61 = 0;
            }
            shadow_2 = v61;
            local_70 = 0;
            v62 = local_78;
            if (v62 != 0) {
                sub_140324820(v62) /* likely */;
            }
            a1 = (struct s_140383af0_0 *)shadow_0;
            v63 = *(uint32_u *)((int64_t)(int32_t)local_190 * 120 + a1->f0x160_64 - 112);
            local_190 = v63;
            v8 = v63;
            v1 = (struct s_140383af0_0 *)local_128;
        } while (v8 != 0);
        a4 = (void *)shadow_3;
        if (v61 != 0) {
            if (a4 != NULL) goto L_b88;
            if (a5 != (uint32_t)(uint64_t)a4) {
                v64 = (struct s_140383af0_34 *)shadow_1;
                v64->f0x0_64 = v7;
                v64->f0x8_32 = v6;
                v64->f0xc_32 = v50;
                return (void *)v64;
            }
            a4 = NULL;
        }
    }
    if (a4 == NULL) {
        v65 = (struct s_1403ad810_0 *)a1->f0x60_64;
        if (v65 != NULL) {
            sub_1403ad960(v65, &local_178, 0);
        } else {
            local_178 = (uint64_t)v65;
            *(uint32_u *)local_170 = 5;
            *(uint32_u *)&local_170[4] = 5;
            v66 = sub_140324c10(v65, 10, 8) /* likely */;
            local_178 = v66;
            v67 = *(uint32_u *)local_170;
            if (v67 != 0) {
                memcpy(v66, u"None", (int64_t)v67 << 1) /* likely */;
            }
        }
        v68 = v5 | 0x44;
        v69 = (uint64_t)&local_178;
        v70 = local_e0;
        goto L_b101;
    }
L_b88:
    if (*(uint16_u *)a4 == 0) {
        v71 = 0;
    } else {
        v71 = (uint32_t)(wcslen(a4, a1) /* likely */ + 1);
    }
    local_e0 = 0;
    local_d8 = v71;
    local_d4 = v71;
    if ((int32_t)v71 < 1) {
        v72 = 0;
        v70 = 0;
    } else {
        v72 = sub_140324c10(0, (uint32_t)(v71 << 1), 8) /* likely */;
        local_e0 = v72;
        v70 = v72;
    }
    if ((uint32_t)v71 == 0) {
        v68 = v5 | 2;
        v69 = (uint64_t)&local_e0;
    } else {
        memcpy(v72, a4, (int64_t)(int32_t)v71 << 1) /* likely */;
        v68 = v5 | 2;
        v69 = (uint64_t)&local_e0;
    }
L_b101:
    local_1d8 = v68;
    v73 = *(uint32_u *)(v69 + 8);
    v74 = (int32_t)-(int32_t)(v73 != 0) + 2;
    sub_1402d2f70(&local_1e8, v69, v74);
    v75 = *(uint32_u *)local_1e0 + v74;
    *(uint32_u *)local_1e0 = v75;
    v76 = *(uint32_u *)&local_1e0[4];
    if (v75 <= v76) {
        v77 = (void *)local_1e8;
    } else {
        v78 = sub_1402d7bd0((uint32_t)v75, (uint32_t)v76, 2);
        *(uint32_u *)&local_1e0[4] = v78;
        v77 = (void *)local_1e8;
        if (v77 != NULL || (int32_t)v78 >= 1) {
            v77 = (void *)sub_140324c10(v77, (uint32_t)(v78 << 1), 8) /* likely */;
            local_1e8 = (uint64_t)v77;
        }
    }
    *(uint32_u *)(v77 + ((int64_t)(v73 == 0 ? v73 : v73 - 1) << 1)) = 46;
    v79 = local_1e8;
    local_158 = v79;
    v80 = *(uint32_u *)local_1e0;
    *(uint32_u *)local_150 = v80;
    *(uint32_u *)&local_150[4] = *(uint32_u *)&local_1e0[4];
    local_1d8 = v68 | 0x10;
    if ((uint32_t)v6 == 0) {
        v64 = (struct s_140383af0_34 *)shadow_1;
        v64->f0x0_64 = 0;
        v64->f0x8_32 = v80;
        v64->f0xc_32 = v80;
        if (v80 < 1) {
            v81 = 0;
        } else {
            v81 = sub_140324c10(0, (uint32_t)(v80 << 1), 8) /* likely */;
            v64->f0x0_64 = v81;
        }
        v82 = v64->f0x8_32;
        if (v82 != 0) {
            memcpy(v81, v79, (int64_t)v82 << 1) /* likely */;
        }
        v83 = v68 | 0x30;
    } else {
        v84 = v80 == 0;
        if (v84) {
            v85 = v6;
        } else {
            v85 = (uint32_t)v6 - 1;
        }
        sub_1402d2f70(&local_1e8, &local_158, v85);
        v86 = *(uint32_u *)local_1e0 + v85;
        *(uint32_u *)local_1e0 = v86;
        v87 = *(uint32_u *)&local_1e0[4];
        if (v86 <= v87) {
            v88 = local_1e8;
        } else {
            v89 = sub_1402d7bd0((uint32_t)v86, (uint32_t)v87, 2);
            *(uint32_u *)&local_1e0[4] = v89;
            v88 = local_1e8;
            if (v88 != 0 || (int32_t)v89 >= 1) {
                v88 = sub_140324c10(v88, (uint32_t)(v89 << 1), 8) /* likely */;
                local_1e8 = v88;
            }
        }
        memcpy(v88 + ((int64_t)(v84 ? v80 : v80 - 1) << 1), v7, (int64_t)(int32_t)v6 << 1) /* likely */;
        v64 = (struct s_140383af0_34 *)shadow_1;
        v64->f0x0_64 = local_1e8;
        v64->f0x8_32 = *(uint32_u *)local_1e0;
        v64->f0xc_32 = *(uint32_u *)&local_1e0[4];
        v83 = v68 | 0x30;
    }
    v90 = v83 | 1;
    local_1d8 = v90;
    if (v79 != 0) {
        sub_140324820(v79) /* likely */;
    }
    if (((uint8_t)v90 & 4) == 0) {
        v91 = v90;
    } else {
        v92 = v90 & 0xfffffffb;
        local_1d8 = v92;
        *(uint64_u *)local_170 = 0;
        v93 = local_178;
        if (v93 == 0) {
            v91 = v92;
        } else {
            sub_140324820(v93) /* likely */;
            local_178 = 0;
            v91 = v92;
        }
    }
    if ((v91 & 2) != 0 && v70 != 0) {
        sub_140324820(v70) /* likely */;
    }
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return (void *)v64;
}

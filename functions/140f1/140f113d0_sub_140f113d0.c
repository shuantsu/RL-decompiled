/* sub_140f113d0 @ 0x140f113d0
 * 2623 bytes, 119 blocks, 694 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f11454 sub_140ef82b0
 *   0x140f11582 sub_140f34ac0
 *   0x140f1159c sub_1402ef800
 *   0x140f11621 sub_1402f1c90
 *   0x140f11634 sub_1402ed6c0
 *   0x140f1164a sub_1402ed840
 *   0x140f1165c sub_1402e9790
 *   0x140f116b8 sub_140324c10
 *   0x140f116ea sub_1402d7bd0
 *   0x140f1170f sub_140324c10
 *   0x140f1172d memcpy (import)
 *   0x140f1174e sub_1402d7bd0
 *   0x140f1176e sub_140324c10
 *   0x140f117bc sub_1403a6150
 *   0x140f117ce sub_140324820
 *   0x140f117e9 (indirect)
 *   0x140f11817 sub_140324820
 *   0x140f11848 sub_1402d7bd0
 *   0x140f11870 sub_140324c10
 *   0x140f11899 sub_140324820
 *   0x140f118b4 sub_1402f53f0
 *   0x140f118d1 sub_140ea0c90
 *   0x140f11925 sub_140324c10
 *   0x140f11956 sub_1402d7bd0
 *   0x140f1197a sub_140324c10
 *   0x140f11998 memcpy (import)
 *   0x140f119b6 sub_1402d7bd0
 *   0x140f119d6 sub_140324c10
 *   0x140f11a2b sub_1402d2f70
 *   0x140f11a49 sub_1402d7bd0
 *   0x140f11a69 sub_140324c10
 *   0x140f11ad8 sub_140324c10
 *   0x140f11af4 memcpy (import)
 *   0x140f11b08 sub_140f52800
 *   0x140f11b17 sub_1403c4830
 *   0x140f11b2c sub_140324820
 *   0x140f11b41 sub_140324820
 *   0x140f11b77 sub_1403c4d50
 *   0x140f11b9a (indirect)
 *   0x140f11baa sub_140324820
 *   0x140f11bd3 sub_140324820
 *   0x140f11bed sub_1403c4d50
 *   0x140f11c0d sub_1403c4d50
 *   0x140f11c3d sub_140396550
 *   0x140f11c53 sub_140324820
 *   0x140f11c69 sub_140324820
 *   0x140f11c92 sub_1402d7bd0
 *   0x140f11cba sub_140324c10
 *   0x140f11ce3 sub_140324820
 *   0x140f11d07 sub_140f11e10
 *   0x140f11d2c sub_1402d7bd0
 *   0x140f11d54 sub_140324c10
 *   0x140f11d86 sub_140324820
 *   0x140f11db2 sub_140f160c0
 *   0x140f11dcd sub_140396550
 *   0x140f11ddc sub_140324820
 *   0x140f11de9 __security_check_cookie
 * structure: 59 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141e935b0 u"Product vaults: failed to load vault %s for content key %s; ..."
 *   0x141e93660 u"Product vaults: hydrated %d vault(s)."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423e7a08 g_1423e7a08 read 8
 *   0x142516940 g_142516940 read|arg 8
 *   0x142516978 g_142516978 addr
 *   0x142516980 g_142516980 read 8
 *   0x142516988 g_142516988 read 8
 * interface:
 *   signature: i64@rax sub_140f113d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f113d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[516];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f113d0_0) == 656, "");

struct s_140f34ac0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f113d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f113d0_32) == 12, "");

struct s_1402ed6c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_140f113d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f113d0_33) == 12, "");

struct s_140f11e10_1; /* likely: accessed elsewhere (types.h) */

struct s_140f113d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f113d0_34) == 12, "");

struct s_140f113d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f113d0_35) == 12, "");

struct s_140f113d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f113d0_36) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f113d0 sub_140f113d0 (2623 bytes)
// likely: the result (heuristic)
uint64_t sub_140f113d0(struct s_140f113d0_0 *a1)
{
    uint64_t v1, v13, v20, v23, v24, v35, v38, v41, v50, v53, v58, v62, v67, v69, v70, v75, v76, v78,
        v80, v82, v83, v84, v88, v89, v90, v94, v95, v96, v97;
    void *v2, *v3, *v15, *v17, *v25, *v31, *v34, *v46, *v49, *v57, *v59, *v63, *v64, *v66;
    struct s_140f34ac0_0 *v4;
    int32_t v5, v16, v29, v32, v36, v44, v47, v51, v55, v56, v72, v73, v74, v85, v86, v87, v91, v92, v93;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v14, v18, v21, v22, v27, v28, v33, v37, v40, v42, v43, v48,
        v52, v54, v60, v65, v71, v77;
    struct s_140f113d0_32 *v19;
    int64_t v26, v30, v45;
    struct class_141b6a350 *v39;
    struct s_140f11e10_1 *v61;
    struct s_140f113d0_34 *v68;
    struct s_140f113d0_35 *v79;
    struct s_140f113d0_36 *v81;
    uint8_t local_198[48];
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_198;
    local_168 = 0;
    if (*(uint32_u *)&g_1423b8e04 != 0 || *(uint32_u *)&g_1423c1778 == 0) {
        return v1;
    }
    if (*(uint64_u *)&g_1423e7a08 == 0 || *(uint32_u *)&g_1423c1728 == 0) {
        return v1;
    }
    local_c0 = 0;
    *(uint64_u *)local_b8 = 0;
    sub_140ef82b0(&g_142516940, &local_c0);
    v2 = (void *)local_c0;
    v3 = v2 + ((int64_t)*(int32_u *)local_b8 << 3);
    while (v2 != v3) {
        v4 = *(ptr_u *)v2;
        v5 = *(uint64_u *)&g_142516988;
        if (v5 != 0) {
            v6 = (0x9e3779b9 - (uint32_t)(uint64_t)v4) ^ ((uint32_t)(uint64_t)v4 << 8);
            v7 = -(uint32_t)(v6 + (uint64_t)v4) ^ (v6 >> 13);
            v8 = ((uint32_t)(uint64_t)v4 - v7 - v6) ^ (v7 >> 12);
            v9 = (v6 - v8 - v7) ^ (v8 << 16);
            v10 = (v7 - v8 - v9) ^ (v9 >> 5);
            v11 = (v8 - v10 - v9) ^ (v10 >> 3);
            v12 = (v9 - v11 - v10) ^ (v11 << 10);
            v13 = *(uint64_u *)&g_142516980;
            v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)&g_142516978 : 0) | v13) + ((((int32_t)(v10 - v12 - v11) ^ ((uint64_t)v12 >> 15)) & ((int64_t)v5 - 1)) << 2));
            v15 = *(ptr_u *)&g_142516940;
            v16 = v14;
            while (v16 != -1) {
                v17 = v15 + (int64_t)v16 * 40;
                if (*(uint64_u *)v17 != (uint64_t)v4) goto continue_140f11554;
                if (v17 == NULL) break;
                *(uint128_u *)local_f8 = *(uint128_u *)(v17 + 8);
                local_e8 = *(uint64_u *)(v17 + 24);
                goto continue_b12;
            continue_140f11554:
                v18 = *(uint32_u *)(v17 + 32);
                v16 = v18;
            }
        }
        local_68 = 0;
        *(uint128_u *)local_f8 = 0;
        local_e8 = local_68;
    continue_b12:
        sub_140f34ac0(v4, *(uint64_u *)local_f8, *(uint64_u *)&local_f8[8], local_e8);
        v2 = v2 + 8;
    }
    local_164 = 0;
    v19 = (struct s_140f113d0_32 *)sub_1402ef800();
    v20 = v19->f0x0_64;
    local_b0 = v20;
    v1 = v20 + ((int64_t)(int32_t)v19->f0x8_32 << 2);
    local_60 = v1;
    if (v20 != v1) {
        v21 = 0;
        do {
            v22 = *(uint32_u *)v20;
            local_150 = v22;
            v23 = a1->f0x280_64;
            v24 = v23 + ((int64_t)(int32_t)a1->f0x288_32 << 2);
            v25 = (void *)v23;
            while ((uint64_t)v25 < v24) {
                if (*(uint32_u *)v25 == v22) {
                    v26 = (uint64_t)v25 - v23;
                    if ((uint32_t)((uint64_t)v26 >> 2) == -1) break;
                    v1 = v26 >> 2;
                    goto continue_b106;
                }
                v25 = v25 + 4;
            }
            v1 = sub_1402f1c90(v22);
            if ((uint32_t)v1 == 0) goto continue_b106;
            v1 = sub_1402ed6c0(&local_108, v22);
            if (local_108 == 0) goto continue_b106;
            sub_1402ed840(v22, local_58);
            sub_1402e9790(&local_160, local_108, local_58);
            v27 = *(uint32_u *)local_158;
            v28 = (int32_t)-(int32_t)(v27 != 0) + 4;
            local_14c = v27 == 0 ? v27 : v27 - 1;
            local_138 = 0;
            *(uint32_u *)&local_130[4] = 0;
            *(uint32_u *)local_130 = 0;
            v29 = v27 + v28;
            if (v29 == 0) {
                v30 = v27;
                v31 = NULL;
                v32 = 0;
                v33 = 0;
                v34 = NULL;
            } else {
                *(uint32_u *)&local_130[4] = v29;
                if (v29 < 1) {
                    v30 = v27;
                    v31 = NULL;
                    v32 = v29;
                    v33 = v29;
                    v34 = NULL;
                } else {
                    v31 = (void *)sub_140324c10(0, (uint32_t)(v29 << 1), 8) /* likely */;
                    local_138 = (uint64_t)v31;
                    v30 = *(uint32_u *)local_158;
                    v32 = v29;
                    v33 = v29;
                    v34 = v31;
                }
            }
            if ((uint32_t)v30 == 0) {
                v35 = 0;
            } else {
                v35 = (int32_t)v30;
                *(uint32_u *)local_130 = v30;
                if ((int32_t)v30 > v32) {
                    v36 = (uint32_t)sub_1402d7bd0(v30, v33, 2);
                    *(uint32_u *)&local_130[4] = v36;
                    if (v31 != NULL || v36 >= 1) {
                        v31 = (void *)sub_140324c10(v31, (uint32_t)(v36 << 1), 8) /* likely */;
                        local_138 = (uint64_t)v31;
                        v33 = v36;
                        v34 = v31;
                    } else {
                        v31 = NULL;
                        v33 = v36;
                    }
                }
                memcpy(v31, local_160, v35 << 1) /* likely */;
            }
            v37 = v35 + v28;
            *(uint32_u *)local_130 = v37;
            if ((int32_t)v37 > (int32_t)v33) {
                v38 = sub_1402d7bd0(v37, v33, 2);
                v33 = v38;
                *(uint32_u *)&local_130[4] = v38;
                if (v31 != NULL || (int32_t)v38 >= 1) {
                    v34 = (void *)sub_140324c10(v31, (uint32_t)(v38 << 1), 8) /* likely */;
                }
            }
            *(uint64_u *)(v34 + ((int64_t)(int32_t)local_14c << 1)) = 0x460053005f;
            local_a8 = (uint64_t)v34;
            local_138 = 0;
            *(uint32_u *)local_a0 = v37;
            *(uint32_u *)&local_a0[4] = v33;
            *(uint64_u *)local_130 = 0;
            sub_1403a6150(&local_100, v37 != 0 ? (uint64_t)v34 : (uint64_t)&g_141a682c0, 1);
            *(uint64_u *)local_a0 = 0;
            if (v34 != NULL) {
                sub_140324820(v34) /* likely */;
                local_a8 = 0;
            }
            v39 = *(ptr_u *)&g_1423e7a08;
            v40 = *(uint32_u *)(v39->vt->vf9(v39, &local_98, local_100) /* likely */ + 8);
            local_168 = (local_168 & 0xfffffffe) | 2;
            local_90 = 0;
            v41 = local_98;
            if (v41 != 0) {
                sub_140324820(v41) /* likely */;
                local_98 = 0;
            }
            if ((v40 == 0 ? 0 : v40 - 1) != 0) {
                sub_1402f53f0(local_100, local_108);
                sub_140ea0c90(&local_d0, (void *)a1 + (a1->f0x78_32 == 0 ? (uint32_t)96 : 112));
                v42 = *(uint32_u *)local_158;
                v43 = (int32_t)-(int32_t)(v42 != 0) + 2;
                local_14c = v42 == 0 ? v42 : v42 - 1;
                local_128 = 0;
                *(uint64_u *)local_120 = 0;
                v44 = v42 + v43;
                if (v44 == 0) {
                    v45 = v42;
                    v46 = NULL;
                    v47 = 0;
                    v48 = 0;
                    v49 = NULL;
                } else {
                    *(uint32_u *)&local_120[4] = v44;
                    if (v44 < 1) {
                        v45 = v42;
                        v46 = NULL;
                        v47 = v44;
                        v48 = v44;
                        v49 = NULL;
                    } else {
                        v46 = (void *)sub_140324c10(0, (uint32_t)(v44 << 1), 8) /* likely */;
                        local_128 = (uint64_t)v46;
                        v45 = *(uint32_u *)local_158;
                        v47 = v44;
                        v48 = v44;
                        v49 = v46;
                    }
                }
                if ((uint32_t)v45 == 0) {
                    v50 = 0;
                } else {
                    v50 = (int32_t)v45;
                    *(uint32_u *)local_120 = v45;
                    if ((int32_t)v45 > v47) {
                        v51 = (uint32_t)sub_1402d7bd0(v45, v48, 2);
                        *(uint32_u *)&local_120[4] = v51;
                        if (v46 != NULL || v51 >= 1) {
                            v46 = (void *)sub_140324c10(v46, (uint32_t)(v51 << 1), 8) /* likely */;
                            local_128 = (uint64_t)v46;
                            v48 = v51;
                            v49 = v46;
                        } else {
                            v46 = NULL;
                            v48 = v51;
                        }
                    }
                    memcpy(v46, local_160, v50 << 1) /* likely */;
                }
                v52 = v50 + v43;
                *(uint32_u *)local_120 = v52;
                if ((int32_t)v52 > (int32_t)v48) {
                    v53 = sub_1402d7bd0(v52, v48, 2);
                    v48 = v53;
                    *(uint32_u *)&local_120[4] = v53;
                    if (v46 != NULL || (int32_t)v53 >= 1) {
                        v49 = (void *)sub_140324c10(v46, (uint32_t)(v53 << 1), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v49 + ((int64_t)(int32_t)local_14c << 1)) = 46;
                local_e0 = (uint64_t)v49;
                local_128 = 0;
                *(uint32_u *)local_d8 = v52;
                *(uint32_u *)&local_d8[4] = v48;
                *(uint64_u *)local_120 = 0;
                v54 = (int32_t)-(int32_t)(v52 != 0) + 6;
                sub_1402d2f70(&local_148, &local_e0, v54);
                v55 = *(uint32_u *)local_140 + v54;
                *(uint32_u *)local_140 = v55;
                v56 = *(uint32_u *)&local_140[4];
                if (v55 <= v56) {
                    v57 = (void *)local_148;
                } else {
                    v58 = sub_1402d7bd0((uint32_t)v55, (uint32_t)v56, 2);
                    *(uint32_u *)&local_140[4] = v58;
                    v57 = (void *)local_148;
                    if (v57 != NULL || (int32_t)v58 >= 1) {
                        v57 = (void *)sub_140324c10(v57, (uint32_t)(v58 << 1), 8) /* likely */;
                        local_148 = (uint64_t)v57;
                    }
                }
                v59 = v57 + ((int64_t)(int32_t)(v52 == 0 ? v52 : v52 - 1) << 1);
                *(uint64_u *)v59 = 0x6c007500610056;
                *(uint32_u *)(v59 + 8) = 116;
                local_118 = local_148;
                local_148 = 0;
                *(uint32_u *)local_110 = *(uint32_u *)local_140;
                *(uint32_u *)&local_110[4] = *(uint32_u *)&local_140[4];
                *(uint64_u *)local_140 = 0;
                v60 = local_168 | 0xc;
                local_168 = v60;
                v61 = (struct s_140f11e10_1 *)sub_1403c4830(sub_140f52800(), &local_118, 0);
                *(uint64_u *)local_110 = 0;
                v62 = local_118;
                if (v62 != 0) {
                    sub_140324820(v62) /* likely */;
                    local_118 = 0;
                }
                *(uint64_u *)local_d8 = 0;
                if (v49 != NULL) {
                    sub_140324820(v49) /* likely */;
                    local_e0 = 0;
                }
                v63 = (void *)local_d0;
                v64 = v63 + (int64_t)*(int32_u *)local_c8 * 24;
                if (v63 == v64) {
                    v65 = v60;
                } else {
                    do {
                        v66 = *(ptr_u *)v63;
                        v67 = *(uint64_u *)(*(uint64_u *)v66 + 392);
                        v68 = (struct s_140f113d0_34 *)sub_1403c4d50(v63 + 8, &local_88);
                        if (v68->f0x8_32 == 0) {
                            v69 = (uint64_t)&g_141a682c0;
                        } else {
                            v69 = v68->f0x0_64;
                        }
                        ((fn_t)v67)(v66, v69, 0, 5) /* likely */;
                        local_80 = 0;
                        v70 = local_88;
                        if (v70 != 0) {
                            sub_140324820(v70) /* likely */;
                            local_88 = 0;
                        }
                        v63 = v63 + 24;
                    } while (v63 != v64);
                    v63 = (void *)local_d0;
                    v65 = local_168;
                }
                *(uint64_u *)local_c8 = 0;
                if (v63 != NULL) {
                    sub_140324820(v63) /* likely */;
                    local_d0 = 0;
                }
                if (v61 != NULL) {
                    v71 = local_150;
                    sub_140f11e10(a1, v61, v71, local_108) /* likely */;
                    v72 = a1->f0x288_32;
                    v73 = v72 + 1;
                    a1->f0x288_32 = v73;
                    v74 = a1->f0x28c_32;
                    if (v73 > v74) {
                        v75 = sub_1402d7bd0((uint32_t)v73, (uint32_t)v74, 4);
                        a1->f0x28c_32 = v75;
                        v76 = a1->f0x280_64;
                        if (v76 != 0 || (int32_t)v75 >= 1) {
                            a1->f0x280_64 = sub_140324c10(v76, (uint32_t)(v75 << 2), 8) /* likely */;
                        }
                    }
                    v1 = a1->f0x280_64;
                    *(uint32_u *)(v1 + ((int64_t)v72 << 2)) = v71;
                    v77 = local_164 + 1;
                    local_164 = v77;
                    *(uint64_u *)local_158 = 0;
                    v78 = local_160;
                    if (v78 != 0) {
                        v1 = sub_140324820(v78) /* likely */;
                        local_160 = 0;
                    }
                    local_168 = v65;
                    v21 = v77;
                } else {
                    v79 = (struct s_140f113d0_35 *)sub_1403c4d50(&local_108, local_f8);
                    if (v79->f0x8_32 == (uint32_t)(uint64_t)v61) {
                        v80 = (uint64_t)&g_141a682c0;
                    } else {
                        v80 = v79->f0x0_64;
                    }
                    v81 = (struct s_140f113d0_36 *)sub_1403c4d50(&local_100, &local_78);
                    if (v81->f0x8_32 == 0) {
                        v82 = (uint64_t)&g_141a682c0;
                    } else {
                        v82 = v81->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 882, u"Product vaults: failed to load vault %s for content key %s; its products stay hidden.", v82, v80) /* likely */;
                    local_70 = 0;
                    v83 = local_78;
                    if (v83 != 0) {
                        sub_140324820(v83) /* likely */;
                        local_78 = 0;
                    }
                    *(uint64_u *)&local_f8[8] = 0;
                    v84 = *(uint64_u *)local_f8;
                    if (v84 != 0) {
                        sub_140324820(v84) /* likely */;
                        *(uint64_u *)local_f8 = 0;
                    }
                    v85 = a1->f0x288_32;
                    v86 = v85 + 1;
                    a1->f0x288_32 = v86;
                    v87 = a1->f0x28c_32;
                    if (v86 > v87) {
                        v88 = sub_1402d7bd0((uint32_t)v86, (uint32_t)v87, 4);
                        a1->f0x28c_32 = v88;
                        v89 = a1->f0x280_64;
                        if (v89 != 0 || (int32_t)v88 >= 1) {
                            a1->f0x280_64 = sub_140324c10(v89, (uint32_t)(v88 << 2), 8) /* likely */;
                        }
                    }
                    v1 = a1->f0x280_64;
                    *(uint32_u *)(v1 + ((int64_t)v85 << 2)) = local_150;
                    *(uint64_u *)local_158 = 0;
                    v90 = local_160;
                    if (v90 != 0) {
                        v1 = sub_140324820(v90) /* likely */;
                        local_160 = 0;
                    }
                    v21 = local_164;
                }
            } else {
                v91 = a1->f0x288_32;
                v92 = v91 + 1;
                a1->f0x288_32 = v92;
                v93 = a1->f0x28c_32;
                if (v92 > v93) {
                    v94 = sub_1402d7bd0((uint32_t)v92, (uint32_t)v93, 4);
                    a1->f0x28c_32 = v94;
                    v95 = a1->f0x280_64;
                    if (v95 != 0 || (int32_t)v94 >= 1) {
                        a1->f0x280_64 = sub_140324c10(v95, (uint32_t)(v94 << 2), 8) /* likely */;
                    }
                }
                v1 = a1->f0x280_64;
                *(uint32_u *)(v1 + ((int64_t)v91 << 2)) = local_150;
                *(uint64_u *)local_158 = 0;
                v96 = local_160;
                if (v96 != 0) {
                    v1 = sub_140324820(v96) /* likely */;
                    local_160 = 0;
                }
                v21 = local_164;
            }
        continue_b106:
            v20 = local_b0 + 4;
            local_b0 = v20;
        } while (v20 != local_60);
        if ((int32_t)v21 >= 1) {
            sub_140f160c0(a1);
            v1 = sub_140396550(*(uint64_u *)&g_1422b1420, 882, u"Product vaults: hydrated %d vault(s).", v21) /* likely */;
        }
    }
    v97 = local_c0;
    if (v97 != 0) {
        v1 = sub_140324820(v97) /* likely */;
    }
    return v1;
}

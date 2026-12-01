/* sub_14046fbf0 @ 0x14046fbf0
 * 1827 bytes, 100 blocks, 551 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046fc1e sub_14039d5b0
 *   0x14046fc47 sub_140324c10
 *   0x14046fc63 memcpy (import)
 *   0x14046fc76 sub_140324820
 *   0x14046fc88 sub_14047a160
 *   0x14046fc95 sub_14039d5b0
 *   0x14046fcbc sub_140324c10
 *   0x14046fcd8 memcpy (import)
 *   0x14046fcee sub_140324820
 *   0x14046fd29 _wcsnicmp (import)
 *   0x14046fd54 sub_140324c10
 *   0x14046fd70 memcpy (import)
 *   0x14046fd7e sub_140393f30
 *   0x14046fda3 sub_1402d2f70
 *   0x14046fdc0 sub_1402d7bd0
 *   0x14046fddf sub_140324c10
 *   0x14046fe21 sub_140393430
 *   0x14046fe32 sub_1402d4220
 *   0x14046fe55 sub_1402d2f70
 *   0x14046fe72 sub_1402d7bd0
 *   0x14046fe91 sub_140324c10
 *   0x14046fefc sub_140324c10
 *   0x14046ff18 memcpy (import)
 *   0x14046ff26 sub_140324820
 *   0x14046ff39 sub_140324820
 *   0x14046ff4f sub_140324820
 *   0x14046ff60 sub_140324820
 *   0x14046ff73 sub_140324820
 *   0x14046ff89 sub_140324820
 *   0x14046ff9a sub_140324820
 *   0x14046ffad sub_140324820
 *   0x14046ffd8 sub_140324c10
 *   0x14046fff4 memcpy (import)
 *   0x140470008 sub_140393430
 *   0x140470065 sub_140324c10
 *   0x140470096 sub_1402d7bd0
 *   0x1404700b9 sub_140324c10
 *   0x1404700d8 memcpy (import)
 *   0x1404700f9 sub_1402d7bd0
 *   0x140470118 sub_140324c10
 *   0x140470137 memcpy (import)
 *   0x14047016e sub_140324c10
 *   0x14047018c memcpy (import)
 *   0x1404701ad sub_1402d2f70
 *   0x1404701c8 sub_1402d7bd0
 *   0x1404701e6 sub_140324c10
 *   0x14047024d sub_140324c10
 *   0x140470269 memcpy (import)
 *   0x140470277 sub_140324820
 *   0x140470285 sub_140324820
 *   0x14047029c sub_140324820
 *   0x1404702b6 sub_140324820
 *   0x1404702c7 sub_140324820
 *   0x1404702de sub_140324820
 *   0x1404702ef sub_140324820
 * structure: 48 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_14046fbf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14046fbf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046fbf0_0) == 16, "");

struct s_14046fbf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046fbf0_1) == 12, "");

struct s_14046fbf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046fbf0_32) == 12, "");

struct s_14046fbf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046fbf0_33) == 12, "");

struct s_14046fbf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046fbf0_34) == 12, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_14046fbf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046fbf0_35) == 12, "");

struct s_14046fbf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046fbf0_36) == 12, "");

struct s_14046fbf0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046fbf0_37) == 12, "");

// 0x14046fbf0 sub_14046fbf0 (1827 bytes)
// likely: the result (heuristic)
struct s_14046fbf0_0 *sub_14046fbf0(struct s_14046fbf0_0 *a1, struct s_14046fbf0_1 *a2)
{
    struct s_14046fbf0_32 *v1;
    int32_t v2, v7, v12, v13, v15, v16, v19, v21, v22, v27, v29, v30, v35, v37, v43, v44, v48, v55, v58,
        v61, v62, v63, v67, v68, v73, v75;
    uint64_t v3, v4, v5, v8, v9, v11, v14, v17, v24, v25, v32, v34, v36, v38, v39, v40, v41, v42, v45,
        v49, v50, v57, v64, v70, v72, v74, v76, v77, v78;
    struct s_14046fbf0_33 *v6;
    bool v10, v53;
    struct s_14046fbf0_34 *v18;
    uint32_t v20, v28, v47, v52, v54, v59, v60, v66;
    void *v23, *v31, *v33, *v69, *v71;
    struct s_14046fbf0_35 *v26;
    struct s_14046fbf0_36 *v46;
    int64_t v51, v56;
    struct s_14046fbf0_37 *v65;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_14046fbf0_32 *)sub_14039d5b0(&local_b8, a2);
    v2 = v1->f0x8_32;
    local_68 = 0;
    local_60 = v2;
    local_5c = v2;
    if (v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_68 = v3;
        v4 = v3;
    }
    if (v2 != 0) {
        memcpy(v3, v1->f0x0_64, (int64_t)v2 << 1) /* likely */;
    }
    local_b0 = 0;
    v5 = local_b8;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    local_c8 = 0;
    *(uint64_u *)local_c0 = 0;
    sub_14047a160(&local_c8);
    v6 = (struct s_14046fbf0_33 *)sub_14039d5b0(&local_b8, &local_c8);
    v7 = v6->f0x8_32;
    local_58 = 0;
    local_50 = v7;
    local_4c = v7;
    if (v7 < 1) {
        v8 = 0;
        v9 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_58 = v8;
        v9 = v8;
    }
    v10 = v7 == 0;
    if (!v10) {
        memcpy(v8, v6->f0x0_64, (int64_t)v7 << 1) /* likely */;
    }
    local_b0 = 0;
    v11 = local_b8;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    v12 = v7 - 1;
    if ((v10 ? 0 : v12) >= 1) {
        if (v10) {
            v13 = 0;
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v13 = v12;
            v14 = v9;
        }
        if ((uint32_t)_wcsnicmp(v2 != 0 ? v4 : (uint64_t)&g_141a682c0, v14, (int64_t)v13) /* likely */ == 0) {
            v15 = a2->f0x8_32;
            local_d8 = 0;
            *(uint32_u *)local_d0 = v15;
            *(uint32_u *)&local_d0[4] = v15;
            if (v15 < 1) {
                v16 = v15;
                v17 = 0;
            } else {
                v17 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                local_d8 = v17;
                v16 = *(uint32_u *)local_d0;
            }
            if (v16 != 0) {
                memcpy(v17, a2->f0x0_64, (int64_t)v16 << 1) /* likely */;
            }
            v18 = (struct s_14046fbf0_34 *)sub_140393f30(&local_d8, &local_b8);
            v19 = v18->f0x8_32;
            v20 = (int32_t)-(int32_t)(v19 != 0) + 2;
            sub_1402d2f70(&local_e8, v18, v20);
            v21 = local_e0 + v20;
            local_e0 = v21;
            v22 = local_dc;
            if (v21 <= v22) {
                v23 = (void *)local_e8;
            } else {
                v24 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 2);
                local_dc = v24;
                v23 = (void *)local_e8;
                if (v23 != NULL || (int32_t)v24 >= 1) {
                    v23 = (void *)sub_140324c10(v23, (uint32_t)(v24 << 1), 8) /* likely */;
                    local_e8 = (uint64_t)v23;
                }
            }
            *(uint32_u *)(v23 + ((int64_t)(v19 == 0 ? v19 : v19 - 1) << 1)) = 92;
            v25 = local_e8;
            local_48 = v25;
            local_40 = local_e0;
            local_3c = local_dc;
            v26 = (struct s_14046fbf0_35 *)sub_1402d4220(&local_48, &local_a8, sub_140393430(&local_d8, &local_80, 1));
            v27 = v26->f0x8_32;
            v28 = (int32_t)-(int32_t)(v27 != 0) + 11;
            sub_1402d2f70(&local_e8, v26, v28);
            v29 = local_e0 + v28;
            local_e0 = v29;
            v30 = local_dc;
            if (v29 <= v30) {
                v31 = (void *)local_e8;
            } else {
                v32 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 2);
                local_dc = v32;
                v31 = (void *)local_e8;
                if (v31 != NULL || (int32_t)v32 >= 1) {
                    v31 = (void *)sub_140324c10(v31, (uint32_t)(v32 << 1), 8) /* likely */;
                    local_e8 = (uint64_t)v31;
                }
            }
            v33 = v31 + ((int64_t)(v27 == 0 ? v27 : v27 - 1) << 1);
            *(uint64_u *)v33 = 0x6d00610067002e;
            *(uint64_u *)(v33 + 8) = 0x61007400730065;
            *(uint32_u *)(v33 + 16) = 0x730074;
            *(uint16_u *)(v33 + 20) = 0;
            v34 = local_e8;
            local_90 = v34;
            v35 = local_e0;
            local_88 = v35;
            local_84 = local_dc;
            a1->f0x0_64 = 0;
            a1->f0x8_32 = v35;
            a1->f0xc_32 = v35;
            if (v35 < 1) {
                v36 = 0;
            } else {
                v36 = sub_140324c10(0, (uint32_t)(v35 << 1), 8) /* likely */;
                a1->f0x0_64 = v36;
            }
            v37 = a1->f0x8_32;
            if (v37 != 0) {
                memcpy(v36, v34, (int64_t)v37 << 1) /* likely */;
            }
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
            }
            *(uint64_u *)local_a0 = 0;
            v38 = local_a8;
            if (v38 != 0) {
                sub_140324820(v38) /* likely */;
                local_a8 = 0;
            }
            local_78 = 0;
            v39 = local_80;
            if (v39 != 0) {
                sub_140324820(v39) /* likely */;
                local_80 = 0;
            }
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
            }
            local_b0 = 0;
            v40 = local_b8;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
                local_b8 = 0;
            }
            *(uint64_u *)local_d0 = 0;
            v41 = local_d8;
            if (v41 != 0) {
                sub_140324820(v41) /* likely */;
                local_d8 = 0;
            }
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
            }
            *(uint64_u *)local_c0 = 0;
            v42 = local_c8;
            if (v42 != 0) {
                sub_140324820(v42) /* likely */;
                local_c8 = 0;
            }
            goto L_b97;
        }
    }
    v43 = a2->f0x8_32;
    local_a8 = 0;
    *(uint32_u *)local_a0 = v43;
    *(uint32_u *)&local_a0[4] = v43;
    if (v43 < 1) {
        v44 = v43;
        v45 = 0;
    } else {
        v45 = sub_140324c10(0, (uint32_t)(v43 << 1), 8) /* likely */;
        local_a8 = v45;
        v44 = *(uint32_u *)local_a0;
    }
    if (v44 != 0) {
        memcpy(v45, a2->f0x0_64, (int64_t)v44 << 1) /* likely */;
    }
    v46 = (struct s_14046fbf0_36 *)sub_140393430(&local_a8, &local_b8, 1);
    local_e8 = (uint64_t)v46;
    v47 = v46->f0x8_32;
    if (v47 == 0) {
        v48 = *(uint32_u *)local_c0;
        local_e8 = 0;
        local_e0 = v48;
        local_dc = v48;
        if (v48 < 1) {
            v49 = 0;
            v50 = 0;
        } else {
            v49 = sub_140324c10(0, (uint32_t)(v48 << 1), 8) /* likely */;
            local_e8 = v49;
            v50 = v49;
        }
        if (v48 == 0) {
            v51 = v48;
        } else {
            memcpy(v49, local_c8, (int64_t)v48 << 1) /* likely */;
            v51 = v48;
        }
    } else {
        v52 = *(uint32_u *)local_c0;
        v53 = v52 == 0;
        v54 = v53 ? v47 : v47 - 1;
        shadow_3 = v54;
        local_98 = v53 ? v52 : v52 - 1;
        local_d8 = 0;
        *(uint64_u *)local_d0 = 0;
        v55 = v52 + v54;
        if (v55 == 0) {
            v56 = v52;
            v57 = 0;
            v58 = 0;
            v59 = 0;
            v50 = 0;
        } else {
            *(uint32_u *)&local_d0[4] = v55;
            if (v55 < 1) {
                v56 = v52;
                v57 = 0;
                v58 = v55;
                v59 = v55;
                v50 = 0;
            } else {
                v57 = sub_140324c10(0, (uint32_t)(v55 << 1), 8) /* likely */;
                local_d8 = v57;
                v56 = *(uint32_u *)local_c0;
                v58 = v55;
                v59 = v55;
                v50 = v57;
            }
        }
        if ((uint32_t)v56 == 0) {
            v60 = 0;
        } else {
            shadow_2 = v56;
            *(uint32_u *)local_d0 = v56;
            if ((int32_t)v56 <= v58) {
                v61 = v56;
            } else {
                v62 = (uint32_t)sub_1402d7bd0(v56, v59, 2);
                *(uint32_u *)&local_d0[4] = v62;
                if (v57 != 0 || v62 >= 1) {
                    v57 = sub_140324c10(v57, (uint32_t)(v62 << 1), 8) /* likely */;
                    local_d8 = v57;
                    v50 = v57;
                } else {
                    v57 = 0;
                }
                v61 = shadow_2;
                v59 = v62;
            }
            memcpy(v57, local_c8, (int64_t)v61 << 1) /* likely */;
            v60 = shadow_2;
        }
        v63 = shadow_3 + v60;
        *(uint32_u *)local_d0 = v63;
        if (v63 > (int32_t)v59) {
            v64 = sub_1402d7bd0((uint32_t)v63, v59, 2);
            v59 = v64;
            *(uint32_u *)&local_d0[4] = v64;
            if (v57 != 0 || (int32_t)v64 >= 1) {
                v50 = sub_140324c10(v57, (uint32_t)(v64 << 1), 8) /* likely */;
            }
        }
        v65 = (struct s_14046fbf0_37 *)local_e8;
        memcpy(v50 + ((int64_t)(int32_t)local_98 << 1), v65->f0x0_64, (int64_t)(int32_t)v65->f0x8_32 << 1) /* likely */;
        local_e8 = v50;
        local_e0 = v63;
        local_dc = v59;
        v51 = (uint32_t)v63;
    }
    v66 = (int32_t)-(int32_t)((uint32_t)v51 != 0) + 11;
    sub_1402d2f70(&local_d8, &local_e8, v66);
    v67 = *(uint32_u *)local_d0 + v66;
    *(uint32_u *)local_d0 = v67;
    v68 = *(uint32_u *)&local_d0[4];
    if (v67 <= v68) {
        v69 = (void *)local_d8;
    } else {
        v70 = sub_1402d7bd0((uint32_t)v67, (uint32_t)v68, 2);
        *(uint32_u *)&local_d0[4] = v70;
        v69 = (void *)local_d8;
        if (v69 != NULL || (int32_t)v70 >= 1) {
            v69 = (void *)sub_140324c10(v69, (uint32_t)(v70 << 1), 8) /* likely */;
            local_d8 = (uint64_t)v69;
        }
    }
    v71 = v69 + ((int64_t)(int32_t)((uint32_t)v51 == 0 ? (uint32_t)v51 : (uint32_t)(v51 - 1)) << 1);
    *(uint64_u *)v71 = 0x6d00610067002e;
    *(uint64_u *)(v71 + 8) = 0x61007400730065;
    *(uint32_u *)(v71 + 16) = 0x730074;
    *(uint16_u *)(v71 + 20) = 0;
    v72 = local_d8;
    local_90 = v72;
    v73 = *(uint32_u *)local_d0;
    local_88 = v73;
    local_84 = *(uint32_u *)&local_d0[4];
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v73;
    a1->f0xc_32 = v73;
    if (v73 < 1) {
        v74 = 0;
    } else {
        v74 = sub_140324c10(0, (uint32_t)(v73 << 1), 8) /* likely */;
        a1->f0x0_64 = v74;
    }
    v75 = a1->f0x8_32;
    if (v75 != 0) {
        memcpy(v74, v72, (int64_t)v75 << 1) /* likely */;
    }
    if (v72 != 0) {
        sub_140324820(v72) /* likely */;
    }
    if (v50 != 0) {
        sub_140324820(v50) /* likely */;
    }
    local_b0 = 0;
    v76 = local_b8;
    if (v76 != 0) {
        sub_140324820(v76) /* likely */;
        local_b8 = 0;
    }
    *(uint64_u *)local_a0 = 0;
    v77 = local_a8;
    if (v77 != 0) {
        sub_140324820(v77) /* likely */;
        local_a8 = 0;
    }
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    *(uint64_u *)local_c0 = 0;
    v78 = local_c8;
    if (v78 != 0) {
        sub_140324820(v78) /* likely */;
        local_c8 = 0;
    }
L_b97:
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return a1;
}

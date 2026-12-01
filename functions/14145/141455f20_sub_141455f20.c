/* sub_141455f20 @ 0x141455f20
 * 1552 bytes, 87 blocks, 375 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141455f5b sub_14144e120
 *   0x14145605e sub_1413b1650
 *   0x141456070 (indirect)
 *   0x1414560a6 sub_1413742b0
 *   0x1414560b2 sub_1413742b0
 *   0x1414560e9 sub_1413f1f50
 *   0x1414560f5 sub_14144e740
 *   0x141456103 sub_14135f700
 *   0x141456111 sub_14135f720
 *   0x141456135 (indirect)
 *   0x141456157 (indirect)
 *   0x141456165 sub_1413f0880
 *   0x141456198 sub_1413f0880
 *   0x1414561da sub_141455890
 *   0x1414561f0 sub_1413b1650
 *   0x141456203 (indirect)
 *   0x141456289 sub_14135f700
 *   0x141456297 sub_14135f720
 *   0x1414562bb (indirect)
 *   0x1414562e2 (indirect)
 *   0x1414562f4 (indirect)
 *   0x141456338 sub_14135f700
 *   0x141456346 sub_14135f720
 *   0x14145636a (indirect)
 *   0x141456391 (indirect)
 *   0x1414563a3 (indirect)
 *   0x14145642e sub_1413b1650
 *   0x141456440 (indirect)
 *   0x14145644c sub_14135f700
 *   0x14145645a sub_14135f720
 *   0x14145647e (indirect)
 *   0x1414564a0 (indirect)
 *   0x141456511 sub_1413b1650
 *   0x141456523 (indirect)
 * structure: 47 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141455f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e3e0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141455f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455f20_0) == 70, "");

struct s_141455f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455f20_32) == 16, "");

struct s_141455f20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455f20_33) == 16, "");

struct s_141455f20_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_14135f720_0 * */
    uint64_t f0x30_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455f20_34) == 56, "");

struct s_141455f20_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455f20_35) == 4, "");

struct s_141455f20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455f20_36) == 56, "");

struct s_1413f1f50_2; /* likely: accessed elsewhere (types.h) */

struct s_1413f1f50_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f0880_0; /* likely: accessed elsewhere (types.h) */

struct s_141455f20_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455f20_37) == 4, "");

struct s_1413f0880_1; /* likely: accessed elsewhere (types.h) */

struct s_141455890_0; /* likely: accessed elsewhere (types.h) */

struct s_141455f20_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455f20_38) == 4, "");

struct s_141455f20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455f20_39) == 16, "");

struct s_141455f20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455f20_40) == 16, "");

struct s_141455f20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455f20_41) == 16, "");

struct s_141455f20_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455f20_42) == 4, "");

// 0x141455f20 sub_141455f20 (1552 bytes)
// likely: that there is no result (heuristic)
void sub_141455f20(struct s_141455f20_0 *a1, uint64_t a2, void *a3, int64_t a4, uint64_t a5)
{
    void *v1, *v15, *v21, *v22, *v24, *v25, *v26, *v28, *v37, *v45, *v46, *v48, *v49, *v50, *v52, *v53,
        *v57, *v58, *v60, *v61, *v62, *v64, *v65, *v70, *v73, *v74, *v76, *v77, *v78, *v80, *v83;
    uint64_t v2, v3, v6, v7, v8, v10, v12, v17, v29, v30, v31, v32, v39, v40, v66, v67, v68;
    int64_t v4;
    struct s_141455f20_32 *v5;
    struct s_141455f20_33 *v9;
    struct s_141455f20_34 *v11, *v41;
    struct s_141455f20_35 *v13;
    uint32_t v14, v23, v27, v36, v42, v47, v51, v54, v59, v63, v69, v75, v79, v82;
    struct s_141455f20_36 *v16;
    struct s_141455f20_37 *v18;
    struct s_14135f700_0 *v19;
    struct s_14135f720_0 *v20;
    bool v33;
    struct s_141455890_0 *v34;
    struct s_141455f20_38 *v35;
    struct s_141455f20_39 *v38;
    struct s_14135f700_0 *v43, *v55;
    struct s_14135f720_0 *v44, *v56;
    struct s_14135f700_0 *v71;
    struct s_14135f720_0 *v72;
    struct s_141455f20_42 *v81;
    uint64_t local_178;
    uint8_t local_168[8];
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8;
    uint16_t local_a6;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a1 + 32;
    local_110 = (uint64_t)v1;
    sub_14144e120(local_168, v1, a1, a4);
    v2 = shadow_3;
    v3 = a5 >= v2 ? a5 : v2;
    if (v3 != -1) {
        v4 = v3 - v2;
        a5 = v4;
        if (v4 < 1) goto L_b83;
    } else {
        a5 = 0x7fffffffffffffff;
    }
    v5 = (struct s_141455f20_32 *)local_130;
    local_178 = (uint64_t)v5;
    do {
        v6 = v5->f0x8_64;
        v7 = local_128;
        if (v7 >= v6) break;
        v8 = local_138;
        v9 = (struct s_141455f20_33 *)local_140;
        if ((int64_t)v8 >= 0 && v8 < v9->f0x8_64) {
            v10 = v9->f0x0_64 + v8 * 24;
            v6 = *(uint64_u *)v10;
            if (v7 >= v6) {
                v11 = *(ptr_u *)(v10 + 16);
                local_160 = v6;
                v12 = *(uint64_u *)(v10 + 8);
                local_158 = v12;
                if (v11 == NULL) goto L_b11;
                v11->f0x0_32 = v11->f0x0_32 + 1;
                goto L_b11;
            }
        }
        v12 = v6 - v7;
        local_160 = v7;
        local_158 = v12;
        v6 = v7;
        v11 = NULL;
    L_b11:
        v13 = (struct s_141455f20_35 *)local_150;
        if (v13 != NULL) {
            v14 = v13->f0x0_32;
            v13->f0x0_32 = v14 - 1;
            if (v14 == 1) {
                sub_1413b1650(v13);
                v15 = *(ptr_u *)&g_14251f348;
                VCALL(v15, 12)(v15, v13) /* likely */;
                v2 = shadow_3;
            }
        }
        v16 = (struct s_141455f20_36 *)shadow_1;
        local_150 = (uint64_t)v11;
        local_e8 = 1;
        v17 = v16->f0x30_64;
        local_118 = v2 > v6 ? v2 : v6;
        sub_1413742b0(&local_e0, v17);
        sub_1413742b0(&local_d0, v17);
        local_b0 = 0xff000000;
        local_c0 = 0;
        local_b8 = 0;
        local_ac = 0;
        local_a8 = 0;
        local_a6 = 0;
        if (v11 == NULL) {
            v18 = (struct s_141455f20_37 *)sub_1413f0880(shadow_1, shadow_2);
        } else {
            sub_14144e740(&local_e8, sub_1413f1f50(v11, local_98, shadow_2));
            v19 = (struct s_14135f700_0 *)local_68;
            if (v19 != NULL) {
                sub_14135f700(v19);
            }
            v20 = (struct s_14135f720_0 *)local_70;
            if (v20 != NULL) {
                sub_14135f720(v20);
            }
            v21 = (void *)(local_80 & 0xfffffffffffffffc);
            v22 = v21 + 8;
            v23 = *(uint32_u *)v22;
            *(uint32_u *)v22 = v23 - 1;
            if (v23 == 1) {
                v24 = *(ptr_u *)&g_14251f348;
                VCALL(v24, 12)(v24, v21) /* likely */;
            }
            v25 = (void *)(local_90 & 0xfffffffffffffffc);
            v26 = v25 + 8;
            v27 = *(uint32_u *)v26;
            *(uint32_u *)v26 = v27 - 1;
            if (v27 == 1) {
                v28 = *(ptr_u *)&g_14251f348;
                VCALL(v28, 12)(v28, v25) /* likely */;
            }
            v18 = (struct s_141455f20_37 *)sub_1413f0880(shadow_1, &local_e8);
            v12 = local_158;
            v6 = local_160;
            v7 = local_128;
            v8 = local_138;
            v9 = (struct s_141455f20_33 *)local_140;
            v11 = (struct s_141455f20_34 *)local_150;
        }
        v29 = local_118;
        v30 = a5;
        local_108 = v29;
        v31 = v12 - v29 + v6;
        v32 = v31 < v30 ? v31 : v30;
        local_118 = v32;
        local_100 = v32;
        v33 = v18 == NULL;
        if (!v33) {
            v18->f0x0_32 = v18->f0x0_32 + 1;
        }
        v34 = (struct s_141455890_0 *)local_110;
        local_f8 = (uint64_t)v18;
        sub_141455890(v34, &local_108);
        v35 = (struct s_141455f20_38 *)local_f8;
        if (v35 != NULL) {
            v36 = v35->f0x0_32;
            v35->f0x0_32 = v36 - 1;
            if (v36 == 1) {
                sub_1413b1650(v35);
                v37 = *(ptr_u *)&g_14251f348;
                VCALL(v37, 12)(v37, local_f8) /* likely */;
            }
        }
        v38 = (struct s_141455f20_39 *)local_178;
        a5 = a5 - local_118;
        while (v7 < v38->f0x8_64) {
            if ((int64_t)v8 >= 0 && v8 < v9->f0x8_64) {
                v39 = v9->f0x0_64 + v8 * 24;
                v40 = *(uint64_u *)v39;
                if (v7 >= v40) {
                    v41 = *(ptr_u *)(v39 + 16);
                    local_160 = v40;
                    if (v41 != NULL) {
                        v41->f0x0_32 = v41->f0x0_32 + 1;
                    }
                    if (v11 != NULL) {
                        v42 = v11->f0x0_32;
                        v11->f0x0_32 = v42 - 1;
                        if (v42 == 1) {
                            v43 = (struct s_14135f700_0 *)v11->f0x30_64;
                            if (v43 != NULL) {
                                sub_14135f700(v43);
                            }
                            v44 = (struct s_14135f720_0 *)v11->f0x28_64;
                            if (v44 != NULL) {
                                sub_14135f720(v44);
                            }
                            v45 = (void *)(v11->f0x18_64 & 0xfffffffffffffffc);
                            v46 = v45 + 8;
                            v47 = *(uint32_u *)v46;
                            *(uint32_u *)v46 = v47 - 1;
                            if (v47 == 1) {
                                v48 = *(ptr_u *)&g_14251f348;
                                VCALL(v48, 12)(v48, v45) /* likely */;
                            }
                            v49 = (void *)(*(uint64_u *)(local_150 + 8) & 0xfffffffffffffffc);
                            v50 = v49 + 8;
                            v51 = *(uint32_u *)v50;
                            *(uint32_u *)v50 = v51 - 1;
                            if (v51 == 1) {
                                v52 = *(ptr_u *)&g_14251f348;
                                VCALL(v52, 12)(v52, v49) /* likely */;
                            }
                            v53 = *(ptr_u *)&g_14251f348;
                            VCALL(v53, 12)(v53, local_150) /* likely */;
                            v8 = local_138;
                            v9 = (struct s_141455f20_33 *)local_140;
                            v7 = local_128;
                            v38 = (struct s_141455f20_39 *)local_178;
                        }
                    }
                    local_150 = (uint64_t)v41;
                    v11 = v41;
                    goto L_b61;
                }
            }
            local_160 = v7;
            if (v11 != NULL) {
                v54 = v11->f0x0_32;
                v11->f0x0_32 = v54 - 1;
                if (v54 == 1) {
                    v55 = (struct s_14135f700_0 *)v11->f0x30_64;
                    if (v55 != NULL) {
                        sub_14135f700(v55);
                    }
                    v56 = (struct s_14135f720_0 *)v11->f0x28_64;
                    if (v56 != NULL) {
                        sub_14135f720(v56);
                    }
                    v57 = (void *)(v11->f0x18_64 & 0xfffffffffffffffc);
                    v58 = v57 + 8;
                    v59 = *(uint32_u *)v58;
                    *(uint32_u *)v58 = v59 - 1;
                    if (v59 == 1) {
                        v60 = *(ptr_u *)&g_14251f348;
                        VCALL(v60, 12)(v60, v57) /* likely */;
                    }
                    v61 = (void *)(*(uint64_u *)(local_150 + 8) & 0xfffffffffffffffc);
                    v62 = v61 + 8;
                    v63 = *(uint32_u *)v62;
                    *(uint32_u *)v62 = v63 - 1;
                    if (v63 == 1) {
                        v64 = *(ptr_u *)&g_14251f348;
                        VCALL(v64, 12)(v64, v61) /* likely */;
                    }
                    v65 = *(ptr_u *)&g_14251f348;
                    VCALL(v65, 12)(v65, local_150) /* likely */;
                    v8 = local_138;
                    v9 = (struct s_141455f20_33 *)local_140;
                    v7 = local_128;
                    v38 = (struct s_141455f20_39 *)local_178;
                }
            }
            local_150 = 0;
            v11 = NULL;
        L_b61:
            if ((int64_t)local_160 >= (int64_t)(v6 + v12)) break;
            if ((int64_t)v8 >= 0) {
                v66 = v9->f0x8_64;
                if (v8 < v66) {
                    v67 = v9->f0x0_64 + v8 * 24;
                    v68 = *(uint64_u *)v67;
                    if (v7 < v68) {
                        local_128 = v68;
                        v7 = v68;
                        continue;
                    }
                    v7 = v7 + *(uint64_u *)(v67 + 8);
                    local_128 = v7;
                    if ((int64_t)v8 >= (int64_t)v66) continue;
                    v8 = v8 + 1;
                    local_138 = v8;
                    continue;
                }
            }
            v7 = v38->f0x8_64;
            local_128 = v7;
        }
        if (!v33) {
            v69 = v18->f0x0_32;
            v18->f0x0_32 = v69 - 1;
            if (v69 == 1) {
                sub_1413b1650(v18);
                v70 = *(ptr_u *)&g_14251f348;
                VCALL(v70, 12)(v70, v18) /* likely */;
            }
        }
        v71 = (struct s_14135f700_0 *)local_b8;
        if (v71 != NULL) {
            sub_14135f700(v71);
        }
        v72 = (struct s_14135f720_0 *)local_c0;
        if (v72 != NULL) {
            sub_14135f720(v72);
        }
        v73 = (void *)(local_d0 & 0xfffffffffffffffc);
        v74 = v73 + 8;
        v75 = *(uint32_u *)v74;
        *(uint32_u *)v74 = v75 - 1;
        if (v75 == 1) {
            v76 = *(ptr_u *)&g_14251f348;
            VCALL(v76, 12)(v76, v73) /* likely */;
        }
        v77 = (void *)(local_e0 & 0xfffffffffffffffc);
        v78 = v77 + 8;
        v79 = *(uint32_u *)v78;
        *(uint32_u *)v78 = v79 - 1;
        if (v79 == 1) {
            v80 = *(ptr_u *)&g_14251f348;
            VCALL(v80, 12)(v80, v77) /* likely */;
        }
        v5 = (struct s_141455f20_32 *)local_178;
        v2 = shadow_3;
    } while ((int64_t)a5 > 0);
    a1 = (struct s_141455f20_0 *)shadow_0;
L_b83:
    a1->f0x44_16 = a1->f0x44_16 + 1;
    v81 = (struct s_141455f20_42 *)local_150;
    if (v81 != NULL) {
        v82 = v81->f0x0_32;
        v81->f0x0_32 = v82 - 1;
        if (v82 == 1) {
            sub_1413b1650(v81);
            v83 = *(ptr_u *)&g_14251f348;
            VCALL(v83, 12)(v83, v81) /* likely */;
        }
    }
    return;
}
